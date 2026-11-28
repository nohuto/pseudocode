/*
 * XREFs of ??$_FindFrameWrapper@V_lambda_691d3b14a6f357c8b21f2100038d6bd9_@@@CApplicationFrameService@@AEAAJV_lambda_691d3b14a6f357c8b21f2100038d6bd9_@@PEAPEAVCApplicationFrameWrapper@@@Z @ 0x180104594
 * Callers:
 *     ?_GetApplicationFromFrame@CApplicationFrameService@@AEAAJPEAUIApplicationFrame@@PEAPEAUIImmersiveApplication@@@Z @ 0x180104870 (-_GetApplicationFromFrame@CApplicationFrameService@@AEAAJPEAUIApplicationFrame@@PEAPEAUIImmersiv.c)
 *     ?OnChromeOffsetsChanged@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@@Z @ 0x180104A60 (-OnChromeOffsetsChanged@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?OnPositionChanged@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@@Z @ 0x180104DB0 (-OnPositionChanged@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?GetFrameByWindow@CApplicationFrameService@@UEAAJPEAUHWND__@@PEAPEAUIApplicationFrameProxy@@@Z @ 0x18026ED60 (-GetFrameByWindow@CApplicationFrameService@@UEAAJPEAUHWND__@@PEAPEAUIApplicationFrameProxy@@@Z.c)
 * Callees:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIObjectWithOpenWithFlags@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804E0390 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIServiceProvider@.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIEnterpriseChromeManager@@U?$InterfaceList@UIEnterpriseChromeManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1804E0CE4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIEnterpriseChromeManager@@U-$InterfaceList@UIEn.c)
 */

__int64 __fastcall CApplicationFrameService::_FindFrameWrapper<_lambda_691d3b14a6f357c8b21f2100038d6bd9_>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned __int64 v4; // r10
  int v6; // ebx
  __int64 v7; // r11
  __int64 v8; // rax
  unsigned __int64 i; // rdi
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v13; // [rsp+48h] [rbp+10h]

  v13 = a2;
  *a3 = 0LL;
  v4 = 0LL;
  v6 = -2147023728;
  do
  {
    if ( v4 >= a1[16] )
      break;
    v7 = a1[15];
    v8 = *(_QWORD *)(v7 + 8 * v4);
    if ( *(_QWORD *)(v8 + 48) == a2 )
    {
      v6 = 0;
      if ( v8 )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(*(_QWORD *)(v7 + 8 * v4));
        a2 = v13;
      }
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
    v10 = a1[11];
    v11 = *(_QWORD *)(v10 + 8 * i);
    if ( *(_QWORD *)(v11 + 48) == a2 )
    {
      v6 = 0;
      if ( v11 )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IObjectWithOpenWithFlags,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(*(_QWORD *)(v10 + 8 * i));
        a2 = v13;
      }
      *a3 = *(_QWORD *)(v10 + 8 * i);
    }
    else
    {
      v6 = -2147023728;
    }
  }
  return (unsigned int)v6;
}
