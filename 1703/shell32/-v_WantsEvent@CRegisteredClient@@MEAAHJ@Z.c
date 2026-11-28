/*
 * XREFs of ?v_WantsEvent@CRegisteredClient@@MEAAHJ@Z @ 0x180058820
 * Callers:
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x18005C440 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CRegisteredClient::v_WantsEvent(CRegisteredClient *this, int a2)
{
  if ( *((_DWORD *)this + 10) || !IsWindow(*((HWND *)this + 3)) || (a2 & *((_DWORD *)this + 4)) == 0 )
    return 0LL;
  if ( a2 >= 0 )
    return (*((_BYTE *)this + 92) & 2) != 0;
  return (*((_BYTE *)this + 92) & 1) != 0;
}
