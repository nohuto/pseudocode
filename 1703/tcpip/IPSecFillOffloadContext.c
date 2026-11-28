/*
 * XREFs of IPSecFillOffloadContext @ 0x1C02252B4
 * Callers:
 *     IPSecPlumbSa @ 0x1C0225914 (IPSecPlumbSa.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecFillOffloadContext(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  int v6; // eax
  char v7; // al
  bool v8; // zf
  int v9; // ecx
  __int64 result; // rax

  v6 = gIPSecIfdbEpoch;
  *(_DWORD *)(a5 + 8) = a3;
  *(_QWORD *)a5 = a1;
  *(_QWORD *)(a5 + 32) = a4;
  *(_DWORD *)(a5 + 24) = v6;
  if ( *(_DWORD *)(a1 + 120) != 4 )
    goto LABEL_6;
  v7 = 1;
  if ( *(_WORD *)(a1 + 950) || (v8 = *(_WORD *)(a1 + 948) == 0, v9 = 0, !v8) )
    v9 = 1;
  if ( !v9 )
LABEL_6:
    v7 = 0;
  *(_BYTE *)(a4 + 32) = v7;
  result = *(unsigned int *)(a1 + 120);
  *(_DWORD *)(*(_QWORD *)(a5 + 32) + 28LL) = result;
  *(_QWORD *)(a5 + 16) = a2;
  return result;
}
