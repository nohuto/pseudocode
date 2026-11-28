/*
 * XREFs of sub_180551460 @ 0x180551460
 * Callers:
 *     sub_1802E8990 @ 0x1802E8990 (sub_1802E8990.c)
 *     sub_180551050 @ 0x180551050 (sub_180551050.c)
 *     sub_180551778 @ 0x180551778 (sub_180551778.c)
 *     sub_180551BB0 @ 0x180551BB0 (sub_180551BB0.c)
 * Callees:
 *     sub_18004DA48 @ 0x18004DA48 (sub_18004DA48.c)
 *     sub_18055135C @ 0x18055135C (sub_18055135C.c)
 *     sub_180551730 @ 0x180551730 (sub_180551730.c)
 */

__int64 __fastcall sub_180551460(__int64 a1, void **a2)
{
  __int64 v4; // r8
  int v5; // eax
  bool v6; // cl
  int v7; // edi
  GUID fmtid; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+30h] [rbp-18h]
  bool v11; // [rsp+60h] [rbp+18h] BYREF

  if ( !(unsigned __int8)sub_180551730(a1) )
    return (unsigned int)sub_18055135C((__int64 **)a1, (__int64)&xmmword_18060DB80, v4, a2);
  v11 = 0;
  if ( *(int *)a1 < 0 )
    goto LABEL_6;
  v10 = 11;
  fmtid = stru_1805F60B0.fmtid;
  v5 = sub_18004DA48((_QWORD *)(a1 + 16), (__int128 *)&fmtid, &v11);
  v6 = v11;
  if ( v5 < 0 )
    v6 = 0;
  if ( v6 )
  {
    return (unsigned int)sub_18055135C((__int64 **)a1, (__int64)&xmmword_18060DB80, v4, a2);
  }
  else
  {
LABEL_6:
    v7 = sub_18055135C((__int64 **)a1, (__int64)&xmmword_1806B3350, v4, a2);
    if ( v7 < 0 )
    {
      v7 = 0;
      IUnknown_Set((IUnknown **)a2, *(IUnknown **)(a1 + 8));
    }
  }
  return (unsigned int)v7;
}
