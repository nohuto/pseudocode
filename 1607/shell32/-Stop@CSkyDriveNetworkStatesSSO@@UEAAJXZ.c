/*
 * XREFs of ?Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ @ 0x180065B30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHChangeNotifyDeregister @ 0x1800589C0 (SHChangeNotifyDeregister.c)
 *     ?DisableNetworkHandler@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x1800656B4 (-DisableNetworkHandler@CSkyDriveNetworkStatesSSO@@AEAAJXZ.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x18008B27C (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::Stop(CSkyDriveNetworkStatesSSO *this)
{
  __int64 v2; // rcx
  const void *v3; // rcx
  void *v4; // rcx
  ULONG v5; // ecx
  HWND v6; // rcx

  v2 = *((_QWORD *)this + 11);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 11);
  }
  if ( *((_QWORD *)this + 9) )
  {
    CSkyDriveNetworkStatesSSO::DisableNetworkHandler(this);
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 8);
  }
  v3 = (const void *)*((_QWORD *)this + 13);
  if ( v3 )
  {
    UnmapViewOfFile(v3);
    *((_QWORD *)this + 13) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 15);
  if ( v4 )
  {
    UnregisterPowerSettingNotification(v4);
    *((_QWORD *)this + 15) = 0LL;
  }
  v5 = *((_DWORD *)this + 20);
  if ( v5 )
  {
    SHChangeNotifyDeregister(v5);
    *((_DWORD *)this + 20) = 0;
  }
  v6 = (HWND)*((_QWORD *)this + 4);
  if ( v6 )
  {
    DestroyWindow(v6);
    *((_QWORD *)this + 4) = 0LL;
  }
  SafeCloseHandle((void **)this + 12);
  return 0LL;
}
