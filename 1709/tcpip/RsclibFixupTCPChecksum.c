/*
 * XREFs of RsclibFixupTCPChecksum @ 0x1C01B510C
 * Callers:
 *     RscLibExFlushScu @ 0x1C00917E0 (RscLibExFlushScu.c)
 * Callees:
 *     tcpxsum @ 0x1C00BBDA0 (tcpxsum.c)
 */

__int16 __fastcall RsclibFixupTCPChecksum(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // ecx
  __int16 result; // ax

  v2 = a1 + *(unsigned __int8 *)(a2 + 1);
  *(_WORD *)(v2 + 16) = 0;
  if ( *(_BYTE *)(a2 + 1) == 20 )
  {
    v4 = a1 + 12;
    v5 = 12LL;
  }
  else
  {
    v4 = a1 + 8;
    v5 = 8LL;
  }
  v6 = tcpxsum(0, (const char *)(a1 + v5), (unsigned int)v2 + *(unsigned __int8 *)(a2 + 2) - v4)
     + *(unsigned __int16 *)(a2 + 46)
     + (unsigned __int16)__ROR2__(*(_WORD *)(a2 + 42), 8)
     + 1536;
  result = ~(v6 + HIWORD(v6) + ((unsigned int)((unsigned __int16)v6 + HIWORD(v6)) >> 16));
  *(_WORD *)(v2 + 16) = result;
  return result;
}
