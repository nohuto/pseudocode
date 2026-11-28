/*
 * XREFs of sub_1800C5A78 @ 0x1800C5A78
 * Callers:
 *     sub_1800C5B48 @ 0x1800C5B48 (sub_1800C5B48.c)
 *     sub_1801E0FE8 @ 0x1801E0FE8 (sub_1801E0FE8.c)
 *     sub_1802507F0 @ 0x1802507F0 (sub_1802507F0.c)
 *     sub_1803B0F08 @ 0x1803B0F08 (sub_1803B0F08.c)
 *     sub_1803C0AF8 @ 0x1803C0AF8 (sub_1803C0AF8.c)
 *     sub_1803C0D8C @ 0x1803C0D8C (sub_1803C0D8C.c)
 *     sub_1804749A4 @ 0x1804749A4 (sub_1804749A4.c)
 * Callees:
 *     sub_1800C5C1C @ 0x1800C5C1C (sub_1800C5C1C.c)
 */

__int64 __fastcall sub_1800C5A78(__int64 *a1, __int64 a2, unsigned __int64 a3)
{
  int v6; // r10d
  __int64 v7; // rax
  unsigned __int64 v8; // r9
  _WORD *v9; // r8
  __int64 v10; // rsi
  __int16 v11; // ax
  __int64 v13; // rcx

  v6 = 0;
  if ( a2 )
  {
    v7 = -1LL;
    if ( a1[1] == -1 )
    {
      v13 = *a1;
      if ( v13 )
      {
        do
          ++v7;
        while ( *(_WORD *)(v13 + 2 * v7) );
      }
      else
      {
        v7 = 0LL;
      }
      a1[1] = v7;
    }
    v6 = sub_1800C5C1C(a1, a3 + a1[1]);
    if ( v6 >= 0 )
    {
      v8 = a3 + 1;
      v9 = (_WORD *)(*a1 + 2 * a1[1]);
      if ( a3 > 0x7FFFFFFE )
      {
        if ( a3 == -1LL )
          goto LABEL_12;
      }
      else
      {
        v10 = a2 - (_QWORD)v9;
        do
        {
          if ( v8 == 1 )
            break;
          v11 = *(_WORD *)((char *)v9 + v10);
          if ( !v11 )
            break;
          *v9++ = v11;
          --v8;
        }
        while ( v8 );
        if ( !v8 )
          --v9;
      }
      *v9 = 0;
LABEL_12:
      a1[1] += a3;
    }
  }
  return (unsigned int)v6;
}
