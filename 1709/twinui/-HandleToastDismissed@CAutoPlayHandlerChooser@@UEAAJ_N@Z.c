/*
 * XREFs of ?HandleToastDismissed@CAutoPlayHandlerChooser@@UEAAJ_N@Z @ 0x1801BAAC0
 * Callers:
 *     ?HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z @ 0x1801BE5F0 (-HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::HandleToastDismissed(CAutoPlayHandlerChooser *this, bool fUserDismissed)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 7), 0xBu, WPP_32bad7c44d503eb596e8ad0bc49833c1_Traceguids, fUserDismissed);
  }
  return 0LL;
}
