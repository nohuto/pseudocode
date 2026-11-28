/*
 * XREFs of sub_180507E90 @ 0x180507E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180507E90(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rsi

  v1 = a1[14];
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(a1[14]);
    sub_180008184(a1 + 14);
  }
  v3 = a1[15];
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(a1[15]);
    sub_180008184(a1 + 15);
  }
  sub_1800CA7D0(a1 + 10);
  return 0LL;
}
