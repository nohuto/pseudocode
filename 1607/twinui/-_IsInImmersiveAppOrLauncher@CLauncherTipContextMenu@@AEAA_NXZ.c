/*
 * XREFs of ?_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AEAA_NXZ @ 0x1804041CC
 * Callers:
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x180403BB4 (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CLauncherTipContextMenu::_IsInImmersiveAppOrLauncher(CLauncherTipContextMenu *this)
{
  char v1; // bl
  void **v2; // rsi
  HRESULT Service; // eax
  int v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = (void **)((char *)this + 120);
  Service = 0;
  if ( *((_QWORD *)this + 15)
    || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 15),
        Service = IUnknown_QueryService(
                    *((IUnknown **)this + 1),
                    (const GUID *const)&SID_ImmersiveLauncher,
                    &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                    v2),
        Service >= 0) )
  {
    if ( !*((_QWORD *)this + 16) )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
      Service = IUnknown_QueryService(
                  *((IUnknown **)this + 1),
                  &IID_IImmersiveSystemMode,
                  &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
                  (void **)this + 16);
    }
    if ( Service >= 0 && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)*v2 + 56LL))(*v2, &v6) >= 0 )
    {
      if ( v6 )
      {
        return 1;
      }
      else if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 16) + 24LL))(*((_QWORD *)this + 16), &v7) >= 0 )
      {
        return v7 == 1;
      }
    }
  }
  return v1;
}
