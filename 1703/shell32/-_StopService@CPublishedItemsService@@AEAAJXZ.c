/*
 * XREFs of ?_StopService@CPublishedItemsService@@AEAAJXZ @ 0x1800BABA4
 * Callers:
 *     ?Stop@CPublishedItemsService@@UEAAJXZ @ 0x1800BA9F0 (-Stop@CPublishedItemsService@@UEAAJXZ.c)
 *     ?_StartService@CPublishedItemsService@@AEAAJXZ @ 0x1800BA9FC (-_StartService@CPublishedItemsService@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x1801B9098 (WPP_SF_.c)
 */

__int64 __fastcall CPublishedItemsService::_StopService(CPublishedItemsService *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 1);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 1) = 0LL;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 13LL, &WPP_28988e3dff813a711b773d5bf369ba58_Traceguids);
    }
  }
  return 0LL;
}
