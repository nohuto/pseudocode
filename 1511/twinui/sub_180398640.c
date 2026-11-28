/*
 * XREFs of sub_180398640 @ 0x180398640
 * Callers:
 *     sub_18004C1C0 @ 0x18004C1C0 (sub_18004C1C0.c)
 *     sub_180398778 @ 0x180398778 (sub_180398778.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180398640(int a1, int a2, int a3, int *a4, _QWORD *a5)
{
  int v6; // eax
  __int64 result; // rax
  __int64 v8; // [rsp+40h] [rbp+30h]

  *a5 = 0LL;
  if ( a2 == 3 )
  {
    if ( a3 <= 80 )
    {
LABEL_3:
      v6 = 32;
      goto LABEL_17;
    }
    if ( a3 <= 100 )
    {
      v6 = 48;
      goto LABEL_17;
    }
    if ( a3 > 140 )
    {
      v6 = 96;
      goto LABEL_17;
    }
LABEL_16:
    v6 = 64;
    goto LABEL_17;
  }
  v6 = 24;
  if ( *a4 <= 24 )
    goto LABEL_17;
  if ( *a4 <= 34 )
    goto LABEL_3;
  v6 = 48;
  if ( *a4 <= 48 )
    goto LABEL_17;
  if ( a1 != 1 )
    goto LABEL_16;
  if ( *a4 > 56 )
  {
    v6 = 64;
    if ( *a4 > 64 )
    {
      v6 = 96;
      if ( *a4 > 96 )
        v6 = 128;
    }
  }
LABEL_17:
  LODWORD(v8) = v6;
  HIDWORD(v8) = v6;
  result = v8;
  *a5 = v8;
  return result;
}
