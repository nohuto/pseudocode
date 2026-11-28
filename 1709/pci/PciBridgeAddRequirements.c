/*
 * XREFs of PciBridgeAddRequirements @ 0x1C004D7D0
 * Callers:
 *     PciBridgeComputeRequirements @ 0x1C004D91C (PciBridgeComputeRequirements.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciBridgeAddRequirements(__int64 a1, _QWORD *a2, _QWORD *a3, char a4)
{
  __int64 v5; // rax
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  int v10; // r9d
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 result; // rax
  unsigned __int64 v15; // rcx

  v5 = a3[5];
  if ( *(_BYTE *)(a1 + 48) )
  {
    a2[1] += v5;
    v7 = a3[6];
    if ( a2[2] > v7 )
      v7 = a2[2];
    a2[2] = v7;
    a2[3] += a3[7];
  }
  else
  {
    a2[5] += v5;
    v8 = a3[6];
    if ( a2[6] > v8 )
      v8 = a2[6];
    a2[6] = v8;
    a2[7] += a3[7];
  }
  a2[1] += a3[1];
  v9 = a3[2];
  if ( a2[2] > v9 )
    v9 = a2[2];
  a2[2] = v9;
  a2[3] += a3[3];
  v10 = *(_DWORD *)(a1 + 660);
  v11 = a3[9];
  if ( (v10 & 2) != 0 && (a4 & 1) != 0 )
  {
    a2[9] += 4 * v11;
    v12 = 4LL * a3[11];
LABEL_19:
    a2[11] += v12;
    goto LABEL_20;
  }
  if ( (v10 & 4) == 0 )
  {
    a2[9] += v11;
    v12 = a3[11];
    goto LABEL_19;
  }
  if ( v11 < 0x1000 )
    v11 = 4096LL;
  a2[9] = v11;
  v13 = a3[11];
  if ( v13 < 0x1000 )
    v13 = 4096LL;
  a2[11] = v13;
LABEL_20:
  result = a2[10];
  v15 = a3[10];
  if ( result > v15 )
    v15 = a2[10];
  a2[10] = v15;
  return result;
}
