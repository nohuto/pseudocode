/*
 * XREFs of sub_18032BE40 @ 0x18032BE40
 * Callers:
 *     sub_180329D70 @ 0x180329D70 (sub_180329D70.c)
 *     sub_18032C4DC @ 0x18032C4DC (sub_18032C4DC.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18032A488 @ 0x18032A488 (sub_18032A488.c)
 *     sub_1803FF020 @ 0x1803FF020 (sub_1803FF020.c)
 */

__int64 __fastcall sub_18032BE40(__int64 a1, __int64 *a2, char a3)
{
  int v3; // esi
  _QWORD *v4; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // r15
  __int64 v10; // rbp
  __int64 v11; // rdx
  __int64 v12; // r12
  _OWORD *v13; // rdx

  v3 = 0;
  *(_BYTE *)(a1 + 633) = a3;
  v4 = (_QWORD *)(a1 + 600);
  if ( a2 != (__int64 *)(a1 + 600) )
  {
    sub_1801E312C(a1 + 600);
    v9 = 0LL;
    v10 = 0LL;
    do
    {
      if ( v9 >= a2[1] )
        break;
      v11 = v4[1];
      v3 = 0;
      v12 = *a2;
      if ( v11 == v4[3] )
      {
        v3 = sub_1803FF020(v4, v11 + 1, v7, v8);
        if ( v3 < 0 )
          continue;
      }
      ++v4[1];
      v13 = (_OWORD *)(32LL * v4[1] + *v4 - 32LL);
      if ( v13 )
      {
        *v13 = *(_OWORD *)(v12 + v10);
        v13[1] = *(_OWORD *)(v12 + v10 + 16);
      }
      ++v9;
      v10 += 32LL;
    }
    while ( v3 >= 0 );
    if ( v3 >= 0 && sub_18032A488(a1, a2) )
    {
      *(_BYTE *)(a1 + 632) = 1;
    }
    else
    {
      sub_1801E312C((__int64)v4);
      *(_WORD *)(a1 + 632) = 0;
    }
  }
  return (unsigned int)v3;
}
