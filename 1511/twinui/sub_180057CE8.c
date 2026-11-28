/*
 * XREFs of sub_180057CE8 @ 0x180057CE8
 * Callers:
 *     sub_18005793C @ 0x18005793C (sub_18005793C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180057CE8(IUnknown *punk, _DWORD *a2)
{
  HRESULT v4; // ebx
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(punk, &CLSID_SID_LaunchTargetViewSizePreference, &stru_18060EB70, &ppvOut);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(void *, _DWORD *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
