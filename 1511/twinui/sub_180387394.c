/*
 * XREFs of sub_180387394 @ 0x180387394
 * Callers:
 *     sub_1803864B4 @ 0x1803864B4 (sub_1803864B4.c)
 * Callees:
 *     sub_18004DC38 @ 0x18004DC38 (sub_18004DC38.c)
 *     sub_1800F8744 @ 0x1800F8744 (sub_1800F8744.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_1803871A8 @ 0x1803871A8 (sub_1803871A8.c)
 *     sub_1803874AC @ 0x1803874AC (sub_1803874AC.c)
 */

__int64 __fastcall sub_180387394(ULONG *a1, __int64 *a2, __int64 a3)
{
  int v5; // esi
  ULONG v6; // ecx
  __int64 v7; // rdx
  __int128 v9; // [rsp+20h] [rbp-20h] BYREF
  int v10; // [rsp+30h] [rbp-10h]
  ULONG v11; // [rsp+70h] [rbp+30h] BYREF

  v5 = sub_1803871A8((__int64)a1, a2, a3);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v10 = 8;
  v9 = xmmword_18063C770;
  sub_1800F8744(a2, &v9, 0, a1 + 58);
  v6 = a1[56];
  if ( ((v6 - 4) & 0xFFFFFFFD) == 0 )
  {
    v7 = 10LL;
    goto LABEL_8;
  }
  v7 = 7LL;
  if ( v6 == 7 )
  {
    v7 = 12LL;
LABEL_8:
    sub_1803874AC(a1, v7);
    goto LABEL_9;
  }
  if ( v6 == 3 )
    goto LABEL_8;
LABEL_9:
  v10 = 5;
  v9 = xmmword_18063C908;
  if ( (int)sub_18004DC38(a2, &v9, a1 + 26) < 0 )
  {
    a1[27] = sub_180140BA4(0xAu);
    a1[26] = sub_180140BA4(0xBu);
  }
  v10 = 14;
  v9 = xmmword_18063B090;
  sub_1800F8744(a2, &v9, 0xA1u, &v11);
  a1[34] = v11;
  return (unsigned int)v5;
}
