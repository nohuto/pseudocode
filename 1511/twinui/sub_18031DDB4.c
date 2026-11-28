/*
 * XREFs of sub_18031DDB4 @ 0x18031DDB4
 * Callers:
 *     sub_1803163BC @ 0x1803163BC (sub_1803163BC.c)
 *     sub_18031A3BC @ 0x18031A3BC (sub_18031A3BC.c)
 *     sub_18031A6D0 @ 0x18031A6D0 (sub_18031A6D0.c)
 *     sub_18031EBF4 @ 0x18031EBF4 (sub_18031EBF4.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18031EB78 @ 0x18031EB78 (sub_18031EB78.c)
 *     sub_180329F28 @ 0x180329F28 (sub_180329F28.c)
 *     sub_180596678 @ 0x180596678 (sub_180596678.c)
 */

__int64 __fastcall sub_18031DDB4(__int64 a1, char a2, char a3, unsigned int a4)
{
  __int64 result; // rax

  if ( !*(_BYTE *)(a1 + 1342) || (unsigned __int8)sub_180596678() )
    return 1LL;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659E70);
  result = sub_18031EB78(a1);
  if ( (int)result >= 0 )
  {
    if ( (a2 & 0x87) != 0 )
      a4 |= 2u;
    if ( (a2 & 3) != 0 )
    {
      a4 |= 1u;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 32) + 136LL))(a1 + 32);
    }
    if ( (a2 & 4) != 0 )
    {
      if ( a3 )
        a4 |= 4u;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 32) + 136LL))(a1 + 32);
    }
    return sub_180329F28(*(_QWORD *)(a1 + 368), a4);
  }
  return result;
}
