/*
 * XREFs of ?v_WantsEvent@CRegisteredClient@@MEAAHJ@Z @ 0x1800E50F0
 * Callers:
 *     ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x1800E456C (-Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800E755C (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CRegisteredClient::v_WantsEvent(CRegisteredClient *this, int a2)
{
  if ( *((_DWORD *)this + 10) || !IsWindow(*((HWND *)this + 3)) || (a2 & *((_DWORD *)this + 4)) == 0 )
    return 0LL;
  if ( a2 < 0 )
    return (*((_BYTE *)this + 92) & 1) != 0;
  return (*((_BYTE *)this + 92) & 2) != 0;
}
