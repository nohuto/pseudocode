/*
 * XREFs of sub_18028AD9C @ 0x18028AD9C
 * Callers:
 *     sub_18028A4B8 @ 0x18028A4B8 (sub_18028A4B8.c)
 *     sub_18028A780 @ 0x18028A780 (sub_18028A780.c)
 *     sub_18028AFA0 @ 0x18028AFA0 (sub_18028AFA0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18028AD9C(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int64 v3; // r11
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // r9
  char v6; // cl
  bool i; // zf
  int v8; // eax
  int v9; // edx

  v3 = a3[2];
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  v4 = a2[2];
  v5 = v3;
  if ( v4 < v3 )
    v5 = a2[2];
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v6 = 0;
  for ( i = v5 == 0; ; i = v5 == 0 )
  {
    if ( i )
    {
      v8 = 0;
      goto LABEL_12;
    }
    if ( *(_WORD *)a2 != *(_WORD *)a3 )
      break;
    a2 = (_QWORD *)((char *)a2 + 2);
    a3 = (_QWORD *)((char *)a3 + 2);
    --v5;
  }
  v8 = *(_WORD *)a2 < *(_WORD *)a3 ? -1 : 1;
LABEL_12:
  v9 = v8;
  if ( v8 )
  {
LABEL_16:
    if ( v9 )
      return 1;
    return v6;
  }
  if ( v4 < v3 )
    return 1;
  if ( v4 != v3 )
  {
    v9 = 1;
    goto LABEL_16;
  }
  return v6;
}
