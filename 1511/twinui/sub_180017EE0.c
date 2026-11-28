/*
 * XREFs of sub_180017EE0 @ 0x180017EE0
 * Callers:
 *     sub_180013B10 @ 0x180013B10 (sub_180013B10.c)
 *     sub_180017C14 @ 0x180017C14 (sub_180017C14.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180017EE0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  _QWORD *v6; // r8

  v4 = 0;
  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) || (unsigned int)sub_180095C50(v5, &unk_1805F11E0) )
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
