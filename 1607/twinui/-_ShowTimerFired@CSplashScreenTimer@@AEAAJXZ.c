/*
 * XREFs of ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18002BA1C
 * Callers:
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18002B944 (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x18002B890 (-_ShowImage@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_MinLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18002BBC4 (-_MinLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1801950A0 (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenTimer::_ShowTimerFired(CSplashScreenTimer *this)
{
  int v2; // ebx
  __int64 v3; // rbx
  UINT v4; // r8d
  LSTATUS ValueW; // eax
  DWORD v6; // ecx
  LSTATUS v7; // eax
  UINT v8; // r8d
  __int64 pcbData; // [rsp+70h] [rbp+20h] BYREF
  DWORD pvData; // [rsp+78h] [rbp+28h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  if ( *((_QWORD *)this + 5) )
  {
    v2 = 0;
    if ( !*((_BYTE *)this + 74) )
    {
      v2 = CSplashScreenTimer::_ShowImage(this);
      if ( v2 >= 0 && !*((_BYTE *)this + 73) )
      {
        pcbData = *((_QWORD *)this + 5);
        v3 = pcbData;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&pcbData);
        v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
        if ( v2 >= 0 )
        {
          *((_BYTE *)this + 74) = 1;
          if ( (*((_BYTE *)this + 80) & 0x40) != 0 || (v4 = *((_DWORD *)this + 21)) == 0 || *((_BYTE *)this + 72) )
            v2 = CSplashScreenTimer::_MinLifetimeTimerFired(this);
          else
            SetTimer(*((HWND *)this + 8), 1uLL, v4, 0LL);
        }
        Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(&pcbData);
      }
    }
  }
  else
  {
    v2 = -2147418113;
  }
  if ( *((_BYTE *)this + 74) && *((_BYTE *)this + 76) )
  {
    LODWORD(pcbData) = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ActivateTimeout",
               0LL,
               0x10u,
               0LL,
               &pvData,
               (LPDWORD)&pcbData);
    v6 = pvData;
    if ( ValueW )
      v6 = 17000;
    if ( v6 && (*((_BYTE *)this + 80) & 0x10) == 0 )
    {
      pvData = 4;
      v7 = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ActivateTimeout",
             0LL,
             0x10u,
             0LL,
             &pcbData,
             &pvData);
      v8 = pcbData;
      if ( v7 )
        v8 = 17000;
      LODWORD(pcbData) = v8;
      SetTimer(*((HWND *)this + 8), 3uLL, v8, 0LL);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  return (unsigned int)v2;
}
