/*
 * XREFs of ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x18040AD00
 * Callers:
 *     ?ApplicationChanged@CLockScreenCallBroker@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18040A3D0 (-ApplicationChanged@CLockScreenCallBroker@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PE.c)
 *     ?OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z @ 0x18040A750 (-OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z.c)
 *     ?ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z @ 0x18040A900 (-ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z.c)
 *     ?StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z @ 0x18040AA50 (-StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z.c)
 *     ?v_WndProc@CLockScreenCallBroker@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18040B080 (-v_WndProc@CLockScreenCallBroker@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x1803F20BC (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 */

void __fastcall CLockScreenCallBroker::_ResetCallState(__int64 a1, char a2)
{
  int v4; // edx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  void *v8; // rcx
  int v9; // esi
  __int64 v10; // rdi
  __int64 v11; // rax
  void *v12; // rcx

  KillTimer(*(HWND *)(a1 + 80), 1uLL);
  KillTimer(*(HWND *)(a1 + 80), 2uLL);
  *(_QWORD *)(a1 + 200) = 0LL;
  v4 = *(_DWORD *)(a1 + 244);
  *(GUID *)(a1 + 160) = GUID_NULL;
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 264) + 32LL))(*(_QWORD *)(a1 + 264));
    *(_DWORD *)(a1 + 244) = 0;
  }
  if ( *(_DWORD *)(a1 + 248) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 272) + 80LL))(*(_QWORD *)(a1 + 272));
    *(_DWORD *)(a1 + 248) = 0;
  }
  if ( *(_DWORD *)(a1 + 252) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 296) + 32LL))(*(_QWORD *)(a1 + 296));
    *(_DWORD *)(a1 + 252) = 0;
  }
  if ( *(_DWORD *)(a1 + 256) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 320) + 48LL))(*(_QWORD *)(a1 + 320));
    *(_DWORD *)(a1 + 256) = 0;
  }
  v5 = *(_QWORD *)(a1 + 336);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 296LL))(v5, 1LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 336));
  }
  v6 = *(_QWORD *)(a1 + 360);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, 0LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 360));
  }
  v7 = *(_QWORD *)(a1 + 192);
  if ( v7 )
  {
    _InterlockedExchange((volatile __int32 *)(v7 + 16), 1);
    UnmapViewOfFile(*(LPCVOID *)(a1 + 192));
    *(_QWORD *)(a1 + 192) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 184) )
    SafeCloseHandle((void **)(a1 + 184));
  v8 = *(void **)(a1 + 176);
  if ( v8 )
  {
    SetEvent(v8);
    SafeCloseHandle((void **)(a1 + 176));
  }
  v9 = 0;
  v10 = a1 + 120;
  v11 = 0LL;
  do
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 8 * (3 * v11 + 14)));
    v12 = *(void **)v10;
    *(_BYTE *)(v10 + 8) = 0;
    if ( v12 )
    {
      DwmUnregisterThumbnail(v12);
      *(_QWORD *)v10 = 0LL;
    }
    ++v9;
    v10 += 24LL;
    v11 = v9;
  }
  while ( (unsigned __int64)v9 < 2 );
  *(_DWORD *)(a1 + 224) = 0;
  *(_DWORD *)(a1 + 228) = 1;
  CLockScreenCallBroker::_DisposeCallUI((CLockScreenCallBroker *)a1, (unsigned __int8)(a2 & 2) >> 1);
}
