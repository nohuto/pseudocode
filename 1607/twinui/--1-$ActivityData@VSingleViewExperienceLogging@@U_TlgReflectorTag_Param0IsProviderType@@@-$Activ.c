/*
 * XREFs of ??1?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180113CFC
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180111270 (-OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 *     ?LaunchCompleted@CSingleViewShellExperience@@QEAAXXZ @ 0x1801124FC (-LaunchCompleted@CSingleViewShellExperience@@QEAAXXZ.c)
 *     ??_G?$CTaskWrapper@V_lambda_fc738e1cf6d0364fbee4afb9f38cb5b5_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180129420 (--_G-$CTaskWrapper@V_lambda_fc738e1cf6d0364fbee4afb9f38cb5b5_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@7@2@Z @ 0x1801298B0 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Sh.c)
 *     _CSingleViewShellExperience::OnViewStateChanged_::_1_::dtor$7 @ 0x1801F80F8 (_CSingleViewShellExperience--OnViewStateChanged_--_1_--dtor$7.c)
 *     _CSingleViewShellExperience::OnViewStateChanged_::_1_::dtor$9 @ 0x1801F811B (_CSingleViewShellExperience--OnViewStateChanged_--_1_--dtor$9.c)
 *     _CSingleViewShellExperience::LaunchCompleted_::_1_::dtor$2 @ 0x1801F82F6 (_CSingleViewShellExperience--LaunchCompleted_--_1_--dtor$2.c)
 *     _ExperienceManagerUtils::RaiseReactivatedEvent_::_1_::dtor$7 @ 0x1801F9B68 (_ExperienceManagerUtils--RaiseReactivatedEvent_--_1_--dtor$7.c)
 *     _ExperienceManagerUtils::RaiseReactivatedEvent_::_1_::dtor$8 @ 0x1801F9B78 (_ExperienceManagerUtils--RaiseReactivatedEvent_--_1_--dtor$8.c)
 *     _ExperienceManagerUtils::RaiseReactivatedEvent_::_1_::dtor$11 @ 0x1801F9BB0 (_ExperienceManagerUtils--RaiseReactivatedEvent_--_1_--dtor$11.c)
 *     _ExperienceManagerUtils::RaiseReactivatedEvent_::_1_::dtor$13 @ 0x1801F9BD3 (_ExperienceManagerUtils--RaiseReactivatedEvent_--_1_--dtor$13.c)
 *     _ExperienceManagerUtils::RaiseReactivatedEvent_::_1_::dtor$17 @ 0x1801F9C0F (_ExperienceManagerUtils--RaiseReactivatedEvent_--_1_--dtor$17.c)
 *     _ExperienceManagerUtils::RaiseReactivatedEvent_::_1_::dtor$19 @ 0x1801F9C2F (_ExperienceManagerUtils--RaiseReactivatedEvent_--_1_--dtor$19.c)
 *     _ExperienceManagerUtils::RaiseReactivatedEvent_::_1_::dtor$21 @ 0x1801F9C52 (_ExperienceManagerUtils--RaiseReactivatedEvent_--_1_--dtor$21.c)
 *     ??1?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180271120 (--1-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     _wil::ActivityBase_SingleViewExperienceLogging_0_0_5__TlgReflectorTag_Param0IsProviderType_::_ActivityBase_SingleViewExperienceLogging_0_0_5__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$1 @ 0x180271172 (_wil--ActivityBase_SingleViewExperienceLogging_0_0_5__TlgReflectorTag_Param0IsProvi_ea_180271172.c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18012A520 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     free_0 @ 0x1801AB1C0 (free_0.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C7C8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  volatile signed __int32 *v2; // rcx
  struct SingleViewExperienceLogging *v3; // rax

  v2 = *(volatile signed __int32 **)(a1 + 224);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
      free(*(void **)(a1 + 224));
    *(_QWORD *)(a1 + 224) = 0LL;
    *(_QWORD *)(a1 + 232) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 64) )
  {
    free_0(*(void **)(a1 + 56));
    *(_BYTE *)(a1 + 64) = 0;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v3 = SingleViewExperienceLogging::Instance();
    _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)v3 + 1), a1 + 8);
  }
  *(_DWORD *)a1 = 3;
}
