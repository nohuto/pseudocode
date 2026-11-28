/*
 * XREFs of ??1?$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800BA378
 * Callers:
 *     ??1TopologyChangeActivity@DisplayTelemetry@@QEAA@XZ @ 0x1800BAFD0 (--1TopologyChangeActivity@DisplayTelemetry@@QEAA@XZ.c)
 *     ?ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N@Z @ 0x1800BBB18 (-ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N@Z.c)
 *     _CDisplayDataSingleton::ApplySettings_::_1_::dtor$2 @ 0x1800BBD3C (_CDisplayDataSingleton--ApplySettings_--_1_--dtor$2.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800C77C0 (-reset@-$shared_object@V-$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18007D450 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800B8D70 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@DisplayLogging@@KAPEAV1@XZ @ 0x1800BF708 (-Instance@DisplayLogging@@KAPEAV1@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  struct DisplayLogging *v2; // rax

  wil::details::shared_buffer::reset((void **)(a1 + 224));
  if ( *(_BYTE *)(a1 + 64) )
  {
    free(*(void **)(a1 + 56));
    *(_BYTE *)(a1 + 64) = 0;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v2 = DisplayLogging::Instance();
    _TlgWriteActivityAutoStop<70368744177664,5>(*((const struct _TlgProvider_t **)v2 + 1));
  }
  *(_DWORD *)a1 = 3;
}
