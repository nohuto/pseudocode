/*
 * XREFs of ?_EnsureStream@CLibrarySaveOperation@@AEAAJW4SLTIFLAGS@@@Z @ 0x180462B0C
 * Callers:
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x180462820 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibrarySaveOperation::_EnsureStream(__int64 a1, char a2)
{
  __int64 *v2; // rsi
  signed int v5; // ebx
  _QWORD *v6; // r14
  int v7; // eax
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF

  v2 = (__int64 *)(a1 + 56);
  v5 = *(_QWORD *)(a1 + 56) == 0LL ? 0x80004005 : 0;
  if ( !*(_QWORD *)(a1 + 56) )
  {
    v6 = (_QWORD *)(a1 + 48);
    if ( *(_QWORD *)(a1 + 48)
      || (v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, _QWORD *))(**(_QWORD **)(a1 + 40) + 24LL))(
                 *(_QWORD *)(a1 + 40),
                 0LL,
                 &BHID_SFObject,
                 &GUID_0000000b_0000_0000_c000_000000000046,
                 v6),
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
          SafeRelease<IUpdatableItemSet>(v2);
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v5;
}
