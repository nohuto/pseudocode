/*
 * XREFs of FlCloseAdapterComplete @ 0x1C00BDA00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 */

LONG __fastcall FlCloseAdapterComplete(struct _KEVENT *a1)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      35LL,
      &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
      (unsigned int)a1[39].Header.Lock);
  }
  a1[6].Header.LockNV = 0;
  return KeSetEvent(a1 + 5, 0, 0);
}
