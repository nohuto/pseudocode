/*
 * XREFs of ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1804D122C
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1804CDFEC (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180029088 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     Template_z @ 0x1800830F4 (Template_z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801778B0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1804D0BE4 (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?s_FreeAccountProviderSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_PROVIDER_SETTING@@K@Z @ 0x1804D1B6C (-s_FreeAccountProviderSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_PROVIDER_SETTING@.c)
 *     ?Clear@CIconCache@@QEAAXXZ @ 0x1804D1DA0 (-Clear@CIconCache@@QEAAXXZ.c)
 *     ?Initialize@CIconCache@@QEAAJI@Z @ 0x1804D2A24 (-Initialize@CIconCache@@QEAAJI@Z.c)
 *     ?CreateAccountProvider@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG2PEAPEAVCSettingsWidget@@@Z @ 0x1804D2F40 (-CreateAccountProvider@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG2PEAPEAVCSetting.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccountProviders(
        struct AppInfo *a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3,
        unsigned __int16 **a4)
{
  unsigned int *v6; // rsi
  struct CSettingsWidget ***v7; // r15
  int v8; // ebx
  struct CSettingsWidget *v9; // rdi
  bool v10; // zf
  unsigned int v11; // r14d
  unsigned __int16 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  unsigned int v15; // esi
  __int64 v16; // rcx
  const wchar_t **v17; // r15
  void *v18; // rcx
  struct CSettingsWidget *v20; // [rsp+30h] [rbp-39h] BYREF
  __int64 v21; // [rsp+38h] [rbp-31h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int16 *v23; // [rsp+50h] [rbp-19h] BYREF
  __int64 v24; // [rsp+58h] [rbp-11h]
  __int64 v25; // [rsp+60h] [rbp-9h]
  _QWORD Parameter[11]; // [rsp+68h] [rbp-1h] BYREF
  void *v27; // [rsp+D0h] [rbp+67h] BYREF
  struct CSettingsWidget ***v28; // [rsp+D8h] [rbp+6Fh]
  unsigned int *v29; // [rsp+E0h] [rbp+77h]
  LPVOID pv; // [rsp+E8h] [rbp+7Fh] BYREF

  v29 = a3;
  v28 = a2;
  v6 = a3;
  *a2 = 0LL;
  v7 = a2;
  *a3 = 0;
  v8 = 0;
  *a4 = 0LL;
  v9 = 0LL;
  v10 = *((_DWORD *)a1 + 4) == 1;
  v11 = 0;
  v12 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  if ( !v10 )
    goto LABEL_21;
  CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
    Parameter,
    *((const unsigned __int16 **)a1 + 22),
    0xBB8u);
  v13 = *((_QWORD *)a1 + 3);
  v21 = 0LL;
  v8 = QueryWindowService(v13, &IID_IImmersiveAccountsSettings, &GUID_82cfe484_6292_4c11_8260_b36817031c9b, &v21);
  if ( v8 >= 0 )
  {
    pv = 0LL;
    LODWORD(v27) = 0;
    v14 = v21;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *, void **, unsigned __int16 **))(*(_QWORD *)v14 + 40LL))(
           v14,
           &pv,
           &v27,
           &v23);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( v8 >= 0 )
    {
      v15 = 0;
      v22[0] = 0LL;
      v22[1] = 0LL;
      v8 = CIconCache::Initialize((CIconCache *)v22, (unsigned int)v27);
      if ( v8 >= 0 )
      {
        v20 = 0LL;
        if ( is_mul_ok((unsigned int)v27, 8uLL) )
        {
          v8 = CTCoAllocPolicy::Alloc((void *)(unsigned int)v27, 1, 8LL * (unsigned int)v27, (void **)&v20);
          if ( v8 >= 0 && (v17 = (const wchar_t **)pv, (_DWORD)v27) )
          {
            v9 = v20;
            do
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                Template_z(v16, &Accounts_GetProviderCommands_Info, v17[2 * v15]);
              if ( (int)CAccountItemWidget::CreateAccountProvider(
                          a1,
                          (struct CIconCache *)v22,
                          v15,
                          v17[2 * v15],
                          v17[2 * v15 + 1],
                          &v20) >= 0 )
              {
                v16 = v11++;
                *((_QWORD *)v9 + v16) = v20;
              }
              ++v15;
            }
            while ( v15 < (unsigned int)v27 );
          }
          else
          {
            v9 = v20;
          }
        }
        else
        {
          v8 = -2147024362;
        }
      }
      CIconCache::Clear((CIconCache *)v22);
      v6 = v29;
      v7 = v28;
    }
    CSettingsWidgetFactory::s_FreeAccountProviderSettingMembers(
      (struct tagACCOUNT_PROVIDER_SETTING *)pv,
      (unsigned int)v27);
    v18 = pv;
    pv = 0LL;
    CoTaskMemFree(v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  if ( v8 >= 0 )
  {
    v12 = v23;
LABEL_21:
    *v7 = (struct CSettingsWidget **)v9;
    *v6 = v11;
    *a4 = v12;
    v23 = 0LL;
    v25 = 0LL;
    v24 = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  return (unsigned int)v8;
}
