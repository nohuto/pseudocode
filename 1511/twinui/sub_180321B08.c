/*
 * XREFs of sub_180321B08 @ 0x180321B08
 * Callers:
 *     sub_18032F6B4 @ 0x18032F6B4 (sub_18032F6B4.c)
 *     sub_18034E950 @ 0x18034E950 (sub_18034E950.c)
 *     sub_18034EC20 @ 0x18034EC20 (sub_18034EC20.c)
 *     sub_18034ECE0 @ 0x18034ECE0 (sub_18034ECE0.c)
 *     sub_1803516A4 @ 0x1803516A4 (sub_1803516A4.c)
 *     sub_1803527BC @ 0x1803527BC (sub_1803527BC.c)
 *     sub_18035285C @ 0x18035285C (sub_18035285C.c)
 *     sub_1803528FC @ 0x1803528FC (sub_1803528FC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180321B08(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v3; // rdi

  result = *(_QWORD *)(a1 + 192);
  *a2 = result;
  v3 = *(_QWORD *)(a1 + 192);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 8LL))(*(_QWORD *)(a1 + 192));
  return result;
}
