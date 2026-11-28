/*
 * XREFs of sub_18012EC20 @ 0x18012EC20
 * Callers:
 *     sub_18012EAF0 @ 0x18012EAF0 (sub_18012EAF0.c)
 *     sub_18012EB7C @ 0x18012EB7C (sub_18012EB7C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012EC20(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v4; // edi
  _DWORD *v5; // rcx
  _QWORD *v6; // r8

  v4 = 0;
  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v5, dword_180613208) )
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
