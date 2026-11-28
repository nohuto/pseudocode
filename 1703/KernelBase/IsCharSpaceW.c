/*
 * XREFs of IsCharSpaceW @ 0x18005B860
 * Callers:
 *     IsCharSpaceA @ 0x1800B1880 (IsCharSpaceA.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsCharSpaceW(WCHAR wch)
{
  char v2; // r8
  int v3; // eax
  unsigned __int8 *v4; // rcx

  v2 = wch;
  v3 = HIBYTE(wch);
  if ( v3 )
  {
    if ( v3 == 32 )
    {
      v4 = (unsigned __int8 *)&unk_180192C48;
    }
    else if ( v3 == 48 )
    {
      v4 = (unsigned __int8 *)&unk_180192C50;
    }
    else
    {
      v4 = (unsigned __int8 *)&abIndex;
      if ( v3 == 254 )
        v4 = (unsigned __int8 *)&unk_180192C58;
    }
  }
  else
  {
    v4 = (unsigned __int8 *)&unk_180192C40;
  }
  return ((unsigned int)adwData[v4[((unsigned __int64)wch >> 5) & 7]] >> (v2 & 0x1F)) & 1;
}
