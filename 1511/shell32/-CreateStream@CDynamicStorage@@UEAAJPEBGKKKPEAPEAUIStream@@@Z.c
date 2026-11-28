/*
 * XREFs of ?CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x1803C5730
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHILCreateFromPath @ 0x1800D7230 (SHILCreateFromPath.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z @ 0x1803C5540 (-AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z.c)
 *     ?_EnsureDirectory@CDynamicStorage@@AEAAJXZ @ 0x1803C63EC (-_EnsureDirectory@CDynamicStorage@@AEAAJXZ.c)
 */

__int64 __fastcall CDynamicStorage::CreateStream(
        LPCWSTR *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        struct IStream **a6)
{
  int v9; // esi
  LPITEMIDLIST ppidl[2]; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR pszFile[10]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+90h] [rbp-70h] BYREF

  *a6 = 0LL;
  v9 = CDynamicStorage::_EnsureDirectory((CDynamicStorage *)this);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(LPCWSTR, const unsigned __int16 *, _QWORD, _QWORD, _DWORD, struct IStream **))(*(_QWORD *)this[5] + 24LL))(
           this[5],
           a2,
           a3,
           0LL,
           0,
           a6);
    if ( v9 >= 0 )
    {
      v9 = -2147467259;
      if ( !GetTempPathW(0x104u, Buffer)
        || !PathCombineW(Buffer, Buffer, this[7])
        || ((int (__fastcall *)(_QWORD, LPCWSTR *, _QWORD))(*a6)->lpVtbl->Stat)(*a6, pszFile, 0LL) < 0 )
      {
        goto LABEL_10;
      }
      if ( PathCombineW(Buffer, Buffer, pszFile[0]) && SHILCreateFromPath(Buffer, ppidl, 0LL) >= 0 )
      {
        v9 = CDynamicStorage::AddIDList((__int64)(this + 1), 1u, (__int64)ppidl, 0);
        CoTaskMemFree(ppidl[0]);
      }
      CoTaskMemFree((LPVOID)pszFile[0]);
      if ( v9 < 0 )
LABEL_10:
        SafeRelease<IShellItemArray>((__int64 *)a6);
    }
  }
  return (unsigned int)v9;
}
