/*
 * XREFs of ?v_CloseHandle@LegacyInterruptSource@@MEAAXXZ @ 0x180059BA0
 * Callers:
 *     ?_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x180059B08 (-_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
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
