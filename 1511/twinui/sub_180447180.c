/*
 * XREFs of sub_180447180 @ 0x180447180
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180445FD8 @ 0x180445FD8 (sub_180445FD8.c)
 *     sub_180447038 @ 0x180447038 (sub_180447038.c)
 */

__int64 __fastcall sub_180447180(__int64 a1, __int64 a2, __int64 *a3)
{
  int v6; // esi

  v6 = sub_180447038(a1);
  if ( v6 >= 0 )
  {
    v6 = sub_180445FD8(a1 + 32, a2, a3);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 48LL))(a1 + 8);
  }
  return (unsigned int)v6;
}
