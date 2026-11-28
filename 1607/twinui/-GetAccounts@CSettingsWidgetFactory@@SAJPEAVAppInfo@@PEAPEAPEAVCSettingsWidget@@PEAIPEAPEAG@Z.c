/*
 * XREFs of ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1804D1510
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1804CDFEC (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180029088 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801778B0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     Template_zz @ 0x18019E880 (Template_zz.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1804D0BE4 (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z @ 0x1804D1BC4 (-s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z.c)
 *     ?Clear@CIconCache@@QEAAXXZ @ 0x1804D1DA0 (-Clear@CIconCache@@QEAAXXZ.c)
 *     ?Initialize@CIconCache@@QEAAJI@Z @ 0x1804D2A24 (-Initialize@CIconCache@@QEAAJI@Z.c)
 *     ?CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@PEAPEAVCSettingsWidget@@@Z @ 0x1804D2E54 (-CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4A.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccounts(
        struct AppInfo *a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3,
        unsigned __int16 **a4)
{
  unsigned int *v6; // rsi
  struct CSettingsWidget ***v7; // r14
  int v8; // ebx
  struct CSettingsWidget **v9; // rdi
  bool v10; // zf
  unsigned int v11; // r15d
  unsigned __int16 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  unsigned int v15; // esi
  __int64 v16; // rcx
  const wchar_t **v17; // r14
  void *v18; // rcx
  void *v20; // [rsp+50h] [rbp-39h] BYREF
  __int64 v21; // [rsp+58h] [rbp-31h] BYREF
  _QWORD v22[2]; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int16 *v23; // [rsp+70h] [rbp-19h] BYREF
  __int64 v24; // [rsp+78h] [rbp-11h]
  __int64 v25; // [rsp+80h] [rbp-9h]
  _QWORD Parameter[11]; // [rsp+88h] [rbp-1h] BYREF
  void *v27; // [rsp+F0h] [rbp+67h] BYREF
  struct CSettingsWidget ***v28; // [rsp+F8h] [rbp+6Fh]
  unsigned int *v29; // [rsp+100h] [rbp+77h]
  LPVOID pv; // [rsp+108h] [rbp+7Fh] BYREF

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
    v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *, void **, unsigned __int16 **))(*(_QWORD *)v14 + 56LL))(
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
          v8 = CTCoAllocPolicy::Alloc((void *)(unsigned int)v27, 1, 8LL * (unsigned int)v27, &v20);
          if ( v8 >= 0 && (v17 = (const wchar_t **)pv, (_DWORD)v27) )
          {
            v9 = (struct CSettingsWidget **)v20;
            do
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                Template_zz(v16, &Accounts_GetAccountCommands_Info, v17[5 * v15], v17[5 * v15 + 2]);
              if ( (int)CAccountItemWidget::CreateAccount(
                          a1,
                          v22,
                          v15,
                          v17[5 * v15],
                          v17[5 * v15 + 1],
                          v17[5 * v15 + 2],
                          v17[5 * v15 + 3],
                          HIDWORD(v17[5 * v15 + 3]),
                          &v20) >= 0 )
              {
                v16 = v11++;
                v9[v16] = (struct CSettingsWidget *)v20;
              }
              ++v15;
            }
            while ( v15 < (unsigned int)v27 );
          }
          else
          {
            v9 = (struct CSettingsWidget **)v20;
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
    CSettingsWidgetFactory::s_FreeAccountSettingMembers((struct tagACCOUNT_SETTING *)pv, (unsigned int)v27);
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
    *v7 = v9;
    *v6 = v11;
    *a4 = v12;
    v23 = 0LL;
    v25 = 0LL;
    v24 = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  return (unsigned int)v8;
}
