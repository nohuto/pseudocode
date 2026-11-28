/*
 * XREFs of ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x1804C7730
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?_InitializeUIThread@CSettingsFlow@@IEAAJXZ @ 0x180165C1C (-_InitializeUIThread@CSettingsFlow@@IEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IEAAKXZ @ 0x180165D44 (-InternalRelease@-$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$InvokeAsync@V_lambda_4b52c297514503922703149595c959d6_@@@UIThreadInvoker@@QEBAJAEBV_lambda_4b52c297514503922703149595c959d6_@@@Z @ 0x1804C6FA8 (--$InvokeAsync@V_lambda_4b52c297514503922703149595c959d6_@@@UIThreadInvoker@@QEBAJAEBV_lambda_4b.c)
 *     _lambda_4b52c297514503922703149595c959d6_::__lambda_4b52c297514503922703149595c959d6_ @ 0x1804C70A8 (_lambda_4b52c297514503922703149595c959d6_--__lambda_4b52c297514503922703149595c959d6_.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C7468 (-AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSettingsFlow::Show(CSettingsFlow *this, struct IImmersiveMonitor *a2, int a3, unsigned __int16 *a4)
{
  int v8; // ebx
  const struct _GUID *v9; // rdx
  __int64 v10; // r8
  HWND *v11; // rcx
  void *v13; // [rsp+20h] [rbp-40h] BYREF
  struct IImmersiveMonitor *v14; // [rsp+28h] [rbp-38h] BYREF
  char *v15; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v16[8]; // [rsp+38h] [rbp-28h] BYREF
  struct IImmersiveMonitor *v17; // [rsp+40h] [rbp-20h] BYREF
  int v18; // [rsp+48h] [rbp-18h]
  unsigned __int16 *v19; // [rsp+50h] [rbp-10h]
  SizeConversionViewInfo *v20; // [rsp+90h] [rbp+30h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_SettingsFlow_Start);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  if ( *((_QWORD *)this + 3) || (v8 = CSettingsFlow::_InitializeUIThread((CSettingsFlow *)((char *)this - 64)), v8 >= 0) )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<ISettingsFlowController>::InternalRelease((__int64 *)&v13);
    v8 = CAgileObjectContainer::AutoQueryInterface(*((CAgileObjectContainer **)this + 6), v9, &v13);
    if ( v8 >= 0 )
    {
      v10 = *((_QWORD *)this - 7);
      v20 = 0LL;
      v8 = CMarshaledInterface::Marshal((__int64 *)&v20, (__int64)&GUID_00000000_0000_0000_c000_000000000046, v10, 2);
      if ( v8 >= 0 )
      {
        v14 = a2;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v14);
        v15 = (char *)this - 64;
        AgileGitPtr::AgileGitPtr((AgileGitPtr *)v16, (const struct AgileGitPtr *)&v20);
        v17 = a2;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v17);
        v11 = (HWND *)*((_QWORD *)this + 3);
        v18 = a3;
        v19 = a4;
        v8 = UIThreadInvoker::InvokeAsync<_lambda_4b52c297514503922703149595c959d6_>(v11, (__int64)&v15);
        lambda_4b52c297514503922703149595c959d6_::__lambda_4b52c297514503922703149595c959d6_((__int64)&v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      }
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v20);
    }
    Microsoft::WRL::ComPtr<ISettingsFlowController>::InternalRelease((__int64 *)&v13);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_SettingsFlow_Stop);
  return (unsigned int)v8;
}
