/*
 * XREFs of ?_Initialize@CMeteredSettingSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180184A1C
 * Callers:
 *     ?OnSingletonInit@CMeteredSettingSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180184470 (-OnSingletonInit@CMeteredSettingSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x180049D18 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?IsSyncOnPaidNetworkAllowedByGroupPolicy@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801843F0 (-IsSyncOnPaidNetworkAllowedByGroupPolicy@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAA_.c)
 *     ?_GetPolicySkipGroupPolicyCheck@CRoamingOptionsCoreBase@DataModel@SystemSettings@@AEAA?AW4SETTING_SYNC_POLICY_FLAGS@@XZ @ 0x1801849A4 (-_GetPolicySkipGroupPolicyCheck@CRoamingOptionsCoreBase@DataModel@SystemSettings@@AEAA-AW4SETTIN.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMeteredSettingSingleton::_Initialize(
        SystemSettings::DataModel::CMeteredSettingSingleton *this)
{
  unsigned int v1; // edi
  _QWORD *v3; // rbp
  _QWORD *v4; // rbx
  char v5; // bl
  bool v6; // zf
  char v7; // al
  char v8; // al
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v3 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
    v4[2] = 0LL;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>((__int64)v4);
    v3 = v4;
    *v4 = &SystemSettings::DataModel::CRoamingOptionsCoreBase::`vftable';
    v4[2] = 0LL;
  }
  v10 = *((_QWORD *)this + 21);
  v11 = 0LL;
  *((_QWORD *)this + 21) = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  if ( *((_QWORD *)this + 21) )
  {
    v5 = 1;
    if ( !(unsigned int)IsSettingSyncEnabledSkipUserPolicyCheck(0LL)
      || (v6 = (unsigned int)IsRoamingEnabled(0LL) == 0, v7 = 1, v6) )
    {
      v7 = 0;
    }
    *((_BYTE *)this + 176) = v7;
    if ( !SystemSettings::DataModel::CRoamingOptionsCoreBase::IsSyncOnPaidNetworkAllowedByGroupPolicy(qword_1803BB108)
      || (v6 = (SystemSettings::DataModel::CRoamingOptionsCoreBase::_GetPolicySkipGroupPolicyCheck(qword_1803BB108) & 1) == 0,
          v8 = 1,
          v6) )
    {
      v8 = 0;
    }
    *((_BYTE *)this + 177) = v8;
    if ( !SystemSettings::DataModel::CRoamingOptionsCoreBase::IsSyncOnPaidNetworkAllowedByGroupPolicy(qword_1803BB108)
      || (SystemSettings::DataModel::CRoamingOptionsCoreBase::_GetPolicySkipGroupPolicyCheck(qword_1803BB108) & 2) == 0 )
    {
      v5 = 0;
    }
    *((_BYTE *)this + 178) = v5;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
