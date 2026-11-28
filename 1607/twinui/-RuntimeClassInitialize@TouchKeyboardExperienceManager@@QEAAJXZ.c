/*
 * XREFs of ?RuntimeClassInitialize@TouchKeyboardExperienceManager@@QEAAJXZ @ 0x1800D188C
 * Callers:
 *     ??$MakeAndInitialize@VTouchKeyboardExperienceManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVTouchKeyboardExperienceManager@@@Z @ 0x18019947C (--$MakeAndInitialize@VTouchKeyboardExperienceManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVTouch.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsSIPHostingEnabled@TouchKeyboardExperienceManager@@AEAA_NXZ @ 0x1800D17F0 (-IsSIPHostingEnabled@TouchKeyboardExperienceManager@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Release@SharedMessagePortRefPtr@@QEAAXXZ @ 0x1801A4EAC (-Release@SharedMessagePortRefPtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@SharedMessagePortRefPtr@@QEAAJW4InputCapability@@@Z @ 0x1805A59D8 (-Initialize@SharedMessagePortRefPtr@@QEAAJW4InputCapability@@@Z.c)
 *     ?GetDesktopUniqueName@@YAXPEBGPEAGK@Z @ 0x1805A5D50 (-GetDesktopUniqueName@@YAXPEBGPEAGK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchKeyboardExperienceManager::RuntimeClassInitialize(_QWORD *dwNewLong)
{
  HWND Window; // rax
  TouchKeyboardExperienceManager *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rcx
  __int64 v8; // rdx
  _QWORD *v9; // rsi
  __int64 v10; // rcx
  unsigned int v11; // r8d
  __int64 v12; // rdi
  unsigned int v13; // r8d
  __int64 v14; // rdi
  wchar_t *v15; // [rsp+28h] [rbp-E0h]
  unsigned int v16; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v17; // [rsp+70h] [rbp-98h] BYREF
  __int128 v18; // [rsp+80h] [rbp-88h] BYREF
  __int64 v19; // [rsp+90h] [rbp-78h]
  WNDCLASSEXW v20; // [rsp+98h] [rbp-70h] BYREF
  _OWORD v21[2]; // [rsp+E8h] [rbp-20h] BYREF
  wchar_t Buffer[264]; // [rsp+108h] [rbp+0h] BYREF
  wchar_t v23[264]; // [rsp+318h] [rbp+210h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+550h] [rbp+448h]

  v19 = -2LL;
  memset_0(&v20, 0, sizeof(v20));
  v16 = 0;
  v18 = 0LL;
  v17 = 0LL;
  v20.cbSize = 80;
  v20.lpfnWndProc = (WNDPROC)_KBEMWndProc;
  v20.lpszClassName = L"KBEMWndClass";
  RegisterClassExW(&v20);
  Window = CreateWindowExW(0, L"KBEMWndClass", L"KBEMWnd", 0, 0, 0, 0, 0, HWND_MESSAGE, 0LL, 0LL, 0LL);
  dwNewLong[44] = Window;
  SetWindowLongPtrW(Window, -21, (LONG_PTR)dwNewLong);
  if ( TouchKeyboardExperienceManager::IsSIPHostingEnabled(v3) )
  {
    v7 = dwNewLong[32];
    if ( v7 )
    {
      dwNewLong[32] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v4 = CoreUICreate(dwNewLong + 32);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v9 = dwNewLong + 29;
      v10 = dwNewLong[29];
      if ( v10 )
      {
        *v9 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      v4 = CoreUIFactoryCreate(dwNewLong + 29);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, GUID *, unsigned int *))(*(_QWORD *)*v9 + 24LL))(
               *v9,
               &GUID_c9fd3df4_1e53_4cd8_a7a6_47d3dcb2afd2,
               &v16);
        v5 = v4;
        if ( v4 >= 0 )
        {
          v4 = SharedMessagePortRefPtr::Initialize(&v17, 1LL);
          v5 = v4;
          if ( v4 >= 0 )
          {
            memset_0(Buffer, 0, 0x208uLL);
            GetDesktopUniqueName(L"System\\RemoteKeyboardExperienceManager", Buffer, v11);
            v12 = *v9;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(dwNewLong + 31);
            v15 = Buffer;
            v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD, _QWORD))(*(_QWORD *)v12 + 32LL))(
                   v12,
                   dwNewLong + 14,
                   0LL,
                   v16);
            v5 = v4;
            if ( v4 >= 0 )
            {
              SharedMessagePortRefPtr::Release((SharedMessagePortRefPtr *)&v17);
              v4 = (*(__int64 (__fastcall **)(_QWORD, GUID *, unsigned int *))(*(_QWORD *)*v9 + 24LL))(
                     *v9,
                     &GUID_bf17e9e8_0816_4ee5_9558_4cc100fdf084,
                     &v16);
              v5 = v4;
              if ( v4 >= 0 )
              {
                v4 = SharedMessagePortRefPtr::Initialize(&v18, 0LL);
                v5 = v4;
                if ( v4 >= 0 )
                {
                  memset_0(v23, 0, 0x208uLL);
                  GetDesktopUniqueName(L"System\\RemoteKeyboardExperienceServer", v23, v13);
                  v14 = *v9;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(dwNewLong + 30);
                  v15 = v23;
                  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD, _QWORD))(*(_QWORD *)v14 + 32LL))(
                         v14,
                         dwNewLong + 14,
                         0LL,
                         v16);
                  v5 = v4;
                  if ( v4 >= 0 )
                  {
                    SharedMessagePortRefPtr::Release((SharedMessagePortRefPtr *)&v18);
                    goto LABEL_2;
                  }
                  v8 = 335LL;
                }
                else
                {
                  v8 = 324LL;
                }
              }
              else
              {
                v8 = 322LL;
              }
            }
            else
            {
              v8 = 316LL;
            }
          }
          else
          {
            v8 = 305LL;
          }
        }
        else
        {
          v8 = 303LL;
        }
      }
      else
      {
        v8 = 299LL;
      }
    }
    else
    {
      v8 = 298LL;
    }
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v4,
      (int)v15);
    goto LABEL_4;
  }
LABEL_2:
  v21[0] = *(_OWORD *)&SID_TouchKeyboardExperienceManager.Revision;
  v21[1] = 0LL;
  v4 = CImmersiveShellComponent::RegisterServiceInformation(
         (CImmersiveShellComponent *)(dwNewLong + 5),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v21,
         1u);
  v5 = v4;
  if ( v4 < 0 )
  {
    v8 = 340LL;
    goto LABEL_27;
  }
  v5 = 0;
LABEL_4:
  SharedMessagePortRefPtr::Release((SharedMessagePortRefPtr *)&v17);
  SharedMessagePortRefPtr::Release((SharedMessagePortRefPtr *)&v18);
  return v5;
}
