/*
 * XREFs of PmUpdateIoPower @ 0x1C0001300
 * Callers:
 *     PmIoCompletion @ 0x1C0001010 (PmIoCompletion.c)
 * Callees:
 *     McTemplateK0pxxxqcc @ 0x1C000CC2C (McTemplateK0pxxxqcc.c)
 *     McTemplateK0xxx @ 0x1C000CCE8 (McTemplateK0xxx.c)
 */

__int64 __fastcall PmUpdateIoPower(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int8 *v6; // r8
  __int64 v7; // rdi
  int v9; // edx
  __int64 result; // rax
  __int64 v11; // r11
  __int64 v12; // r14
  __int64 v13; // rsi
  unsigned __int64 v14; // r9
  signed __int32 v15; // edx
  __int64 v16; // r12
  signed __int32 v17; // eax
  char v18; // r15
  unsigned __int64 v19; // rbx
  __int64 v20; // rdx
  unsigned __int64 v21; // rax
  char v22; // r12
  __int64 v23; // rax
  unsigned __int64 v24; // rdi
  PEPROCESS RequestorProcess; // rax
  int v26; // edx
  int v27; // r8d
  PEPROCESS v28; // rbp

  v6 = *(unsigned __int8 **)(a2 + 184);
  v7 = 0LL;
  v9 = *v6;
  result = (unsigned int)(v9 - 3);
  if ( (unsigned __int8)(v9 - 3) > 1u )
  {
    if ( (_BYTE)v9 != 9 )
      return result;
    v11 = 0LL;
    LODWORD(v12) = 0;
    v13 = 0LL;
  }
  else
  {
    v11 = *((_QWORD *)v6 + 3);
    v12 = *(unsigned int *)(a2 + 56);
    v13 = v11 + v12;
  }
  v14 = *(_QWORD *)(a1 + 216);
  v15 = *(_DWORD *)(a1 + 232);
  v16 = *(_QWORD *)(a1 + 224);
  if ( v14 < a3 && v14 == _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 216), a3, v14) )
  {
    v17 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 232), 0, v15);
    *(_QWORD *)(a1 + 224) = v13;
    v18 = v17;
    if ( a3 - a4 < v14 )
      v19 = a3 - v14;
    else
      v19 = a4;
    if ( v17 )
    {
      v20 = 32LL * (unsigned int)(v17 - 1);
      v21 = *(_QWORD *)(v20 + a1 + 8);
      v7 = *(_QWORD *)(v20 + a1 + 16);
      if ( v19 < v21 )
        v21 = v19;
      v19 -= v21;
      v22 = 1;
    }
    else
    {
      v22 = *v6 == 9 || v11 != v16;
    }
    if ( *v6 == 3 )
    {
      if ( (unsigned int)v12 >= 0x10000 )
      {
        if ( v22 )
          v23 = *(unsigned int *)(a1 + 184);
        else
          v23 = *(unsigned int *)(a1 + 192);
      }
      else if ( v22 )
      {
        v23 = *(unsigned int *)(a1 + 168);
      }
      else
      {
        v23 = *(unsigned int *)(a1 + 176);
      }
    }
    else if ( *v6 == 4 )
    {
      if ( (unsigned int)v12 >= 0x10000 )
      {
        if ( v22 )
          v23 = *(unsigned int *)(a1 + 188);
        else
          v23 = *(unsigned int *)(a1 + 196);
      }
      else if ( v22 )
      {
        v23 = *(unsigned int *)(a1 + 172);
      }
      else
      {
        v23 = *(unsigned int *)(a1 + 180);
      }
    }
    else
    {
      v23 = *(unsigned int *)(a1 + 200);
    }
    v24 = v19 * v23 + v7;
    RequestorProcess = IoGetRequestorProcess((PIRP)a2);
    v28 = RequestorProcess;
    if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
      McTemplateK0pxxxqcc(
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
  else
  {
    result = (unsigned int)Microsoft_Windows_PartitionEnableBits;
    if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
      return McTemplateK0xxx(a1, v15, (_DWORD)v6, v14, *(_QWORD *)(a1 + 216), a3);
  }
  return result;
}
