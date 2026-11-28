/*
 * XREFs of IppDeleteSitePrefixes @ 0x1C00B26EC
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C00B2240 (IpFlcDeleteInterface.c)
 *     IppHandlePrefixSharingChanged @ 0x1C01591A4 (IppHandlePrefixSharingChanged.c)
 * Callees:
 *     IppRemoveSitePrefixEntry @ 0x1C0160E18 (IppRemoveSitePrefixEntry.c)
 */

void __fastcall IppDeleteSitePrefixes(__int64 a1, __int64 a2, int a3)
{
  KSPIN_LOCK *v3; // rbp
  _QWORD *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  KIRQL v10; // r14
  _QWORD *v11; // rcx
  _QWORD *v12; // rbx

  v3 = (KSPIN_LOCK *)(a1 + 640);
  v6 = (_QWORD *)(a1 + 648);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 640));
  v11 = (_QWORD *)*v6;
  if ( (_QWORD *)*v6 != v6 )
  {
    do
    {
      v12 = (_QWORD *)*v11;
      if ( v11[2] == a2 && (a3 == 2 || *((_DWORD *)v11 + 14) == a3) )
        IppRemoveSitePrefixEntry(v11, v7, v8, v9);
      v11 = v12;
    }
    while ( v12 != v6 );
  }
  KeReleaseSpinLock(v3, v10);
}
