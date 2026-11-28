/*
 * XREFs of NtfsLinkRestartTable @ 0x1C000E6A4
 * Callers:
 *     InitializeNewTable @ 0x1C000E5DC (InitializeNewTable.c)
 *     InitializeRestartState @ 0x1C012FF2C (InitializeRestartState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsLinkRestartTable(__int16 a1, unsigned __int16 *a2)
{
  int v2; // r8d
  __int64 result; // rax
  int *v4; // rcx
  unsigned int v5; // r9d
  int v6; // eax

  v2 = a2[1];
  a2[3] ^= (a2[3] ^ a1) & 1;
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
  v4 = (int *)(a2 + 12);
  if ( (unsigned __int16)v2 > 1u )
  {
    v5 = 1;
    do
    {
      if ( (a2[3] & 1) != 0 )
        v6 = v5 + 1;
      else
        v6 = v5 * *a2 + 24;
      *v4 = v6;
      ++v5;
      v4 = (int *)((char *)v4 + *a2);
      result = a2[1];
    }
    while ( v5 < (unsigned int)result );
  }
  *v4 = 0;
  return result;
}
