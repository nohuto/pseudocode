/*
 * XREFs of ??$InvokeDelegates@V_lambda_2c91a1e93509971ef437e83e1c4755e2_@@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_2c91a1e93509971ef437e83e1c4755e2_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1800064C0
 * Callers:
 *     SystemSettings::ShellMode::ShellModeToggleWnfCallback @ 0x1800046E0 (SystemSettings--ShellMode--ShellModeToggleWnfCallback.c)
 *     ?SetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x180004C90 (-SetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJ_N@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1800255E0 (-Remove@-$EventSource@U-$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows.c)
 */

__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_2c91a1e93509971ef437e83e1c4755e2_,Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int MatchingRestrictedErrorInfo; // esi
  __int64 v4; // rbx
  _QWORD *v7; // r14
  __int64 v8; // r15
  int v9; // eax
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  MatchingRestrictedErrorInfo = 0;
  v4 = 0LL;
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 12));
    v4 = a2;
  }
  v7 = *(_QWORD **)(v4 + 16);
  v8 = *(_QWORD *)(v4 + 32);
  if ( v7 != *(_QWORD **)(v4 + 24) )
  {
    while ( 1 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v7 + 24LL))(*v7, *a1, a1[1]);
      MatchingRestrictedErrorInfo = v9;
      if ( v9 == -2147417848 || v9 == -2147023174 || v9 == -1996357631 )
        break;
      if ( v9 < 0 )
      {
        if ( (unsigned int)IsErrorPropagationEnabled() )
        {
          v11 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
          MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(MatchingRestrictedErrorInfo, &v11);
          if ( (MatchingRestrictedErrorInfo & 0x80000000) == 0 )
            MatchingRestrictedErrorInfo = RoReportFailedDelegate(*v7, v11);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
          goto LABEL_9;
        }
        RoTransformError(MatchingRestrictedErrorInfo, 0LL, 0LL);
        goto LABEL_14;
      }
LABEL_8:
      v8 += 8LL;
      if ( ++v7 == *(_QWORD **)(v4 + 24) )
        goto LABEL_9;
    }
    RoTransformError((unsigned int)v9, 0LL, 0LL);
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
      a3,
      *v7);
LABEL_14:
    MatchingRestrictedErrorInfo = 0;
    goto LABEL_8;
  }
LABEL_9:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 12), 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return MatchingRestrictedErrorInfo;
}
