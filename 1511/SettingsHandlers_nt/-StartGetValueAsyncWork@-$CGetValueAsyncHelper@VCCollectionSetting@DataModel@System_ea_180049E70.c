/*
 * XREFs of ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x180049E70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@V?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAV?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x18003A91C (--4-$ComPtr@V-$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSe.c)
 *     ?DoAsyncWorkInternal@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@PEAG@Z @ 0x180047688 (-DoAsyncWorkInternal@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataMo.c)
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800709F8 (--_GASYNC_PARAMS@-$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@Syste.c)
 */

// Hidden C++ exception states: #wind=1
signed int __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::StartGetValueAsyncWork(
        __int64 a1,
        const WCHAR *a2,
        RTL_SRWLOCK *a3)
{
  const WCHAR *v4; // rsi
  signed int result; // eax
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  bool v9; // sf

  v4 = a2;
  result = _InterlockedExchange((volatile __int32 *)(a1 + 192), 1);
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
      return SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::DoAsyncWorkInternal(
               a1,
               a3,
               v4);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>>::operator=(
      v8 + 1,
      (__int64)a3);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>>::operator=(
      v8,
      a1);
    v8[3] = 0LL;
    if ( v4 && SHStrDupW(v4, (LPWSTR *)v8 + 2) < 0 )
      goto LABEL_12;
    result = SHQueueUserWorkItem(
               SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::s_GetValueAsyncThread,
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
        SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::ASYNC_PARAMS::`scalar deleting destructor'(v8);
        return SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::DoAsyncWorkInternal(
                 a1,
                 a3,
                 v4);
      }
    }
  }
  return result;
}
