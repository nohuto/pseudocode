/*
 * XREFs of TxfFsctlStartRm @ 0x1C01EDDFC
 * Callers:
 *     TxfFsctl @ 0x1C0156920 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 */

__int64 __fastcall TxfFsctlStartRm(_DWORD *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  __int64 v9; // r8
  unsigned __int64 v10; // rdx
  unsigned __int16 v11; // ax
  unsigned int v12; // ecx
  unsigned int v13; // r10d
  __int64 result; // rax
  unsigned int v15; // ecx
  __int64 v16; // rcx
  unsigned int started; // ebx

  if ( !a4 || a3 < 0x30 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2691223LL;
      goto LABEL_46;
    }
    return 3221225485LL;
  }
  v7 = *(unsigned __int16 *)(a4 + 40);
  v8 = v7 + 48;
  if ( a3 < (unsigned __int64)(v7 + 48) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2691232LL;
LABEL_46:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v9);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( !(_WORD)v7 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2691241LL;
      goto LABEL_46;
    }
    return 3221225485LL;
  }
  v10 = *(unsigned int *)(a4 + 32);
  if ( !(_DWORD)v10 || (v11 = *(_WORD *)(a4 + 36)) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2691251LL;
      goto LABEL_46;
    }
    return 3221225485LL;
  }
  v12 = v10 + v11;
  v13 = -1;
  if ( v12 >= (unsigned int)v10 )
    v13 = v10 + v11;
  result = v12 < (unsigned int)v10 ? 0xC0000095 : 0;
  if ( v12 >= (unsigned int)v10 )
  {
    if ( v10 < v8 || a3 < v13 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v9 = 2691286LL;
        goto LABEL_46;
      }
      return 3221225485LL;
    }
    if ( (v10 & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v9 = 2691297LL;
        goto LABEL_46;
      }
      return 3221225485LL;
    }
    v15 = *(_DWORD *)a4;
    if ( (*(_DWORD *)a4 & 0xFFFFC180) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v9 = 2691307LL;
        goto LABEL_46;
      }
      return 3221225485LL;
    }
    if ( (v15 & 0x400) != 0 && (unsigned __int16)(*(_WORD *)(a4 + 38) - 1) > 1u )
    {
      if ( NtfsStatusDebugFlags )
      {
        v9 = 2691320LL;
        goto LABEL_46;
      }
      return 3221225485LL;
    }
    if ( (v15 & 0x18) == 0x18 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v9 = 2691333LL;
        goto LABEL_46;
      }
      return 3221225485LL;
    }
    if ( (v15 & 0x41) == 0x41 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v9 = 2691345LL;
        goto LABEL_46;
      }
      return 3221225485LL;
    }
    if ( (*(_DWORD *)a4 & 0x3000) == 0x3000 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v9 = 2691357LL;
        goto LABEL_46;
      }
      return 3221225485LL;
    }
    v16 = *(_QWORD *)(a2 + 288);
    if ( v16 == *(_QWORD *)(*(_QWORD *)(a2 + 88) + 6368LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 2691367LL);
      return 3221225506LL;
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 912LL), 1u);
      started = TxfStartRm(a1, a2, (unsigned int *)a4, 0LL);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 288) + 24LL) + 912LL));
      return started;
    }
  }
  return result;
}
