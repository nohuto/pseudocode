/*
 * XREFs of ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345@V2345@V2345@V2345@V2345@V2345@V2345@@WRL@Microsoft@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x180040860
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800342E8 (--_GASYNC_PARAMS@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@.c)
 *     ??4?$ComPtr@V?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAV?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x18003A91C (--4-$ComPtr@V-$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSe.c)
 *     ?DoAsyncWorkInternal@?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345@V2345@V2345@V2345@V2345@V2345@V2345@@WRL@Microsoft@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@PEAG@Z @ 0x18003C10C (-DoAsyncWorkInternal@-$CGetValueAsyncHelper@V-$RuntimeClass@UIInspectable@@VNil@Details@WRL@Micr.c)
 */

signed int __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::StartGetValueAsyncWork(
        __int64 a1,
        const WCHAR *a2,
        RTL_SRWLOCK *a3)
{
  signed int result; // eax
  const WCHAR *v5; // rsi
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  bool v9; // sf

  result = _InterlockedExchange((volatile __int32 *)(a1 + 32), 1);
  v5 = a2;
  if ( !result )
  {
    LOBYTE(a2) = 1;
    (*((void (__fastcall **)(RTL_SRWLOCK *, const WCHAR *))a3->Ptr + 21))(a3, a2);
    v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      *v7 = 0LL;
      v7[1] = 0LL;
      v7[2] = 0LL;
    }
    else
    {
      v8 = 0LL;
    }
    if ( !v8 )
      return SystemSettings::DataModel::CGetValueAsyncHelper<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::DoAsyncWorkInternal(
               a1,
               a3,
               v5);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>>::operator=(
      v8 + 1,
      (__int64)a3);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>>::operator=(
      v8,
      a1);
    v8[3] = 0LL;
    if ( v5 && SHStrDupW(v5, (LPWSTR *)v8 + 2) < 0 )
      goto LABEL_12;
    result = SHQueueUserWorkItem(
               SystemSettings::DataModel::CGetValueAsyncHelper<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::s_GetValueAsyncThread,
               v8,
               0LL,
               0LL,
               0LL,
               0LL,
               16);
    if ( !result )
    {
      result = GetLastError();
      v9 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v9 = result < 0;
      }
      if ( v9 )
      {
LABEL_12:
        SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::ASYNC_PARAMS::`scalar deleting destructor'(v8);
        return SystemSettings::DataModel::CGetValueAsyncHelper<Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::DoAsyncWorkInternal(
                 a1,
                 a3,
                 v5);
      }
    }
  }
  return result;
}
