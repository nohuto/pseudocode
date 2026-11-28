/*
 * XREFs of ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x18023CE1C
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180056DF0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DSA_DeleteItem @ 0x1800AA030 (DSA_DeleteItem.c)
 *     DSA_GetItem @ 0x1800BA680 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x18023CB70 (-_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z.c)
 *     ?_NotifyCallbacksOfNotification@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18023CF94 (-_NotifyCallbacksOfNotification@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 */

void __fastcall CChangeNotify::_FlushDelayNotifications(CChangeNotify *this)
{
  _DWORD *v2; // rax
  LPVOID pitem[3]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v4; // [rsp+48h] [rbp-20h]

  while ( 1 )
  {
    v2 = (_DWORD *)*((_QWORD *)this + 20);
    if ( v2 )
      LODWORD(v2) = *v2;
    if ( !(_DWORD)v2 )
      break;
    if ( DSA_GetItem(*((HDSA *)this + 20), 0, pitem) )
    {
      g_pfn_DSA_DeleteItem(*((HDSA *)this + 20), 0);
      CChangeNotify::_NotifyCallbacksOfNotification(
        this,
        (int)pitem[0],
        HIDWORD(pitem[0]),
        (const struct _ITEMIDLIST_ABSOLUTE *)pitem[1],
        (const struct _ITEMIDLIST_ABSOLUTE *)pitem[2],
        v4);
      _ClearNotificationCallbackInfo(pitem, 0LL);
    }
  }
}
