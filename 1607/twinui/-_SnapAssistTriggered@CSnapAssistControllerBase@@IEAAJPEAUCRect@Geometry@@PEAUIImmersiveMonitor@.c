/*
 * XREFs of ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x18005C7F0
 * Callers:
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@@Z @ 0x18005CFC0 (-TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIAppli.c)
 *     ?TriggerSnapAssistFromAppLayout@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayout@@@Z @ 0x180504B20 (-TriggerSnapAssistFromAppLayout@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppL.c)
 * Callees:
 *     ?ApplicationViewFilteredCollection_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800350D0 (-ApplicationViewFilteredCollection_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIAppli.c)
 *     ?InternalRelease@?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180038AF8 (-InternalRelease@-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Geometry@@@Z @ 0x18005C544 (-_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Ge.c)
 *     ?_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geometry@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x18005C5D0 (-_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geome.c)
 *     ?_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@PEAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x18005C9D8 (-_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@PEAV-$.c)
 *     ?_DetermineSnapAssistLocation@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@@Z @ 0x18005CB10 (-_DetermineSnapAssistLocation@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEBV-$CCoSi.c)
 *     ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@PEAPEAUIObjectCollection@@@Z @ 0x18005CC8C (-_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISna.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetBOOL@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAH@Z @ 0x180139D60 (-GetBOOL@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAH@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistControllerBase::_SnapAssistTriggered(
        __int64 a1,
        __int128 *a2,
        struct IImmersiveMonitor *a3,
        __int64 a4,
        int a5)
{
  __int64 v7; // rcx
  __int64 (__fastcall *v9)(__int64, __int64, int *); // rax
  int BOOL; // eax
  int v11; // eax
  CSnapAssistControllerBase *v12; // rcx
  unsigned int v13; // edi
  int v14; // eax
  struct IObjectCollection *v15; // rbx
  const struct _GUID *v16; // r9
  int v17; // eax
  void *v18; // rbx
  __int64 v20; // rsi
  __int64 *v21; // r14
  __int64 v22; // rdx
  __int64 v23; // rdx
  int v24; // [rsp+20h] [rbp-41h]
  int v25; // [rsp+20h] [rbp-41h]
  int v26; // [rsp+30h] [rbp-31h] BYREF
  void *v27; // [rsp+38h] [rbp-29h] BYREF
  struct IObjectCollection *v28; // [rsp+40h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-19h] BYREF
  __int64 v30; // [rsp+50h] [rbp-11h]
  __int64 v31; // [rsp+58h] [rbp-9h]
  __int64 v32; // [rsp+60h] [rbp-1h]
  __int128 v33; // [rsp+68h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+57h]

  v7 = *(_QWORD *)(a1 + 80);
  v9 = *(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v7 + 32LL);
  if ( (char *)v9 == (char *)CImmersiveSettingsCache::GetBOOL )
    BOOL = CImmersiveSettingsCache::GetBOOL(v7, 3LL, &v26);
  else
    BOOL = v9(v7, 3LL, &v26);
  if ( BOOL < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x22B,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)BOOL,
      v24);
    return 0LL;
  }
  if ( !v26 )
    return 0LL;
  pv = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v11 = CSnapAssistControllerBase::_RetrieveSnappedWindowsForMonitor(a1, a3, &pv);
  v13 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA2,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v11,
      v24);
    goto LABEL_17;
  }
  v33 = 0uLL;
  if ( a2 )
  {
    v33 = *a2;
  }
  else if ( (int)CSnapAssistControllerBase::_DetermineSnapAssistLocation(v12, a3, &pv, &v33) < 0 )
  {
    goto LABEL_16;
  }
  if ( CSnapAssistControllerBase::_IsValidSnapAssistLocation(v12, a3, (const struct Geometry::CRect *)&v33) )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v28);
    v14 = CSnapAssistControllerBase::_CollectItemsForSnapAssist((CSnapAssistControllerBase *)a1);
    v13 = v14;
    if ( v14 < 0 )
    {
      v22 = 178LL;
    }
    else
    {
      v15 = v28;
      v14 = ((__int64 (__fastcall *)(struct IObjectCollection *, int *))v28->lpVtbl->GetCount)(v28, &v26);
      v13 = v14;
      if ( v14 >= 0 )
      {
        if ( !v26 )
        {
LABEL_15:
          Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v28);
          goto LABEL_16;
        }
        v27 = 0LL;
        Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease(&v27);
        v17 = ApplicationViewFilteredCollection_CreateInstance(
                *(struct IApplicationViewCollection **)(a1 + 48),
                *(struct IApplicationViewVisibilityDebouncedNotificationService **)(a1 + 56),
                v15,
                v16,
                &v27);
        v13 = v17;
        if ( v17 < 0 )
        {
          v23 = 186LL;
        }
        else
        {
          v17 = CSnapAssistControllerBase::_ShowSnapAssist(a1, (__int64)v27, &v33, a5);
          v13 = v17;
          if ( v17 >= 0 )
          {
            Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease(&v27);
            goto LABEL_15;
          }
          v23 = 187LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
          (const char *)(unsigned int)v17,
          v25);
        Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease(&v27);
LABEL_34:
        Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v28);
        goto LABEL_17;
      }
      v22 = 181LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v14,
      v24);
    goto LABEL_34;
  }
LABEL_16:
  v13 = 0;
LABEL_17:
  v18 = pv;
  if ( pv )
  {
    v20 = v30;
    if ( v30 )
    {
      v21 = (__int64 *)pv;
      do
      {
        Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease(v21++);
        --v20;
      }
      while ( v20 );
    }
    CoTaskMemFree(v18);
  }
  return v13;
}
