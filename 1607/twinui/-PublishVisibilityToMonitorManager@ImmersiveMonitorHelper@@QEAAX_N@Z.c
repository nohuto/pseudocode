/*
 * XREFs of ?PublishVisibilityToMonitorManager@ImmersiveMonitorHelper@@QEAAX_N@Z @ 0x180034538
 * Callers:
 *     ?PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z @ 0x18004E644 (-PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z @ 0x180034770 (-LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ImmersiveMonitorHelper::PublishVisibilityToMonitorManager(ImmersiveMonitorHelper *this, char a2)
{
  unsigned int v3; // edi
  __int64 (__fastcall *v5)(CImmersiveMonitorManager *__hidden, int); // rax
  CImmersiveMonitorManager *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, CImmersiveMonitorManager **))this + 6))(
         *((_QWORD *)this + 6),
         &GUID_ad23ddfb_50f1_4f9f_ba1f_dda292ae0b6a,
         &v6) >= 0 )
  {
    LOBYTE(v3) = a2 != 0;
    v5 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *__hidden, int))(*(_QWORD *)v6 + 24LL);
    if ( v5 == CImmersiveMonitorManager::LauncherVisibilityChanged )
      CImmersiveMonitorManager::LauncherVisibilityChanged(v6, v3);
    else
      v5(v6, v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
}
