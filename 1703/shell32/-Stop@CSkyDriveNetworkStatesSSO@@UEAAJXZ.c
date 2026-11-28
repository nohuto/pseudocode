/*
 * XREFs of ?Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ @ 0x180021E60
 * Callers:
 *     <none>
 * Callees:
 *     ?DisableNetworkHandler@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x180021F8C (-DisableNetworkHandler@CSkyDriveNetworkStatesSSO@@AEAAJXZ.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x180024538 (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 *     SHChangeNotifyDeregister @ 0x1800247B0 (SHChangeNotifyDeregister.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::Stop(CSkyDriveNetworkStatesSSO *this)
{
  __int64 v2; // rcx
  const void *v3; // rcx
  void *v4; // rcx
  ULONG v5; // ecx
  HWND v6; // rcx

  v2 = *((_QWORD *)this + 8);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((char *)this + 64);
  }
  if ( *((_QWORD *)this + 6) )
  {
    CSkyDriveNetworkStatesSSO::DisableNetworkHandler(this);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((char *)this + 40);
  }
  v3 = (const void *)*((_QWORD *)this + 10);
  if ( v3 )
  {
    UnmapViewOfFile(v3);
    *((_QWORD *)this + 10) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 12);
  if ( v4 )
  {
    UnregisterPowerSettingNotification(v4);
    *((_QWORD *)this + 12) = 0LL;
  }
  v5 = *((_DWORD *)this + 14);
  if ( v5 )
  {
    SHChangeNotifyDeregister(v5);
    *((_DWORD *)this + 14) = 0;
  }
  v6 = (HWND)*((_QWORD *)this + 4);
  if ( v6 )
  {
    DestroyWindow(v6);
    *((_QWORD *)this + 4) = 0LL;
  }
  SafeCloseHandle((void **)this + 9);
  return 0LL;
}
