/*
 * XREFs of PmUpdateIoPower @ 0x1C0005764
 * Callers:
 *     PmIoCompletion @ 0x1C0001000 (PmIoCompletion.c)
 * Callees:
 *     Template_pxxxqcc @ 0x1C0009620 (Template_pxxxqcc.c)
 *     Template_xxx @ 0x1C00096EC (Template_xxx.c)
 */

__int64 __fastcall PmUpdateIoPower(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v5; // r8
  __int64 v6; // r10
  __int64 v9; // r14
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // r15
  unsigned __int64 v14; // r9
  signed __int32 v15; // ecx
  __int64 v16; // rdi
  signed __int32 v17; // eax
  char v18; // r13
  unsigned __int64 v19; // rbx
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  char v22; // di
  __int64 v23; // rax
  unsigned __int64 v24; // r14
  PEPROCESS RequestorProcess; // rax
  int v26; // edx
  int v27; // r8d
  PEPROCESS v28; // rbp

  v5 = *(_QWORD *)(a2 + 184);
  v6 = a1;
  v9 = 0LL;
  LOBYTE(a1) = *(_BYTE *)v5;
  result = (unsigned int)(a1 - 3);
  if ( (unsigned __int8)(*(_BYTE *)v5 - 3) <= 1u )
  {
    v11 = *(_QWORD *)(v5 + 24);
    v12 = *(unsigned int *)(a2 + 56);
    v13 = v11 + v12;
  }
  else
  {
    if ( (_BYTE)a1 != 9 )
      return result;
    v11 = 0LL;
    LODWORD(v12) = 0;
    v13 = 0LL;
  }
  v14 = *(_QWORD *)(v6 + 216);
  v15 = *(_DWORD *)(v6 + 232);
  v16 = *(_QWORD *)(v6 + 224);
  if ( v14 < a3 && v14 == _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 216), a3, v14) )
  {
    v17 = _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 232), 0, v15);
    *(_QWORD *)(v6 + 224) = v13;
    v18 = v17;
    if ( a3 - a4 >= v14 )
      v19 = a4;
    else
      v19 = a3 - v14;
    if ( v17 )
    {
      v20 = 32LL * (unsigned int)(v17 - 1);
      v21 = *(_QWORD *)(v20 + v6 + 8);
      v9 = *(_QWORD *)(v20 + v6 + 16);
      if ( v19 < v21 )
        v21 = v19;
      v19 -= v21;
    }
    else if ( *(_BYTE *)v5 != 9 )
    {
      v22 = v11 != v16;
      goto LABEL_13;
    }
    v22 = 1;
LABEL_13:
    if ( *(_BYTE *)v5 == 3 )
    {
      if ( (unsigned int)v12 < 0x10000 )
      {
        if ( v22 )
          v23 = *(unsigned int *)(v6 + 168);
        else
          v23 = *(unsigned int *)(v6 + 176);
      }
      else if ( v22 )
      {
        v23 = *(unsigned int *)(v6 + 184);
      }
      else
      {
        v23 = *(unsigned int *)(v6 + 192);
      }
    }
    else if ( *(_BYTE *)v5 == 4 )
    {
      if ( (unsigned int)v12 >= 0x10000 )
      {
        if ( v22 )
          v23 = *(unsigned int *)(v6 + 188);
        else
          v23 = *(unsigned int *)(v6 + 196);
      }
      else if ( v22 )
      {
        v23 = *(unsigned int *)(v6 + 172);
      }
      else
      {
        v23 = *(unsigned int *)(v6 + 180);
      }
    }
    else
    {
      v23 = *(unsigned int *)(v6 + 200);
    }
    v24 = v19 * v23 + v9;
    RequestorProcess = IoGetRequestorProcess((PIRP)a2);
    v28 = RequestorProcess;
    if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
      Template_pxxxqcc(
        Microsoft_Windows_PartitionEnableBits,
        v26,
        v27,
        (_DWORD)RequestorProcess,
        v24,
        v19,
        v13,
        v12,
        v18,
        v22);
    return PsUpdateComponentPower(v28, 1LL, v24 / 0x2710);
  }
  result = (unsigned int)Microsoft_Windows_PartitionEnableBits;
  if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
    return Template_xxx(v15, v11, v5, v14, *(_QWORD *)(v6 + 216), a3);
  return result;
}
