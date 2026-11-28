/*
 * XREFs of ??$_FindFrameWrapper@V_lambda_d5c7cbbc439aa6a2a7ca836937602fed_@@@CApplicationFrameService@@AEAAJV_lambda_d5c7cbbc439aa6a2a7ca836937602fed_@@PEAPEAVCApplicationFrameWrapper@@@Z @ 0x18010465C
 * Callers:
 *     ?SynchronizeFrameInformation@CApplicationFrameService@@UEAAJPEAUIApplicationFrameProxy@@@Z @ 0x180105080 (-SynchronizeFrameInformation@CApplicationFrameService@@UEAAJPEAUIApplicationFrameProxy@@@Z.c)
 * Callees:
 *     ?IsEqualByProxy@CApplicationFrameWrapper@@UEAA_NPEAUIApplicationFrameProxy@@@Z @ 0x1800BDB40 (-IsEqualByProxy@CApplicationFrameWrapper@@UEAA_NPEAUIApplicationFrameProxy@@@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIObjectWithOpenWithFlags@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804E0390 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIServiceProvider@.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIEnterpriseChromeManager@@U?$InterfaceList@UIEnterpriseChromeManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1804E0CE4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIEnterpriseChromeManager@@U-$InterfaceList@UIEn.c)
 */

__int64 __fastcall CApplicationFrameService::_FindFrameWrapper<_lambda_d5c7cbbc439aa6a2a7ca836937602fed_>(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(__int64 a1, __int64 a2, __int64 *a3),
        _QWORD *a3)
{
  unsigned __int64 v4; // rdi
  int v6; // ebx
  __int64 v7; // r10
  __int64 v8; // rcx
  unsigned __int64 i; // rdi
  __int64 v10; // r14
  __int64 v11; // rcx

  *a3 = 0LL;
  v4 = 0LL;
  v6 = -2147023728;
  do
  {
    if ( v4 >= a1[16] )
      break;
    if ( CApplicationFrameWrapper::IsEqualByProxy(
           *(__int64 (__fastcall ****)(__int64, __int64, __int64 *))(a1[15] + 8 * v4),
           a2) )
    {
      v7 = a1[15];
      v6 = 0;
      v8 = *(_QWORD *)(v7 + 8 * v4);
      if ( v8 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v8);
      *a3 = *(_QWORD *)(v7 + 8 * v4);
    }
    else
    {
      v6 = -2147023728;
    }
    ++v4;
  }
  while ( v6 < 0 );
  for ( i = 0LL; v6 < 0 && i < a1[12]; ++i )
  {
    if ( CApplicationFrameWrapper::IsEqualByProxy(
           *(__int64 (__fastcall ****)(__int64, __int64, __int64 *))(a1[11] + 8 * i),
           a2) )
    {
      v10 = a1[11];
      v6 = 0;
      v11 = *(_QWORD *)(v10 + 8 * i);
      if ( v11 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IObjectWithOpenWithFlags,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v11);
      *a3 = *(_QWORD *)(v10 + 8 * i);
    }
    else
    {
      v6 = -2147023728;
    }
  }
  return (unsigned int)v6;
}
