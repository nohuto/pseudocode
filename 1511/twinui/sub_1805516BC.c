/*
 * XREFs of sub_1805516BC @ 0x1805516BC
 * Callers:
 *     sub_1802E1498 @ 0x1802E1498 (sub_1802E1498.c)
 * Callees:
 *     sub_18004DA48 @ 0x18004DA48 (sub_18004DA48.c)
 *     sub_180551730 @ 0x180551730 (sub_180551730.c)
 */

char __fastcall sub_1805516BC(__int64 a1)
{
  char v1; // bl
  int v3; // eax
  bool v4; // cl
  GUID fmtid; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+30h] [rbp-18h]
  bool v8; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  v8 = 0;
  if ( *(int *)a1 >= 0 )
  {
    v7 = 11;
    fmtid = stru_1805F60B0.fmtid;
    v3 = sub_18004DA48((_QWORD *)(a1 + 16), (__int128 *)&fmtid, &v8);
    v4 = v8;
    if ( v3 < 0 )
      v4 = 0;
    if ( v4 && (unsigned __int8)sub_180551730(a1) )
      return 1;
  }
  return v1;
}
