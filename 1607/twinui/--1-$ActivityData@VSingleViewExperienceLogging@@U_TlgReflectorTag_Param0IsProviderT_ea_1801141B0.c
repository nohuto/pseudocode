/*
 * XREFs of ??1?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801141B0
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180111270 (-OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 *     ??1?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180112C68 (--1-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180112EE8 (-Destroy@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180188030 (-reset@-$shared_object@V-$ActivityData@VSingleViewExperienceLogging@@U_TlgReflector_ea_180188030.c)
 *     _CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation_::_1_::dtor$3 @ 0x1801F5537 (_CSingleViewShellExperience--CancelWaitForWindowReadyForPresentation_--_1_--dtor$3.c)
 *     _CSingleViewShellExperience::OnViewStateChanged_::_1_::dtor$14 @ 0x1801F8167 (_CSingleViewShellExperience--OnViewStateChanged_--_1_--dtor$14.c)
 *     _CSingleViewShellExperience::OnViewStateChanged_::_1_::dtor$16 @ 0x1801F818A (_CSingleViewShellExperience--OnViewStateChanged_--_1_--dtor$16.c)
 *     _wil::ActivityBase_SingleViewExperienceLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::_ActivityBase_SingleViewExperienceLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$1 @ 0x1801F8341 (_wil--ActivityBase_SingleViewExperienceLogging_1_35184372088832_5__TlgReflectorTag__ea_1801F8341.c)
 *     _wil::ActivityBase_SingleViewExperienceLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::_ActivityBase_SingleViewExperienceLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$3 @ 0x1801F8364 (_wil--ActivityBase_SingleViewExperienceLogging_1_35184372088832_5__TlgReflectorTag__ea_1801F8364.c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18012A520 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180184DBC (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     free_0 @ 0x1801AB1C0 (free_0.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180279220 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  struct SingleViewExperienceLogging *v2; // rax

  wil::details::shared_buffer::reset((wil::details::shared_buffer *)(a1 + 224));
  if ( *(_BYTE *)(a1 + 64) )
  {
    free_0(*(void **)(a1 + 56));
    *(_BYTE *)(a1 + 64) = 0;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v2 = SingleViewExperienceLogging::Instance();
    _TlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD *)v2 + 1), a1 + 8);
  }
  *(_DWORD *)a1 = 3;
}
