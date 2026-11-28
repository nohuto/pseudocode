/*
 * XREFs of ?v_CloseHandle@LegacyInterruptSource@@MEAAXXZ @ 0x1802EC3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall LegacyInterruptSource::v_CloseHandle(LegacyInterruptSource *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 != (void *)-1LL )
  {
    FindCloseChangeNotification(v2);
    *((_QWORD *)this + 7) = -1LL;
  }
}
