/*
 * XREFs of FlpEdgeTraversalCalloutNotify @ 0x1C007DF60
 * Callers:
 *     <none>
 * Callees:
 *     FlpEtFindFilterRecordUnderLock @ 0x1C007E088 (FlpEtFindFilterRecordUnderLock.c)
 *     FlpEtCreateFilterRecordUnderLock @ 0x1C007E13C (FlpEtCreateFilterRecordUnderLock.c)
 *     FlpEtDeleteEtFilter @ 0x1C007E220 (FlpEtDeleteEtFilter.c)
 *     FlpEdgeTraversalCalloutNotifyWithType @ 0x1C0196114 (FlpEdgeTraversalCalloutNotifyWithType.c)
 */

__int64 __fastcall FlpEdgeTraversalCalloutNotify(unsigned int a1, __int64 a2, _QWORD *a3)
{
  PKSPIN_LOCK v3; // rbx
  unsigned int v6; // edi
  KIRQL v7; // si
  __int64 v8; // rax
  KIRQL v9; // dl
  KSPIN_LOCK *v10; // rcx
  __int64 v11; // rdx
  __int64 FilterRecordUnderLock; // rax
  _QWORD *v14; // rax
  void *v15; // r14
  void **v16; // rcx
  void **v17; // rax

  v3 = TeredoFilterSet;
  v6 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  if ( !a1 )
  {
    FilterRecordUnderLock = FlpEtFindFilterRecordUnderLock(v3, *a3);
    v10 = v3;
    if ( FilterRecordUnderLock )
    {
LABEL_12:
      v9 = v7;
LABEL_13:
      KeReleaseSpinLock(v10, v9);
      goto LABEL_5;
    }
    if ( !FlpEtCreateFilterRecordUnderLock(v3, *a3, 0LL) )
      v6 = 8;
LABEL_11:
    v10 = v3;
    goto LABEL_12;
  }
  if ( a1 == 2 )
  {
    v8 = FlpEtFindFilterRecordUnderLock(v3, *a3);
    v9 = v7;
    v10 = v3;
    if ( v8 )
    {
      KeReleaseSpinLock(v3, v7);
      FwpsForceReclassifyLayer0(38LL);
      FwpsForceReclassifyLayer0(42LL);
      goto LABEL_5;
    }
    goto LABEL_13;
  }
  if ( a1 != 1 )
    goto LABEL_11;
  v14 = (_QWORD *)FlpEtFindFilterRecordUnderLock(v3, *a3);
  v15 = v14;
  if ( !v14 )
    goto LABEL_11;
  v16 = (void **)*v14;
  v17 = (void **)v14[1];
  if ( v16[1] != v15 || *v17 != v15 )
    __fastfail(3u);
  *v17 = v16;
  v16[1] = v17;
  --*((_DWORD *)v3 + 2);
  KeReleaseSpinLock(v3, v7);
  FlpEtDeleteEtFilter(v15);
LABEL_5:
  if ( CpEnabled == 1 )
    return (unsigned int)FlpEdgeTraversalCalloutNotifyWithType(a1, v11, a3, 1LL);
  return v6;
}
