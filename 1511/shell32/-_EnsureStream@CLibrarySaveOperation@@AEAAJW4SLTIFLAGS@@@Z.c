/*
 * XREFs of ?_EnsureStream@CLibrarySaveOperation@@AEAAJW4SLTIFLAGS@@@Z @ 0x1804DE9F8
 * Callers:
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x1804DE6A4 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CLibrarySaveOperation::_EnsureStream(__int64 a1, char a2)
{
  __int64 *v2; // rbp
  int v5; // ebx
  _QWORD *v6; // r14
  int v7; // eax
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  v2 = (__int64 *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 56) )
  {
    return 0;
  }
  else
  {
    v6 = (_QWORD *)(a1 + 48);
    if ( *(_QWORD *)(a1 + 48)
      || (v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64))(**(_QWORD **)(a1 + 40) + 24LL))(
                 *(_QWORD *)(a1 + 40),
                 0LL,
                 &BHID_SFObject,
                 &GUID_0000000b_0000_0000_c000_000000000046,
                 a1 + 48),
          v5 >= 0) )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *))(**(_QWORD **)(a1 + 32) + 40LL))(
             *(_QWORD *)(a1 + 32),
             2147581953LL,
             &pv);
      if ( v5 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, _QWORD, __int64, _DWORD, __int64 *))(*(_QWORD *)*v6 + 32LL))(
               *v6,
               pv,
               0LL,
               65537LL,
               0,
               v2);
        v5 = v7;
        if ( v7 < 0 || (a2 & 1) != 0 )
        {
          if ( v7 == -2147287038 )
            v5 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64, _QWORD, _DWORD, __int64 *))(*(_QWORD *)*v6 + 24LL))(
                   *v6,
                   pv,
                   65537LL,
                   0LL,
                   0,
                   v2);
        }
        else
        {
          v5 = -2147286960;
          SafeRelease<IShellItemArray>(v2);
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v5;
}
