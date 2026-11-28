/*
 * XREFs of FlpEdgeTraversalCalloutNotifyWithType @ 0x1C0196114
 * Callers:
 *     FlpEdgeTraversalCalloutNotify @ 0x1C007DF60 (FlpEdgeTraversalCalloutNotify.c)
 * Callees:
 *     FlpEtFindFilterRecordUnderLock @ 0x1C007E088 (FlpEtFindFilterRecordUnderLock.c)
 *     FlpEtCreateFilterRecordUnderLock @ 0x1C007E13C (FlpEtCreateFilterRecordUnderLock.c)
 *     FlpEtDeleteEtFilter @ 0x1C007E220 (FlpEtDeleteEtFilter.c)
 */

__int64 __fastcall FlpEdgeTraversalCalloutNotifyWithType(int a1, __int64 a2, unsigned __int64 *a3, int a4)
{
  unsigned int v4; // edi
  PKSPIN_LOCK v9; // rbx
  KIRQL v10; // si
  _QWORD *FilterRecordUnderLock; // rax
  KSPIN_LOCK *v12; // rcx
  KIRQL v13; // dl
  _QWORD *v14; // rax
  char *v15; // rax
  char *v16; // r14
  __int64 v17; // rcx
  char **v18; // rax

  v4 = 0;
  if ( a4 )
  {
    if ( a4 != 1 )
      return 0LL;
    v9 = CpFilterSet;
  }
  else
  {
    v9 = TeredoFilterSet;
  }
  v10 = KeAcquireSpinLockRaiseToDpc(v9);
  if ( !a1 )
  {
    FilterRecordUnderLock = FlpEtFindFilterRecordUnderLock((__int64)v9, *a3);
    v12 = v9;
    if ( FilterRecordUnderLock )
    {
LABEL_11:
      v13 = v10;
      goto LABEL_12;
    }
    if ( !FlpEtCreateFilterRecordUnderLock((__int64)v9, *a3, a4) )
      v4 = 8;
LABEL_10:
    v12 = v9;
    goto LABEL_11;
  }
  if ( a1 != 2 )
  {
    if ( a1 == 1 )
    {
      v15 = (char *)FlpEtFindFilterRecordUnderLock((__int64)v9, *a3);
      v16 = v15;
      if ( v15 )
      {
        v17 = *(_QWORD *)v15;
        v18 = (char **)*((_QWORD *)v15 + 1);
        if ( *(char **)(v17 + 8) != v16 || *v18 != v16 )
          __fastfail(3u);
        *v18 = (char *)v17;
        *(_QWORD *)(v17 + 8) = v18;
        --*((_DWORD *)v9 + 2);
        KeReleaseSpinLock(v9, v10);
        FlpEtDeleteEtFilter(v16);
        return v4;
      }
    }
    goto LABEL_10;
  }
  v14 = FlpEtFindFilterRecordUnderLock((__int64)v9, *a3);
  v13 = v10;
  v12 = v9;
  if ( v14 )
  {
    KeReleaseSpinLock(v9, v10);
    FwpsForceReclassifyLayer0(38LL);
    FwpsForceReclassifyLayer0(42LL);
    if ( a4 == 1 )
    {
      FwpsForceReclassifyLayer0(36LL);
      FwpsForceReclassifyLayer0(40LL);
    }
    return v4;
  }
LABEL_12:
  KeReleaseSpinLock(v12, v13);
  return v4;
}
