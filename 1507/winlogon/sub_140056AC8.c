/*
 * XREFs of sub_140056AC8 @ 0x140056AC8
 * Callers:
 *     sub_1400558A0 @ 0x1400558A0 (sub_1400558A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140056AC8(_WORD *a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v4; // r10
  unsigned int v5; // r11d
  __int64 v6; // rdx
  __int64 v7; // r9
  __int16 v8; // ax

  v4 = 260LL;
  v5 = 0;
  v6 = 0LL;
  v7 = a4 - (_QWORD)a1;
  do
  {
    if ( v4 == -2147483386 )
      break;
    v8 = *(_WORD *)((char *)a1 + v7);
    if ( !v8 )
      break;
    *a1 = v8;
    ++v6;
    ++a1;
    --v4;
  }
  while ( v4 );
  if ( !v4 )
  {
    --a1;
    v5 = -2147024774;
    --v6;
  }
  *a1 = 0;
  if ( a3 )
    *a3 = v6;
  return v5;
}
