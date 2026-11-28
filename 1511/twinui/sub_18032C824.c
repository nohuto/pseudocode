/*
 * XREFs of sub_18032C824 @ 0x18032C824
 * Callers:
 *     sub_18032C18C @ 0x18032C18C (sub_18032C18C.c)
 *     sub_18032C4DC @ 0x18032C4DC (sub_18032C4DC.c)
 * Callees:
 *     sub_18030D0F8 @ 0x18030D0F8 (sub_18030D0F8.c)
 */

void __fastcall sub_18032C824(__int64 a1, __int64 *a2)
{
  unsigned __int64 v2; // r9
  __int64 *i; // r10
  __int64 v4; // r9
  __int64 v5; // r11
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)(a1 + 320) = 0LL;
  v2 = 0LL;
  for ( i = a2; v2 < i[1]; v2 = v4 + 1 )
  {
    if ( v2 >= 0x40 )
      break;
    if ( (int)sub_18030D0F8(i, v2, &v6) >= 0 )
      *(_QWORD *)(v5 + 320) += 1LL << v6;
  }
}
