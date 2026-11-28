/*
 * XREFs of sub_1805C3F70 @ 0x1805C3F70
 * Callers:
 *     sub_1801717E0 @ 0x1801717E0 (sub_1801717E0.c)
 *     sub_1801717F0 @ 0x1801717F0 (sub_1801717F0.c)
 * Callees:
 *     sub_1805C3C90 @ 0x1805C3C90 (sub_1805C3C90.c)
 *     sub_1805C3EE0 @ 0x1805C3EE0 (sub_1805C3EE0.c)
 *     sub_1805C4940 @ 0x1805C4940 (sub_1805C4940.c)
 */

__int64 __fastcall sub_1805C3F70(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v5; // eax
  int v6; // ecx
  int v8; // [rsp+38h] [rbp+10h] BYREF

  *a4 = a2;
  v8 = -1;
  if ( (int)a3 <= 0 )
    goto LABEL_12;
  if ( (int)a3 <= 4 )
  {
    if ( (_DWORD)a2 != -1 )
    {
      v5 = sub_1805C4940(a1, a2, a3, &v8);
      goto LABEL_11;
    }
    if ( *(_DWORD *)(a1 + 48) )
    {
      v5 = sub_1805C3EE0(a1, 0LL, 0, &v8);
      goto LABEL_11;
    }
    return (unsigned int)-2147467259;
  }
  if ( (int)a3 <= 6 )
    return (unsigned int)-2147467259;
  if ( (int)a3 <= 8 )
  {
    v5 = sub_1805C3C90(a1, a3 != 7, &v8);
LABEL_11:
    v6 = v5;
    goto LABEL_13;
  }
LABEL_12:
  v6 = -2147418113;
LABEL_13:
  if ( v6 >= 0 )
    *a4 = v8;
  return (unsigned int)v6;
}
