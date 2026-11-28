/*
 * XREFs of FlOpenAdapterComplete @ 0x1C0192020
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 */

LONG __fastcall FlOpenAdapterComplete(struct _KEVENT *a1, LONG a2)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x22u, (__int64)&WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids);
  }
  a1[6].Header.LockNV = a2;
  return KeSetEvent(a1 + 5, 0, 0);
}
