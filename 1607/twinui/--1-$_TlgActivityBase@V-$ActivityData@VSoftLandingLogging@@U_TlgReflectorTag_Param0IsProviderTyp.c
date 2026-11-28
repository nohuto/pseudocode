/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x18036EED4
 * Callers:
 *     _wil::ActivityBase_SoftLandingLogging_0_0_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_SoftLandingLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_SoftLandingLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x18036EEA0 (_wil--ActivityBase_SoftLandingLogging_0_0_5__TlgReflectorTag_Param0IsProviderType_--ActivityData.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C7C8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@SoftLandingLogging@@KAPEAV1@XZ @ 0x18036F4B0 (-Instance@SoftLandingLogging@@KAPEAV1@XZ.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>::~_TlgActivityBase<wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>(
        __int64 a1)
{
  struct SoftLandingLogging *v2; // rax

  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v2 = SoftLandingLogging::Instance();
    _TlgWriteActivityAutoStop<0,5>(*((const struct _TlgProvider_t **)v2 + 1), (const GUID *)(a1 + 8));
  }
  *(_DWORD *)a1 = 3;
}
