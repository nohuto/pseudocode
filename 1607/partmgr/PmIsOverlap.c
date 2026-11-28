/*
 * XREFs of PmIsOverlap @ 0x1C00059C8
 * Callers:
 *     PmWrite @ 0x1C00014D0 (PmWrite.c)
 *     PmGlobalDispatch @ 0x1C0001840 (PmGlobalDispatch.c)
 *     PmIoctlRedirect @ 0x1C0016DAC (PmIoctlRedirect.c)
 * Callees:
 *     <none>
 */

char __fastcall PmIsOverlap(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // rbp
  char v6; // di
  _QWORD *v7; // rbx
  KIRQL v8; // r8
  _QWORD *i; // rcx
  __int64 v10; // rdx

  v3 = (KSPIN_LOCK *)(a1 + 104);
  v6 = 0;
  v7 = (_QWORD *)(a1 + 632);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
  for ( i = (_QWORD *)*v7; i != v7; i = (_QWORD *)*i )
  {
    v10 = i[4];
    if ( v10 > a2 )
    {
      if ( a3 <= v10 - a2 )
        break;
LABEL_8:
      v6 = 1;
      break;
    }
    if ( a2 - v10 < i[5] )
      goto LABEL_8;
  }
  KeReleaseSpinLock(v3, v8);
  return v6;
}
