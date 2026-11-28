/*
 * XREFs of sub_180506B50 @ 0x180506B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180506B50(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rsi
  IUnknown *v4; // rcx

  v1 = a1[8];
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(a1[8]);
    sub_180008184(a1 + 8);
  }
  v3 = a1[9];
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(a1[9]);
    sub_180008184(a1 + 9);
  }
  v4 = (IUnknown *)a1[5];
  if ( v4 )
  {
    IUnknown_SetSite(v4, 0LL);
    sub_180008184(a1 + 5);
  }
  return 0LL;
}
