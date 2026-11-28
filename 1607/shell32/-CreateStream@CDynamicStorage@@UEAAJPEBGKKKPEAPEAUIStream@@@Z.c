/*
 * XREFs of ?CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x1803C6AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHILCreateFromPath @ 0x18008C230 (SHILCreateFromPath.c)
 *     ?AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z @ 0x1801517F0 (-AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureDirectory@CDynamicStorage@@AEAAJXZ @ 0x1803C746C (-_EnsureDirectory@CDynamicStorage@@AEAAJXZ.c)
 */

__int64 __fastcall CDynamicStorage::CreateStream(
        PCWSTR *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        struct IStream **a6)
{
  int v9; // ebx
  LPITEMIDLIST ppidl[2]; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR pszMore[10]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+A0h] [rbp-60h] BYREF

  *a6 = 0LL;
  v9 = CDynamicStorage::_EnsureDirectory((CDynamicStorage *)this);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(PCWSTR, const unsigned __int16 *, _QWORD, _QWORD, _DWORD, struct IStream **))(*(_QWORD *)this[5] + 24LL))(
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
        || PathCchCombine(Buffer, 0x104uLL, Buffer, this[7]) < 0
        || ((int (__fastcall *)(_QWORD, PCWSTR *, _QWORD))(*a6)->lpVtbl->Stat)(*a6, pszMore, 0LL) < 0 )
      {
        goto LABEL_10;
      }
      if ( PathCchCombine(Buffer, 0x104uLL, Buffer, pszMore[0]) >= 0 && SHILCreateFromPath(Buffer, ppidl, 0LL) >= 0 )
      {
        v9 = CDynamicStorage::AddIDList((__int64)(this + 1), 1u, (__int64)ppidl, 0);
        CoTaskMemFree(ppidl[0]);
      }
      CoTaskMemFree((LPVOID)pszMore[0]);
      if ( v9 < 0 )
LABEL_10:
        SafeRelease<IShellItemArray>((__int64 *)a6);
    }
  }
  return (unsigned int)v9;
}
