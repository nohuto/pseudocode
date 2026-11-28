/*
 * XREFs of ?_ProcessNamedPayloadsInInterfaceList@CWcmListener@@IEAAXAEBU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x180236200
 * Callers:
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x180236718 (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 *     ?_SubscribeForTetheringNotifications@CWcmListener@@IEAAXAEBU_WNF_STATE_NAME@@@Z @ 0x1802370B8 (-_SubscribeForTetheringNotifications@CWcmListener@@IEAAXAEBU_WNF_STATE_NAME@@@Z.c)
 *     ?_UnsubscribeFromTetheringNotifications@CWcmListener@@IEAAXXZ @ 0x180237398 (-_UnsubscribeFromTetheringNotifications@CWcmListener@@IEAAXXZ.c)
 *     WPP_SF_DD @ 0x180238EC0 (WPP_SF_DD_ea_180238EC0.c)
 */

void __fastcall CWcmListener::_ProcessNamedPayloadsInInterfaceList(
        CWcmListener *this,
        const struct _WCM_WNF_INTERFACE_LIST *a2,
        __int64 a3)
{
  PVOID *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r14
  __int64 v8; // rdi
  struct _WNF_STATE_NAME v9; // rax
  __int64 v10; // rsi
  struct _WNF_STATE_NAME *v11; // rdi
  struct _WNF_STATE_NAME v12; // rbx
  __int64 v13; // rdx
  struct _WNF_STATE_NAME v14[2]; // [rsp+30h] [rbp-48h] BYREF

  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x66u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  v6 = 1LL;
  if ( *((_DWORD *)a2 + 8) )
    v6 = *((unsigned int *)a2 + 8);
  v7 = 3 * v6;
  v8 = *((int *)a2 + 6 * v6 + 9);
  if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 4) != 0 )
  {
    WPP_SF_D((TRACEHANDLE)v5[2], 0x67u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v8);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  v9 = 0LL;
  v10 = v8;
  v14[0] = 0LL;
  if ( (int)v8 > 0 )
  {
    v11 = (struct _WNF_STATE_NAME *)((char *)a2 + 8 * v7 + 72);
    do
    {
      v12 = *v11;
      v13 = *(_QWORD *)&v11[-4] - CUSTOM_TETHERING_PAYLOAD;
      *(_OWORD *)v14[0].Data = *(_OWORD *)v11[-4].Data;
      if ( !v13 )
        v13 = *(_QWORD *)&v14[1] + 0x6CDBD155B9523965LL;
      if ( !v13 )
      {
        if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 4) != 0 )
        {
          WPP_SF_DD(v5[2], 104LL, a3, v12.Data[0], v12.Data[1]);
          v5 = (PVOID *)WPP_GLOBAL_Control;
        }
        v9 = v12;
      }
      v11 += 5;
      --v10;
    }
    while ( v10 );
    v14[0] = v9;
  }
  if ( v9 )
    CWcmListener::_SubscribeForTetheringNotifications(this, v14);
  else
    CWcmListener::_UnsubscribeFromTetheringNotifications(this);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x69u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
}
