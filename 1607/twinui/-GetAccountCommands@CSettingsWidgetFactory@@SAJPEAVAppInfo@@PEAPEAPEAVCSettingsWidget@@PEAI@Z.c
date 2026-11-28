/*
 * XREFs of ?GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1804D108C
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
 *     ?CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x1804D3510 (-CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccountCommands(
        const unsigned __int16 **a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3)
{
  unsigned int v3; // edi
  unsigned int v7; // esi
  int v8; // ebx
  struct CSettingsWidget **v9; // r14
  const unsigned __int16 *v10; // rcx
  __int64 v11; // rcx
  HWND v12; // rcx
  __int64 v13; // rcx
  void *v14; // rcx
  struct CSettingsWidget *v16; // [rsp+20h] [rbp-40h] BYREF
  const unsigned __int16 *v17[3]; // [rsp+28h] [rbp-38h] BYREF
  _QWORD Parameter[4]; // [rsp+40h] [rbp-20h] BYREF
  void *v19; // [rsp+A8h] [rbp+48h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+58h] BYREF

  v3 = 0;
  *a2 = 0LL;
  *a3 = 0;
  v7 = 0;
  v19 = 0LL;
  if ( is_mul_ok(5uLL, 8uLL) )
  {
    v8 = CTCoAllocPolicy::Alloc((void *)5, 1, 0x28uLL, &v19);
    if ( v8 >= 0 )
    {
      v9 = (struct CSettingsWidget **)v19;
      if ( *((_DWORD *)a1 + 4) == 1 )
      {
        CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(Parameter, a1[22], 0xBB8u);
        v10 = a1[3];
        v21 = 0LL;
        v8 = QueryWindowService(v10, &IID_IImmersiveAccountsSettings, &GUID_82cfe484_6292_4c11_8260_b36817031c9b, &v21);
        if ( v8 >= 0 )
        {
          pv = 0LL;
          LODWORD(v19) = 0;
          v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *, void **))(*(_QWORD *)v21 + 80LL))(v21, &pv, &v19);
          CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          if ( v8 >= 0 && (_DWORD)v19 )
          {
            do
            {
              if ( v7 >= 5 )
                break;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                Template_z(v11, &Accounts_GetCommands_Info, *((const wchar_t **)pv + v3));
              v17[2] = (const unsigned __int16 *)-1LL;
              v17[1] = (const unsigned __int16 *)-1LL;
              v12 = (HWND)a1[3];
              v17[0] = *((const unsigned __int16 **)pv + v3);
              if ( (int)CCommandItemWidget::CreateCommand(v12, v3, v17[0], &v16) >= 0 )
              {
                v13 = v7++;
                v9[v13] = v16;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
              ++v3;
            }
            while ( v3 < (unsigned int)v19 );
          }
          v14 = pv;
          pv = 0LL;
          CoTaskMemFree(v14);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      }
      if ( v8 >= 0 )
      {
        *a2 = v9;
        *a3 = v7;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v8;
}
