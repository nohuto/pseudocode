/*
 * XREFs of Compute_nonsplit_overhead @ 0x1C001E950
 * Callers:
 *     Allocate_time_for_endpoint @ 0x1C001E7D4 (Allocate_time_for_endpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Compute_nonsplit_overhead(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int v2; // eax
  int v3; // ecx
  bool v4; // zf
  int v5; // eax
  int v7; // eax
  int v8; // eax

  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
  v2 = *(_DWORD *)(a1 + 8);
  v3 = (v2 >> 5) & 3;
  if ( v3 == 2 )
  {
    if ( (v2 & 0x10) != 0 )
    {
      v4 = (v2 & 0xF) == 3;
      v7 = *(unsigned __int16 *)(v1 + 1032);
      if ( v4 )
        return (unsigned int)(v7 + 38);
      else
        return (unsigned int)(v7 + 45);
    }
    else
    {
      v4 = (v2 & 0xF) == 3;
      v5 = *(unsigned __int16 *)(v1 + 1032);
      if ( v4 )
        return (unsigned int)(v5 + 18);
      else
        return (unsigned int)(v5 + 25);
    }
  }
  else if ( v3 == 1 )
  {
    v4 = (v2 & 0xF) == 3;
    v8 = *(unsigned __int16 *)(v1 + 1032);
    if ( v4 )
      return (unsigned int)(v8 + 9);
    else
      return (unsigned int)(v8 + 13);
  }
  else
  {
    return (unsigned int)*(unsigned __int16 *)(v1 + 1032) + 117;
  }
}
