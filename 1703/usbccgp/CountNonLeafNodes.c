/*
 * XREFs of CountNonLeafNodes @ 0x1C002B588
 * Callers:
 *     CdcCallback @ 0x1C002B290 (CdcCallback.c)
 *     CountNonLeafNodes @ 0x1C002B588 (CountNonLeafNodes.c)
 * Callees:
 *     CountNonLeafNodes @ 0x1C002B588 (CountNonLeafNodes.c)
 */

char __fastcall CountNonLeafNodes(__int64 **a1)
{
  __int64 *v1; // rdi
  char i; // si
  __int64 v4; // rax
  int v5; // ebx
  char v6; // dl
  char v7; // cl

  v1 = *a1;
  for ( i = 0; v1 != (__int64 *)a1; v1 = (__int64 *)*v1 )
  {
    v4 = v1[4];
    if ( *(_BYTE *)(v4 + 5) == 2 && *(_BYTE *)(v4 + 6) == 8 )
    {
      v5 = *((_DWORD *)v1 + 11);
      v6 = CountNonLeafNodes(v1 + 2);
      v7 = i + 1;
      if ( !v5 )
        v7 = i;
      i = v7 + v6;
    }
    else
    {
      ++i;
    }
  }
  return i;
}
