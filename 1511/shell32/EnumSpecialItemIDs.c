/*
 * XREFs of EnumSpecialItemIDs @ 0x18041C5B0
 * Callers:
 *     ?_PopulateDrivesCombo@@YAJP6AJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@ZPEAUHWND__@@P6AJKPEAUCBXITEM@@_J@Z5@Z @ 0x18041C4D0 (-_PopulateDrivesCombo@@YAJP6AJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@ZPEAUHWND__@@P6AJKPEAUCBXITEM@@_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILCombine @ 0x180111380 (ILCombine.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall EnumSpecialItemIDs(__int64 a1, __int64 a2, int (__fastcall *a3)(LPITEMIDLIST, __int64), __int64 a4)
{
  int v6; // esi
  LPITEMIDLIST v7; // rax
  LPITEMIDLIST v8; // rbx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF

  ppidl = 0LL;
  if ( SHGetFolderLocation(0LL, 17, 0LL, 0, &ppidl) >= 0 )
  {
    if ( SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      if ( !(*(unsigned int (__fastcall **)(void *, _QWORD, __int64, __int64 *))(*(_QWORD *)ppv + 32LL))(
              ppv,
              0LL,
              96LL,
              &v12) )
      {
        v6 = 1;
        do
        {
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v12 + 24LL))(
                 v12,
                 1LL,
                 &pidl2) )
          {
            break;
          }
          v7 = ILCombine(ppidl, pidl2);
          v8 = v7;
          if ( v7 )
          {
            if ( a3(v7, a4) < 0 )
              v6 = 0;
            CoTaskMemFree(v8);
          }
          CoTaskMemFree((LPVOID)pidl2);
        }
        while ( v6 );
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return 0LL;
}
