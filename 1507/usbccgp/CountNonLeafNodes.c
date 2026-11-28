/*
 * XREFs of CountNonLeafNodes @ 0x1C0025F28
 * Callers:
 *     CdcCallback @ 0x1C0025C40 (CdcCallback.c)
 *     CountNonLeafNodes @ 0x1C0025F28 (CountNonLeafNodes.c)
 * Callees:
 *     CountNonLeafNodes @ 0x1C0025F28 (CountNonLeafNodes.c)
 */

char __fastcall CountNonLeafNodes(__int64 **a1)
{
  __int64 *v1; // rdi
  char i; // bl
  __int64 v4; // rax

  v1 = *a1;
  for ( i = 0; v1 != (__int64 *)a1; v1 = (__int64 *)*v1 )
  {
    v4 = v1[4];
    if ( *(_BYTE *)(v4 + 5) == 2 && *(_BYTE *)(v4 + 6) == 8 )
    {
      if ( *((_DWORD *)v1 + 11) )
        ++i;
      i += CountNonLeafNodes(v1 + 2);
    }
    else
    {
      ++i;
    }
  }
  return i;
}
