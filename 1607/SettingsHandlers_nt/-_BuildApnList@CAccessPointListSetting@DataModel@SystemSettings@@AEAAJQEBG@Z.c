/*
 * XREFs of ?_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z @ 0x1800A1ED8
 * Callers:
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A4E38 (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?Add@?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAA_KAEBQEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@Z @ 0x18009CD70 (-Add@-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_PO.c)
 *     ?_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A1898 (-_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ?GetOperatorByInterfaceGuid@@YAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x1802AC248 (-GetOperatorByInterfaceGuid@@YAJAEBU_GUID@@PEAPEAUIOperator@@@Z.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_BuildApnList(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        const wchar_t *a2)
{
  SystemSettings::DataModel::CAccessPointListSetting *v2; // r13
  int *Value; // r12
  int *v4; // rbx
  unsigned int v5; // ecx
  void *v6; // rcx
  int OperatorByInterfaceGuid; // esi
  unsigned __int64 i; // rdi
  __int64 v9; // rdi
  _QWORD *v10; // rax
  __int64 v11; // r15
  __int64 v12; // rdi
  __int64 v13; // rsi
  int v14; // eax
  __int64 v15; // rsi
  int v16; // eax
  unsigned int v17; // ecx
  __int64 v18; // rcx
  unsigned int v19; // ecx
  __int64 v20; // rcx
  unsigned int v21; // edx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // [rsp+30h] [rbp-98h] BYREF
  __int64 v26; // [rsp+38h] [rbp-90h] BYREF
  __int64 v27; // [rsp+40h] [rbp-88h]
  __int64 v28; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int64 v29; // [rsp+50h] [rbp-78h]
  struct IOperator *v30; // [rsp+58h] [rbp-70h] BYREF
  int *p_TlsValue; // [rsp+60h] [rbp-68h]
  int TlsValue; // [rsp+68h] [rbp-60h] BYREF
  int v33; // [rsp+70h] [rbp-58h] BYREF
  int *v34; // [rsp+78h] [rbp-50h]
  __int64 v35; // [rsp+80h] [rbp-48h]
  _QWORD *v36; // [rsp+88h] [rbp-40h]
  char v39; // [rsp+E0h] [rbp+18h]
  DWORD v40; // [rsp+E8h] [rbp+20h] BYREF

  v35 = -2LL;
  v2 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v40 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v40 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v4 = Value;
  v34 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Cu,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v2);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Cu,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v5],
        v2);
  }
  v30 = 0LL;
  v39 = 0;
  *((_QWORD *)v2 + 31) = 0LL;
  v6 = (void *)*((_QWORD *)v2 + 106);
  if ( v6 )
  {
    free(v6);
    *((_QWORD *)v2 + 106) = 0LL;
  }
  *((_QWORD *)v2 + 107) = 0LL;
  *((_QWORD *)v2 + 108) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  OperatorByInterfaceGuid = GetOperatorByInterfaceGuid((const struct _GUID *)((char *)v2 + 264), &v30);
  if ( OperatorByInterfaceGuid >= 0 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    OperatorByInterfaceGuid = (*(__int64 (__fastcall **)(struct IOperator *, __int64 *))(*(_QWORD *)v30 + 48LL))(
                                v30,
                                &v26);
    if ( OperatorByInterfaceGuid >= 0 )
    {
      for ( i = 0LL; ; i = v29 + 1 )
      {
        v29 = i;
        if ( i >= (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 24LL))(v26) )
          break;
        if ( OperatorByInterfaceGuid < 0 )
          goto LABEL_59;
        v25 = 0LL;
        v9 = v26;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        if ( (*(int (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, v29, &v25) >= 0
          && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v25 + 56LL))(v25) )
        {
          v10 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
          v11 = (__int64)v10;
          v36 = v10;
          if ( v10 )
          {
            *v10 = 0LL;
            v10[1] = 0LL;
            v10[2] = 0LL;
            v10[3] = 0LL;
            v10[4] = 0LL;
            v10[5] = 0LL;
            v10[6] = 0LL;
            v10[7] = 0LL;
            v10[8] = 0LL;
            v10[9] = 0LL;
            v10[10] = 0LL;
            v10[11] = 0LL;
          }
          else
          {
            v11 = 0LL;
          }
          v28 = v11;
          if ( v11 )
          {
            OperatorByInterfaceGuid = 0;
            LODWORD(v27) = 0;
            v12 = v25;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11);
            *(_QWORD *)(v11 + 8) = -1LL;
            *(_QWORD *)(v11 + 16) = -1LL;
            if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, v11) < 0 )
            {
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              {
                v19 = 5 * (*Value + 1);
                if ( v19 > 0x1E1 )
                  v20 = 0LL;
                else
                  v20 = 479LL - v19;
                WPP_SF_sD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  97,
                  (unsigned int)&WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
                  (unsigned int)&asc_180390020[v20],
                  0);
              }
            }
            else
            {
              if ( a2 )
              {
                if ( !_wcsnicmp(a2, *(const wchar_t **)v11, 0x15uLL) )
                {
                  v39 = 1;
                  *((_QWORD *)v2 + 31) = v29;
                  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v25 + 56LL))(v25) )
                    *((_BYTE *)v2 + 242) = 0;
                }
              }
              v13 = v25;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11 + 24);
              *(_QWORD *)(v11 + 32) = -1LL;
              *(_QWORD *)(v11 + 40) = -1LL;
              v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 32LL))(v13, v11 + 24);
              if ( v14 < 0
                && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  93LL,
                  &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
                  (unsigned int)v14);
              }
              v15 = v25;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11 + 72);
              *(_QWORD *)(v11 + 80) = -1LL;
              *(_QWORD *)(v11 + 88) = -1LL;
              v16 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 48LL))(v15, v11 + 72);
              if ( v16 < 0
                && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  94LL,
                  &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
                  (unsigned int)v16);
              }
              if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 88LL))(v25, v11 + 96) < 0 )
              {
                *(_DWORD *)(v11 + 96) = 0;
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                {
                  v17 = 5 * (*Value + 1);
                  if ( v17 > 0x1E1 )
                    v18 = 0LL;
                  else
                    v18 = 479LL - v17;
                  WPP_SF_sD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    95,
                    (unsigned int)&WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
                    (unsigned int)&asc_180390020[v18],
                    0);
                }
              }
              try
              {
                ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::Add(
                  (_QWORD *)v2 + 106,
                  &v28);
                v11 = 0LL;
                v28 = 0LL;
              }
              catch ( ATL::CAtlException v33 )
              {
                LODWORD(v27) = v33;
                if ( v33 < 0
                  && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                {
                  v23 = (unsigned int)(5 * (*p_TlsValue + 1));
                  if ( (unsigned int)v23 > 0x1E1 )
                    v24 = 0LL;
                  else
                    v24 = 479 - v23;
                  WPP_SF_sD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    96,
                    (unsigned int)&WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
                    (unsigned int)&asc_180390020[v24],
                    v33);
                }
                v2 = this;
                Value = p_TlsValue;
                v4 = v34;
                OperatorByInterfaceGuid = v27;
                v11 = v28;
                goto LABEL_51;
              }
              OperatorByInterfaceGuid = v27;
            }
          }
          else
          {
            OperatorByInterfaceGuid = -2147024882;
          }
LABEL_51:
          v28 = 0LL;
          v27 = v11;
          if ( v11 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11 + 72);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11 + 48);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11 + 24);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11);
            operator delete((void *)v11);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      }
      if ( OperatorByInterfaceGuid >= 0 )
      {
        OperatorByInterfaceGuid = SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList(v2);
        if ( OperatorByInterfaceGuid >= 0 && a2 && !v39 )
        {
          *((_QWORD *)v2 + 31) = *((_QWORD *)v2 + 107) - 1LL;
          *((_BYTE *)v2 + 241) = 1;
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v2 + 4, (const WCHAR *)&stru_180344A18);
        }
      }
    }
LABEL_59:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v21 = 5 * *Value;
    if ( v21 > 0x1E1 )
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x62u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v2,
        OperatorByInterfaceGuid);
    else
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x62u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v21],
        v2,
        OperatorByInterfaceGuid);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  if ( v4 )
    --*v4;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v40);
  return (unsigned int)OperatorByInterfaceGuid;
}
