/*
 * XREFs of ?_ProcessNamedPayloadsInInterfaceList@CWcmListener@@IEAAXAEBU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x18002D824
 * Callers:
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x18002D5EC (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 * Callees:
 *     ?_UnsubscribeFromTetheringNotifications@CWcmListener@@IEAAXXZ @ 0x18002CE50 (-_UnsubscribeFromTetheringNotifications@CWcmListener@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     WPP_SF_dD @ 0x18023A024 (WPP_SF_dD.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?_SubscribeForTetheringNotifications@CWcmListener@@IEAAXAEBU_WNF_STATE_NAME@@@Z @ 0x1805D1B20 (-_SubscribeForTetheringNotifications@CWcmListener@@IEAAXAEBU_WNF_STATE_NAME@@@Z.c)
 */

void __fastcall CWcmListener::_ProcessNamedPayloadsInInterfaceList(
        CWcmListener *this,
        const struct _WCM_WNF_INTERFACE_LIST *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rdx
  _QWORD *v12; // rdi
  __int128 v13; // [rsp+30h] [rbp-48h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 102LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = 1LL;
  if ( *((_DWORD *)a2 + 8) )
    v5 = *((unsigned int *)a2 + 8);
  v6 = 3 * v5;
  v7 = *((int *)a2 + 6 * v5 + 9);
  if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 28) & 4) != 0 )
  {
    WPP_SF_d(*(_QWORD *)(v4 + 16), 103LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, (unsigned int)v7);
    v4 = WPP_GLOBAL_Control;
  }
  v8 = 0LL;
  v9 = v7;
  *(_QWORD *)&v13 = 0LL;
  if ( (int)v7 > 0 )
  {
    v12 = (_QWORD *)((char *)a2 + 8 * v6 + 72);
    do
    {
      v10 = *v12;
      v11 = *(v12 - 4) - CUSTOM_TETHERING_PAYLOAD;
      v13 = *((_OWORD *)v12 - 2);
      if ( !v11 )
        v11 = *((_QWORD *)&v13 + 1) + 0x6CDBD155B9523965LL;
      if ( !v11 )
      {
        if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 28) & 4) != 0 )
        {
          WPP_SF_dD(
            *(_QWORD *)(v4 + 16),
            104LL,
            &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
            (unsigned int)v10,
            HIDWORD(v10));
          v4 = WPP_GLOBAL_Control;
        }
        v8 = v10;
      }
      v12 += 5;
      --v9;
    }
    while ( v9 );
    *(_QWORD *)&v13 = v8;
  }
  if ( v8 )
    CWcmListener::_SubscribeForTetheringNotifications(this, (const struct _WNF_STATE_NAME *)&v13);
  else
    CWcmListener::_UnsubscribeFromTetheringNotifications(this);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 105LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
}
