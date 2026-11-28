/*
 * XREFs of sub_180008290 @ 0x180008290
 * Callers:
 *     sub_180007FC8 @ 0x180007FC8 (sub_180007FC8.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180008290(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // rcx

  v4 = 0;
  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid)
    || (unsigned int)sub_180095C50(v5, &unk_1805ED6B0)
    || (unsigned int)sub_180095C50(v7, &unk_1806130A8) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v4;
}
