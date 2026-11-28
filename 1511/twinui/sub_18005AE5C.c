/*
 * XREFs of sub_18005AE5C @ 0x18005AE5C
 * Callers:
 *     sub_18005AD98 @ 0x18005AD98 (sub_18005AD98.c)
 *     sub_1801F3158 @ 0x1801F3158 (sub_1801F3158.c)
 *     sub_1802AC9F0 @ 0x1802AC9F0 (sub_1802AC9F0.c)
 * Callees:
 *     sub_18005AEE0 @ 0x18005AEE0 (sub_18005AEE0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005AE5C(__int64 a1, _QWORD *a2)
{
  int v2; // ebx
  PCWSTR pv[5]; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  pv[0] = 0LL;
  pv[1] = (PCWSTR)-1LL;
  pv[2] = (PCWSTR)-1LL;
  v2 = (*(__int64 (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)a1 + 32LL))(a1, pv);
  if ( v2 >= 0 )
    v2 = sub_18005AEE0(pv[0]);
  if ( pv[0] )
    CoTaskMemFree((LPVOID)pv[0]);
  return (unsigned int)v2;
}
