/*
 * XREFs of ?_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z @ 0x1800B410C
 * Callers:
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B5804 (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Add@?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAA_KAEBQEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@Z @ 0x1800B0BC0 (-Add@-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_PO.c)
 *     ?_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B3D24 (-_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetOperatorByInterfaceGuid@@YAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x18024E6C0 (-GetOperatorByInterfaceGuid@@YAJAEBU_GUID@@PEAPEAUIOperator@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_BuildApnList(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        wchar_t *String1)
{
  const wchar_t *v2; // rsi
  SystemSettings::DataModel::CAccessPointListSetting *v3; // r15
  void *v4; // rcx
  int OperatorByInterfaceGuid; // r12d
  unsigned __int64 i; // r13
  __int64 v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rsi
  int v14; // [rsp+20h] [rbp-78h] BYREF
  __int64 v15; // [rsp+28h] [rbp-70h] BYREF
  __int64 v16; // [rsp+30h] [rbp-68h] BYREF
  struct IOperator *v17; // [rsp+38h] [rbp-60h] BYREF
  __int64 v18; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+48h] [rbp-50h]
  __int64 v20; // [rsp+50h] [rbp-48h]
  char v23; // [rsp+B0h] [rbp+18h]

  v20 = -2LL;
  v2 = String1;
  v3 = this;
  v17 = 0LL;
  v23 = 0;
  *((_QWORD *)this + 31) = 0LL;
  v4 = (void *)*((_QWORD *)this + 106);
  if ( v4 )
  {
    free(v4);
    *((_QWORD *)v3 + 106) = 0LL;
  }
  *((_QWORD *)v3 + 107) = 0LL;
  *((_QWORD *)v3 + 108) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  OperatorByInterfaceGuid = GetOperatorByInterfaceGuid((const struct _GUID *)((char *)v3 + 264), &v17);
  if ( OperatorByInterfaceGuid >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    OperatorByInterfaceGuid = (*(__int64 (__fastcall **)(struct IOperator *, __int64 *))(*(_QWORD *)v17 + 48LL))(
                                v17,
                                &v16);
    if ( OperatorByInterfaceGuid >= 0 )
    {
      for ( i = 0LL; ; ++i )
      {
        v19 = i;
        if ( i >= (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16) )
          break;
        if ( OperatorByInterfaceGuid < 0 )
          goto LABEL_31;
        v15 = 0LL;
        v7 = v16;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        if ( (*(int (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, i, &v15) >= 0
          && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v15 + 56LL))(v15) )
        {
          v8 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
          v9 = (__int64)v8;
          if ( v8 )
          {
            *v8 = 0LL;
            v8[1] = 0LL;
            v8[2] = 0LL;
            v8[3] = 0LL;
            v8[4] = 0LL;
            v8[5] = 0LL;
            v8[6] = 0LL;
            v8[7] = 0LL;
            v8[8] = 0LL;
            v8[9] = 0LL;
            v8[10] = 0LL;
            v8[11] = 0LL;
          }
          else
          {
            v9 = 0LL;
          }
          v18 = v9;
          if ( v9 )
          {
            OperatorByInterfaceGuid = 0;
            v10 = v15;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9);
            *(_QWORD *)(v9 + 8) = -1LL;
            *(_QWORD *)(v9 + 16) = -1LL;
            if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, v9) >= 0 )
            {
              if ( v2 )
              {
                if ( !_wcsnicmp(v2, *(const wchar_t **)v9, 0x15uLL) )
                {
                  v23 = 1;
                  *((_QWORD *)v3 + 31) = i;
                  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v15 + 56LL))(v15) )
                    *((_BYTE *)v3 + 242) = 0;
                }
              }
              v11 = v15;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9 + 24);
              *(_QWORD *)(v9 + 32) = -1LL;
              *(_QWORD *)(v9 + 40) = -1LL;
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, v9 + 24);
              v12 = v15;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9 + 72);
              *(_QWORD *)(v9 + 80) = -1LL;
              *(_QWORD *)(v9 + 88) = -1LL;
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 48LL))(v12, v9 + 72);
              if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 88LL))(v15, v9 + 96) < 0 )
                *(_DWORD *)(v9 + 96) = 0;
              try
              {
                ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::Add(
                  (_QWORD *)v3 + 106,
                  &v18);
                v9 = 0LL;
                v18 = 0LL;
              }
              catch ( ATL::CAtlException v14 )
              {
                v3 = this;
                OperatorByInterfaceGuid = v14;
                i = v19;
                v9 = v18;
              }
              v2 = String1;
            }
          }
          else
          {
            OperatorByInterfaceGuid = -2147024882;
          }
          if ( v9 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9 + 72);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9 + 48);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9 + 24);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9);
            operator delete((void *)v9);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
      if ( OperatorByInterfaceGuid >= 0 )
      {
        OperatorByInterfaceGuid = SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList(v3);
        if ( OperatorByInterfaceGuid >= 0 && v2 && !v23 )
        {
          *((_QWORD *)v3 + 31) = *((_QWORD *)v3 + 107) - 1LL;
          *((_BYTE *)v3 + 241) = 1;
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CAccessPointListSetting *)((char *)v3 + 32),
            (const WCHAR *)&stru_1802F59A0);
        }
      }
    }
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)OperatorByInterfaceGuid;
}
