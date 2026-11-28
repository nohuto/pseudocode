/*
 * XREFs of ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x1804D1774
 * Callers:
 *     ?_RetrieveAppCommands@SettingsController@@AEAAJXZ @ 0x1804CA5CC (-_RetrieveAppCommands@SettingsController@@AEAAJXZ.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x1804CA950 (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180029088 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     Template_z @ 0x1800830F4 (Template_z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801778B0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?WriteApplicationProvidedEntryPoints@CSettingsSqm@@SAXPEBG0PEAUtagSETTING_COMMAND@@K@Z @ 0x1804CAF88 (-WriteApplicationProvidedEntryPoints@CSettingsSqm@@SAXPEBG0PEAUtagSETTING_COMMAND@@K@Z.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1804D0BE4 (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x1805B6670 (-Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetApplicationCommands(
        const unsigned __int16 **a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3,
        bool *a4)
{
  struct CSettingsWidget ***v6; // rbx
  unsigned int v8; // r14d
  int v9; // edi
  struct CSettingsWidget **v10; // r12
  const unsigned __int16 *v11; // rcx
  int v12; // ebx
  __int64 v13; // rcx
  unsigned int i; // ebx
  unsigned int v15; // edx
  HWND v16; // rcx
  __int64 v17; // rcx
  void *v18; // rcx
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  struct CSettingsWidget *v22; // [rsp+40h] [rbp-40h] BYREF
  const unsigned __int16 *v23[3]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD Parameter[4]; // [rsp+60h] [rbp-20h] BYREF
  void *v26; // [rsp+D0h] [rbp+50h] BYREF
  int v27; // [rsp+D8h] [rbp+58h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v6 = a2;
  if ( a4 )
    *a4 = 0;
  v26 = 0LL;
  v8 = 0;
  if ( is_mul_ok(8uLL, 8uLL) )
  {
    v9 = CTCoAllocPolicy::Alloc((void *)8, 1, 0x40uLL, &v26);
    if ( v9 >= 0 )
    {
      v10 = (struct CSettingsWidget **)v26;
      if ( *((_DWORD *)a1 + 4) == 1 )
      {
        CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(Parameter, a1[22], 0x1770u);
        v11 = a1[3];
        v21 = 0LL;
        if ( (int)QueryWindowService(v11, &IID_IImmersiveSettings, &GUID_7665c60a_c9a7_4306_ae31_bf520214fa71, &v21) >= 0 )
        {
          v9 = 0;
          if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21) >= 0 )
          {
            pv = 0LL;
            LODWORD(v26) = 0;
            v12 = (*(__int64 (__fastcall **)(__int64, LPVOID *, void **, int *))(*(_QWORD *)v21 + 32LL))(
                    v21,
                    &pv,
                    &v26,
                    &v27);
            CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
            if ( v12 >= 0 )
            {
              if ( a4 )
                *a4 = v27 != 0;
              CSettingsSqm::WriteApplicationProvidedEntryPoints(
                a1[22],
                a1[9],
                (struct tagSETTING_COMMAND *)pv,
                (unsigned int)v26);
              for ( i = 0; i < (unsigned int)v26; ++i )
              {
                if ( v8 >= 8 )
                  break;
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                  Template_z(v13, &Settings_GetAppCommands_Info, *((const wchar_t **)pv + 2 * i));
                v23[2] = (const unsigned __int16 *)-1LL;
                v23[1] = (const unsigned __int16 *)-1LL;
                v15 = *((_DWORD *)pv + 4 * i + 2);
                v16 = (HWND)a1[3];
                v23[0] = *((const unsigned __int16 **)pv + 2 * i);
                if ( (int)CSettingItemActionWidget::Create(v16, v15, v23[0], &v22) >= 0 )
                {
                  v17 = v8++;
                  v10[v17] = v22;
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
              }
            }
            v18 = pv;
            pv = 0LL;
            CoTaskMemFree(v18);
            v6 = a2;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      }
      *v6 = v10;
      *a3 = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v9;
}
