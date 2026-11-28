/*
 * XREFs of TxfFsctlStartRm @ 0x1C01FCE50
 * Callers:
 *     TxfFsctl @ 0x1C0150C94 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfStartRm @ 0x1C01267D0 (TxfStartRm.c)
 */

__int64 __fastcall TxfFsctlStartRm(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  __int64 v9; // r8
  unsigned __int64 v10; // rdx
  unsigned __int16 v11; // ax
  unsigned int v12; // ecx
  unsigned int v13; // r10d
  __int64 result; // rax
  int v15; // ecx
  __int64 v16; // rcx
  unsigned int started; // ebx

  if ( !a4 || a3 < 0x30 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v9 = 2691222LL;
      goto LABEL_46;
    }
    return 3221225485LL;
  }
  v7 = *(unsigned __int16 *)(a4 + 40);
  v8 = v7 + 48;
  if ( a3 < (unsigned __int64)(v7 + 48) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v9 = 2691231LL;
LABEL_46:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v9);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( !(_WORD)v7 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v9 = 2691240LL;
      goto LABEL_46;
    }
    return 3221225485LL;
  }
  v10 = *(unsigned int *)(a4 + 32);
  if ( !(_DWORD)v10 || (v11 = *(_WORD *)(a4 + 36)) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v9 = 2691250LL;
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
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v9 = 2691285LL;
        goto LABEL_46;
      }
      return 3221225485LL;
    }
    if ( (v10 & 1) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v9 = 2691296LL;
        goto LABEL_46;
      }
      return 3221225485LL;
    }
    v15 = *(_DWORD *)a4;
    if ( (*(_DWORD *)a4 & 0xFFFFC180) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v9 = 2691306LL;
        goto LABEL_46;
      }
      return 3221225485LL;
    }
    if ( (v15 & 0x400) != 0 && (unsigned __int16)(*(_WORD *)(a4 + 38) - 1) > 1u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v9 = 2691319LL;
        goto LABEL_46;
      }
      return 3221225485LL;
    }
    if ( (v15 & 0x18) == 0x18 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v9 = 2691332LL;
        goto LABEL_46;
      }
      return 3221225485LL;
    }
    if ( (v15 & 0x41) == 0x41 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v9 = 2691344LL;
        goto LABEL_46;
      }
      return 3221225485LL;
    }
    if ( (*(_DWORD *)a4 & 0x3000) == 0x3000 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v9 = 2691356LL;
        goto LABEL_46;
      }
      return 3221225485LL;
    }
    v16 = *(_QWORD *)(a2 + 288);
    if ( v16 == *(_QWORD *)(*(_QWORD *)(a2 + 88) + 6304LL) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2691366LL);
      return 3221225506LL;
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 912LL), 1u);
      started = TxfStartRm(a1, a2, a4, 0LL);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 288) + 24LL) + 912LL));
      return started;
    }
  }
  return result;
}
