/*
 * XREFs of ?_TryInstallApp@CAppInstallHelper@@AEAAJW4APPREADINESS_TASK_FLAGS@@@Z @ 0x1803ED9C8
 * Callers:
 *     ?_Begin@CAppInstallHelper@@AEAAJW4InstallStage@1@J@Z @ 0x1803ED834 (-_Begin@CAppInstallHelper@@AEAAJW4InstallStage@1@J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     Template_zq @ 0x1802B7CE4 (Template_zq.c)
 */

__int64 __fastcall CAppInstallHelper::_TryInstallApp(__int64 a1, int a2)
{
  HRESULT Error; // ebx
  unsigned int v5; // esi
  LPVOID v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  LPVOID v10; // [rsp+30h] [rbp-10h] BYREF
  HANDLE pHandles; // [rsp+38h] [rbp-8h] BYREF
  DWORD dwindex; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+80h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+48h] BYREF

  *(_DWORD *)(a1 + 32) = -2147483638;
  if ( ResetEvent(*(HANDLE *)(a1 + 24)) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Error = CoCreateInstance(&CLSID_PackageInstallStateStore, 0LL, 1u, &GUID_d52a4900_552c_49d1_b70e_47cfed06ad29, &ppv);
    if ( Error >= 0 )
    {
      Error = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 72LL))(ppv, *(_QWORD *)(a1 + 40));
      if ( Error >= 0 )
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        Error = CoCreateInstance(
                  &GUID_c980e4c2_c178_4572_935d_a8a429884806,
                  0LL,
                  4u,
                  &GUID_29b6a139_cf48_4840_8d2f_e08c7c949b44,
                  &v10);
        if ( Error < 0 )
          goto LABEL_17;
        v5 = a2 | 0x31;
        v13 = 0LL;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          TemplateEventDescriptor(
            Microsoft_Windows_Immersive_ShellHandle,
            &AppsFolder_ImmersiveApp_InstallRequest_Start);
        v6 = v10;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v6 + 24LL))(
               v6,
               *(_QWORD *)(a1 + 40),
               v5,
               &v13);
        Error = v7;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          Template_zq(v8, &AppsFolder_ImmersiveApp_InstallRequest_Stop, *(const wchar_t **)(a1 + 40), v7);
        if ( Error >= 0 )
        {
          Error = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 64LL))(v13, a1);
          if ( Error >= 0 )
          {
            pHandles = *(HANDLE *)(a1 + 24);
            if ( CoWaitForMultipleHandles(0, 0x2710u, 1u, &pHandles, &dwindex) < 0 || dwindex )
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 64LL))(v13, 0LL);
            Error = *(_DWORD *)(a1 + 32);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        if ( Error < 0 )
        {
LABEL_17:
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 96LL))(ppv, *(_QWORD *)(a1 + 40));
          if ( Error == -2147483638 )
            Error = 0;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)Error;
}
