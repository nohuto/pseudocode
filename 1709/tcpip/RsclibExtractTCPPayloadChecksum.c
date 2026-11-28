/*
 * XREFs of RsclibExtractTCPPayloadChecksum @ 0x1C01B5074
 * Callers:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C0091560 (RscLibExIsNBLFitForCoalescing.c)
 * Callees:
 *     tcpxsum @ 0x1C00BBDA0 (tcpxsum.c)
 */

__int16 __fastcall RsclibExtractTCPPayloadChecksum(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdx
  const char *v4; // rdx
  int v5; // ebx
  int v6; // eax
  unsigned __int16 v7; // cx
  unsigned int v8; // ecx
  __int16 result; // ax

  v1 = *(_QWORD *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 24);
  if ( *(_BYTE *)(a1 + 1) == 20 )
    v4 = (const char *)(v3 + 12);
  else
    v4 = (const char *)(v3 + 8);
  v5 = (unsigned __int16)~*(_WORD *)(v1 + 16);
  v6 = tcpxsum(0, v4, (unsigned int)v1 + *(unsigned __int8 *)(a1 + 2) - (_DWORD)v4);
  v7 = __ROR2__(*(_WORD *)(a1 + 18), 8);
  v8 = (unsigned __int16)(v7 + 1536 + v5 + v6) + (((unsigned int)v7 + 1536 + v5 + v6) >> 16);
  result = v5
         + ~(v8 + HIWORD(v8))
         + ((v5 + (unsigned int)(unsigned __int16)~(v8 + HIWORD(v8))) >> 16)
         + (((unsigned __int16)(v5 + ~(v8 + HIWORD(v8)))
           + ((v5 + (unsigned int)(unsigned __int16)~(v8 + HIWORD(v8))) >> 16)) >> 16);
  *(_WORD *)(a1 + 16) = result;
  return result;
}
