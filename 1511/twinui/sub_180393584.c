/*
 * XREFs of sub_180393584 @ 0x180393584
 * Callers:
 *     sub_1803928B8 @ 0x1803928B8 (sub_1803928B8.c)
 * Callees:
 *     sub_180393480 @ 0x180393480 (sub_180393480.c)
 *     sub_180393688 @ 0x180393688 (sub_180393688.c)
 */

int __fastcall sub_180393584(_QWORD *a1)
{
  HWND i; // rdx
  int result; // eax
  __int64 v4; // rcx
  _OWORD *v5; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int64 v8; // rcx
  _OWORD v9[3]; // [rsp+30h] [rbp-68h] BYREF
  tagMSG Msg; // [rsp+60h] [rbp-38h] BYREF

  for ( i = (HWND)a1[2]; ; i = (HWND)a1[2] )
  {
    result = PeekMessageW(&Msg, i, 0x401u, 0x408u, 1u);
    if ( !result )
      break;
    sub_180393688(v4, &Msg);
  }
  while ( a1[4] )
  {
    v5 = (_OWORD *)a1[3];
    v6 = v5[1];
    v9[0] = *v5;
    v7 = v5[2];
    v9[1] = v6;
    v9[2] = v7;
    sub_180393480((__int64)(a1 + 3));
    result = sub_180393688(v8, v9);
  }
  return result;
}
