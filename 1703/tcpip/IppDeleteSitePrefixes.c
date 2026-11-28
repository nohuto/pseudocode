/*
 * XREFs of IppDeleteSitePrefixes @ 0x1C00B6C04
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C00B6600 (IpFlcDeleteInterface.c)
 *     IppHandlePrefixSharingChanged @ 0x1C015C634 (IppHandlePrefixSharingChanged.c)
 * Callees:
 *     IppRemoveSitePrefixEntry @ 0x1C016330C (IppRemoveSitePrefixEntry.c)
 */

void __fastcall IppDeleteSitePrefixes(__int64 a1, __int64 a2, int a3)
{
  KSPIN_LOCK *v3; // rbp
  _QWORD *v5; // rsi
  KIRQL v7; // al
  _QWORD *v8; // rcx
  KIRQL v9; // r14
  _QWORD *v10; // rbx

  v3 = (KSPIN_LOCK *)(a1 + 640);
  v5 = (_QWORD *)(a1 + 648);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 640));
  v8 = (_QWORD *)*v5;
  v9 = v7;
  if ( (_QWORD *)*v5 != v5 )
  {
    do
    {
      v10 = (_QWORD *)*v8;
      if ( v8[2] == a2 && (a3 == 2 || *((_DWORD *)v8 + 14) == a3) )
        IppRemoveSitePrefixEntry(v8);
      v8 = v10;
    }
    while ( v10 != v5 );
  }
  KeReleaseSpinLock(v3, v9);
}
