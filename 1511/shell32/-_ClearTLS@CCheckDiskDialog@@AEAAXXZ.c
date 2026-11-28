/*
 * XREFs of ?_ClearTLS@CCheckDiskDialog@@AEAAXXZ @ 0x18024C238
 * Callers:
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18024B510 (-Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x18024BE30 (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?_ThreadProc@CCheckDiskDialog@@AEAAKXZ @ 0x18024D6CC (-_ThreadProc@CCheckDiskDialog@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCheckDiskDialog::_ClearTLS(CCheckDiskDialog *this)
{
  AcquireSRWLockExclusive(&g_srwTLSChkDskThreadData);
  if ( !--g_cTLSChkDskThreadData )
  {
    TlsFree(g_iTLSChkDskThreadData);
    g_iTLSChkDskThreadData = 0;
  }
  ReleaseSRWLockExclusive(&g_srwTLSChkDskThreadData);
}
