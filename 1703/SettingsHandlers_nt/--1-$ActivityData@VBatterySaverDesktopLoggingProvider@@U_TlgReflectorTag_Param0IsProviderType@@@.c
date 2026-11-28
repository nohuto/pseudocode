/*
 * XREFs of ??1?$ActivityData@VBatterySaverDesktopLoggingProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBatterySaverDesktopLoggingProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18009F138
 * Callers:
 *     ??1UsageDataQueryAllApps@BatterySaverSettingsDesktopTelemetryClass@@QEAA@XZ @ 0x18009F31C (--1UsageDataQueryAllApps@BatterySaverSettingsDesktopTelemetryClass@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VBatterySaverDesktopLoggingProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBatterySaverDesktopLoggingProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800A2EFC (-reset@-$shared_object@V-$ActivityData@VBatterySaverDesktopLoggingProvider@@U_TlgReflectorTag_Pa.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180080AAC (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VBatterySaverDesktopLoggingProvider@@@details@wil@@QEAAPEAVBatterySaverDesktopLoggingProvider@@P6AXXZ@Z @ 0x180099C24 (-get@-$static_lazy@VBatterySaverDesktopLoggingProvider@@@details@wil@@QEAAPEAVBatterySaverDeskto.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18009E94C (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<BatterySaverDesktopLoggingProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BatterySaverDesktopLoggingProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<BatterySaverDesktopLoggingProvider,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  __int64 v2; // rcx
  HANDLE ProcessHeap; // rax
  const struct _TlgProvider_t **v4; // rax

  wil::details::shared_buffer::reset((LPVOID *)(a1 + 224));
  if ( *(_BYTE *)(a1 + 64) )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, *(LPVOID *)(a1 + 56));
    *(_BYTE *)(a1 + 64) = 0;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v4 = (const struct _TlgProvider_t **)wil::details::static_lazy<BatterySaverDesktopLoggingProvider>::get(
                                           v2,
                                           (void (__cdecl *)())lambda_34f4470efcff5d258dee0fdf30df764f_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<70368744177664,5>(v4[1]);
  }
  *(_DWORD *)a1 = 3;
}
