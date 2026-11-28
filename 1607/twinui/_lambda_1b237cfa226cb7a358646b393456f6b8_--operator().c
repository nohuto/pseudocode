/*
 * XREFs of _lambda_1b237cfa226cb7a358646b393456f6b8_::operator() @ 0x18014F814
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskScheduler@shell@@UEAAJXZ @ 0x18014F7D0 (-InternalResumeRT@-$CSimpleRunnableTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskSchedul.c)
 * Callees:
 *     ?RunTask@?$CMultitaskingViewTaskCallback@V_lambda_84b5d89e3f49394251a14873b0b6e5b2_@@@@UEAAXPEAUIMultitaskingViewManager@@@Z @ 0x180009840 (-RunTask@-$CMultitaskingViewTaskCallback@V_lambda_84b5d89e3f49394251a14873b0b6e5b2_@@@@UEAAXPEAU.c)
 *     ?RunTask@?$CMultitaskingViewTaskCallback@V_lambda_f660f65b4bec29a83d826782042c968a_@@@@UEAAXPEAUIMultitaskingViewManager@@@Z @ 0x180009A10 (-RunTask@-$CMultitaskingViewTaskCallback@V_lambda_f660f65b4bec29a83d826782042c968a_@@@@UEAAXPEAU.c)
 *     ?RunTask@?$CMultitaskingViewTaskCallback@V_lambda_af99ec2b8789780bddc1c16473cf4899_@@@@UEAAXPEAUIMultitaskingViewManager@@@Z @ 0x18000A170 (-RunTask@-$CMultitaskingViewTaskCallback@V_lambda_af99ec2b8789780bddc1c16473cf4899_@@@@UEAAXPEAU.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@?$CMultitaskingViewTaskCallback@V_lambda_90a9cf571864341a2a12bf937e8a0305_@@@@UEAAXPEAUIMultitaskingViewManager@@@Z @ 0x180069E60 (-RunTask@-$CMultitaskingViewTaskCallback@V_lambda_90a9cf571864341a2a12bf937e8a0305_@@@@UEAAXPEAU.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C0424 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18019D184 (-InternalRelease@-$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_1b237cfa226cb7a358646b393456f6b8_::operator()(SizeConversionViewInfo **this)
{
  void (__fastcall *v2)(void *, void *); // rax
  void *v4; // [rsp+30h] [rbp+10h] BYREF
  void *v5; // [rsp+38h] [rbp+18h] BYREF

  v5 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v5);
  if ( (int)CMarshaledInterface::_Unmarshal(this, &GUID_0d1b8579_c52e_4207_89b3_9726ce949410, &v5, 0) >= 0 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<IMultitaskingViewManager>::InternalRelease(&v4);
    if ( (int)CMarshaledInterface::_Unmarshal(this + 1, &GUID_537b455d_1240_433b_82af_10929138b8be, &v4, 0) >= 0 )
    {
      v2 = *(void (__fastcall **)(void *, void *))(*(_QWORD *)v5 + 24LL);
      if ( (char *)v2 == (char *)CMultitaskingViewTaskCallback<_lambda_90a9cf571864341a2a12bf937e8a0305_>::RunTask )
      {
        CMultitaskingViewTaskCallback<_lambda_90a9cf571864341a2a12bf937e8a0305_>::RunTask((__int64)v5);
      }
      else if ( (char *)v2 == (char *)CMultitaskingViewTaskCallback<_lambda_af99ec2b8789780bddc1c16473cf4899_>::RunTask )
      {
        CMultitaskingViewTaskCallback<_lambda_af99ec2b8789780bddc1c16473cf4899_>::RunTask((__int64)v5);
      }
      else if ( (char *)v2 == (char *)CMultitaskingViewTaskCallback<_lambda_f660f65b4bec29a83d826782042c968a_>::RunTask )
      {
        CMultitaskingViewTaskCallback<_lambda_f660f65b4bec29a83d826782042c968a_>::RunTask((__int64)v5, (__int64)v4);
      }
      else if ( (char *)v2 == (char *)CMultitaskingViewTaskCallback<_lambda_84b5d89e3f49394251a14873b0b6e5b2_>::RunTask )
      {
        CMultitaskingViewTaskCallback<_lambda_84b5d89e3f49394251a14873b0b6e5b2_>::RunTask((__int64)v5);
      }
      else
      {
        v2(v5, v4);
      }
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewManager>::InternalRelease(&v4);
  }
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v5);
}
