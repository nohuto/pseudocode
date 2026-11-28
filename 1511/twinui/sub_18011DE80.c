/*
 * XREFs of sub_18011DE80 @ 0x18011DE80
 * Callers:
 *     sub_18011DADC @ 0x18011DADC (sub_18011DADC.c)
 *     sub_18011DB84 @ 0x18011DB84 (sub_18011DB84.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011DE80(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v4; // edi
  _DWORD *v5; // rcx
  _QWORD *v6; // r8

  v4 = 0;
  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v5, dword_1805EECC0) )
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
