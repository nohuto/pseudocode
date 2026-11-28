/*
 * XREFs of ?NotifyCallback@@YAXPEAX@Z @ 0x14002A840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotifyCallback(void *a1)
{
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_c5d5f50eb7ab3bd4deeed338a298e4a0_Traceguids);
  }
}
