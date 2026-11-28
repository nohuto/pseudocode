/*
 * XREFs of sub_18021C5B4 @ 0x18021C5B4
 * Callers:
 *     sub_18021CC94 @ 0x18021CC94 (sub_18021CC94.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021C398 @ 0x18021C398 (sub_18021C398.c)
 *     sub_18021CD74 @ 0x18021CD74 (sub_18021CD74.c)
 */

__int64 __fastcall sub_18021C5B4(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  pv = 0LL;
  v2 = *(_QWORD *)(a1 + 240);
  if ( !v2 || (*(int (__fastcall **)(_QWORD, LPVOID *))(*(_QWORD *)v2 + 32LL))(*(_QWORD *)(a1 + 240), &pv) < 0 )
    return sub_18021C398(a1);
  v3 = sub_18021CD74(a1, pv);
  CoTaskMemFree(pv);
  return v3;
}
