/*
 * XREFs of NtfsLinkRestartTable @ 0x1C000603C
 * Callers:
 *     InitializeNewTable @ 0x1C0005F40 (InitializeNewTable.c)
 *     InitializeRestartState @ 0x1C0133BDC (InitializeRestartState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsLinkRestartTable(__int16 a1, unsigned __int16 *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // r9d
  __int64 result; // rax
  int *v5; // rcx
  unsigned int v6; // r8d
  int v7; // eax

  v2 = a2[1];
  a2[3] ^= (a2[3] ^ a1) & 1;
  v3 = v2;
  result = a2[3];
  if ( (result & 1) != 0 )
  {
    *((_DWORD *)a2 + 4) = 1;
    *((_DWORD *)a2 + 5) = v2;
  }
  else
  {
    result = *a2;
    *((_DWORD *)a2 + 4) = 24;
    *((_DWORD *)a2 + 5) = result * (v2 - 1) + 24;
  }
  v5 = (int *)(a2 + 12);
  if ( (unsigned __int16)v2 > 1u )
  {
    v6 = 1;
    if ( v3 > 1 )
    {
      do
      {
        if ( (a2[3] & 1) != 0 )
          v7 = v6 + 1;
        else
          v7 = v6 * *a2 + 24;
        *v5 = v7;
        ++v6;
        v5 = (int *)((char *)v5 + *a2);
        result = a2[1];
      }
      while ( v6 < (unsigned int)result );
    }
  }
  *v5 = 0;
  return result;
}
