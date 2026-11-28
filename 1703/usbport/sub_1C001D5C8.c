/*
 * XREFs of sub_1C001D5C8 @ 0x1C001D5C8
 * Callers:
 *     sub_1C001D45C @ 0x1C001D45C (sub_1C001D45C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C001D5C8(__int64 a1)
{
  __int64 v1; // rdx
  int v2; // eax
  bool v3; // zf
  int v4; // eax
  int v6; // eax
  int v7; // eax

  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
  v2 = *(_DWORD *)(a1 + 8);
  if ( (v2 & 0x60) == 0x40 )
  {
    if ( (v2 & 0x10) != 0 )
    {
      v3 = (v2 & 0xF) == 3;
      v6 = *(unsigned __int16 *)(v1 + 1032);
      if ( v3 )
        return (unsigned int)(v6 + 38);
      else
        return (unsigned int)(v6 + 45);
    }
    else
    {
      v3 = (v2 & 0xF) == 3;
      v4 = *(unsigned __int16 *)(v1 + 1032);
      if ( v3 )
        return (unsigned int)(v4 + 18);
      else
        return (unsigned int)(v4 + 25);
    }
  }
  else if ( (v2 & 0x60) == 0x20 )
  {
    v3 = (v2 & 0xF) == 3;
    v7 = *(unsigned __int16 *)(v1 + 1032);
    if ( v3 )
      return (unsigned int)(v7 + 9);
    else
      return (unsigned int)(v7 + 13);
  }
  else
  {
    return (unsigned int)*(unsigned __int16 *)(v1 + 1032) + 117;
  }
}
