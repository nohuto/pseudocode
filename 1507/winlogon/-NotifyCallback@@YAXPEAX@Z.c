/*
 * XREFs of ?NotifyCallback@@YAXPEAX@Z @ 0x140027F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotifyCallback(void *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_3621a0a4e869d82da47560c387f39036_Traceguids);
  }
}
