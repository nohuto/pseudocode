/*
 * XREFs of ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18039762C
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180397CD8 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x18027F7D4 (-WinRtPlacementToFlyoutPlacement@@YA-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 *     ??$As@UIObjectWithWindowRect@@@?$ComPtr@UILauncherUIOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindowRect@@@WRL@Microsoft@@@Details@12@@Z @ 0x180392A50 (--$As@UIObjectWithWindowRect@@@-$ComPtr@UILauncherUIOptions@System@Windows@@@WRL@Microsoft@@QEBA.c)
 *     ?_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AEAA_NXZ @ 0x1803974E8 (-_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AEAA_NXZ.c)
 *     ?_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback@CImmersiveOpenWithUI@@AEAAJPEAUtagRECT@@PEAW4DISPLAY_DEVICE_TYPE@@@Z @ 0x180399BB8 (-_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback@CImmersiveOpenWithUI@@AEAAJPEAUt.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndPositionPopup(CImmersiveOpenWithUI *this)
{
  __int32 v2; // esi
  HRESULT v3; // ebx
  char v4; // r13
  bool v5; // r12
  const WCHAR *FileNameW; // rax
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rdx
  unsigned int v10; // r15d
  LPVOID v11; // rdi
  __int64 v12; // rbx
  LPVOID v13; // rdi
  unsigned int *v14; // rbx
  int v15; // eax
  int v16; // ecx
  int v17; // ebx
  LANGID UserDefaultUILanguage; // ax
  LONG v19; // eax
  LONG v20; // eax
  LPVOID v21; // rdi
  __int64 v23; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A8h] BYREF
  _DWORD v29[2]; // [rsp+68h] [rbp-A0h] BYREF
  float v30[2]; // [rsp+70h] [rbp-98h] BYREF
  _DWORD v31[2]; // [rsp+78h] [rbp-90h] BYREF
  struct tagRECT v32; // [rsp+80h] [rbp-88h] BYREF
  float v33; // [rsp+90h] [rbp-78h] BYREF
  float v34; // [rsp+94h] [rbp-74h]
  __int128 v35; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v36[3]; // [rsp+B0h] [rbp-58h] BYREF
  WCHAR Filename[264]; // [rsp+C8h] [rbp-40h] BYREF

  v2 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  v4 = 1;
  if ( v3 >= 0 )
  {
    v5 = 0;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      FileNameW = PathFindFileNameW(Filename);
      v5 = CompareStringOrdinal(FileNameW, -1, L"OPENWITH.EXE", -1, 1) == 2;
    }
    if ( *((_QWORD *)this + 32) )
    {
      if ( (*((_BYTE *)this + 504) & 1) == 0
        && CImmersiveOpenWithUI::_CaptureHintAppInfoAndReportIfPresent((HSTRING *)this) )
      {
        *((_DWORD *)this + 126) |= 0x20u;
      }
      v7 = *((_QWORD *)this + 32);
      v23 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 80LL))(v7, &v23);
      if ( v3 >= 0 && v23 )
      {
        v28 = 0LL;
        v35 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<Windows::System::ILauncherUIOptions>::As<IObjectWithWindowRect>(&v23, &v28) < 0
          || (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v28 + 32LL))(v28, &v35) < 0 )
        {
          v3 = -2147467259;
        }
        else
        {
          *((_DWORD *)this + 123) = 1;
          if ( v5 )
            dword_180788174 = GetScaleFactorForDevice(1LL);
          v8 = v23;
          v26 = 0LL;
          v36[0] = 0LL;
          v36[1] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, &v26) >= 0
            && v26
            && (*(int (__fastcall **)(__int64, float *))(*(_QWORD *)v26 + 48LL))(v26, &v33) >= 0 )
          {
            v9 = *((_QWORD *)this + 6);
            v4 = 0;
            v33 = v33 + (float)(int)v35;
            v34 = v34 + (float)SDWORD1(v35);
            ScaleAndMapRelativeRectForDevice(1LL, v9, &v33, v36);
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v23 + 80LL))(v23, &v27) < 0 )
              v10 = 1;
            else
              v10 = WinRtPlacementToFlyoutPlacement(v27);
            v11 = ppv;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
            v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD *, _QWORD, char *))(*(_QWORD *)v11 + 48LL))(
                   v11,
                   *((_QWORD *)this + 6),
                   v36,
                   v10,
                   (char *)this + 64);
          }
          else
          {
            v12 = v23;
            v25 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
            v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, &v25);
            if ( v3 >= 0 )
            {
              if ( v25 )
              {
                v4 = 0;
                v3 = (*(__int64 (__fastcall **)(__int64, float *))(*(_QWORD *)v25 + 48LL))(v25, v30);
                if ( v3 >= 0 )
                {
                  v13 = ppv;
                  v31[0] = v35 + (int)v30[0];
                  v31[1] = DWORD1(v35) + (int)v30[1];
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
                  v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _DWORD *, char *))(*(_QWORD *)v13 + 64LL))(
                         v13,
                         *((_QWORD *)this + 6),
                         v31,
                         (char *)this + 64);
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    }
    if ( v3 >= 0 && v4 )
    {
      v14 = (unsigned int *)((char *)this + 492);
      CImmersiveOpenWithUI::_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback(
        this,
        &v32,
        (enum DISPLAY_DEVICE_TYPE *)this + 123);
      if ( v5 )
        dword_180788174 = GetScaleFactorForDevice(*v14);
      v15 = ScaleRelativePixelsForDevice(*v14);
      v16 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
      v17 = v15;
      if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
      {
        UserDefaultUILanguage = GetUserDefaultUILanguage();
        `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
        if ( UserDefaultUILanguage && (unsigned int)IsBiDiLocale(UserDefaultUILanguage) )
          v2 = 1;
        _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v2);
        v16 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
      }
      v19 = v32.right - v32.left;
      if ( v16 == 1 )
        v20 = v17 + v19;
      else
        v20 = v19 - v17;
      v21 = ppv;
      v29[0] = v32.left + v20 / 2;
      v29[1] = v32.top + (v32.bottom - v32.top) / 4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
      v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _DWORD *, char *))(*(_QWORD *)v21 + 64LL))(
             v21,
             0LL,
             v29,
             (char *)this + 64);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
