/*
 * XREFs of ?WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PEAU?$IAsyncOperationProgressHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAU?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAPEAUIDeploymentResult@123@@Z @ 0x1801E582C
 * Callers:
 *     ?OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ @ 0x1801E3FC0 (-OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ.c)
 *     ?RequestRemovePackage@ThemeAppModelWrapper@@AEAAJPEAUHSTRING__@@@Z @ 0x18028F70C (-RequestRemovePackage@ThemeAppModelWrapper@@AEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress___lambda_53be92a041d4818adbf5e6c435934d57___ @ 0x1801E07BC (Microsoft--WRL--Callback_Windows--Foundation--IAsyncOperationWithProgressCompletedHandler_Window.c)
 */

__int64 Windows::Management::Deployment::WaitForDeploymentOperation(_DWORD a1, __int64 a2, _DWORD a3, __int64 a4, ...)
{
  __int64 v5; // rbx
  HANDLE Event; // rax
  void *v7; // rsi
  signed int v8; // eax
  signed int v9; // edi
  __int64 *v10; // rax
  __int64 v11; // rcx
  DWORD v12; // eax
  signed int LastError; // eax
  _QWORD v15[2]; // [rsp+20h] [rbp-10h] BYREF
  int v16; // [rsp+60h] [rbp+30h] BYREF
  __int64 v17; // [rsp+70h] [rbp+40h] BYREF
  __int64 v18; // [rsp+78h] [rbp+48h] BYREF
  __int64 v19; // [rsp+80h] [rbp+50h] BYREF
  va_list va; // [rsp+80h] [rbp+50h]
  va_list va1; // [rsp+88h] [rbp+58h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v19 = va_arg(va1, _QWORD);
  v18 = a4;
  v5 = 0LL;
  v17 = 0LL;
  v16 = 0;
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  v7 = Event;
  if ( Event )
  {
    v15[1] = 0LL;
    v15[0] = Event;
    v10 = Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress___lambda_53be92a041d4818adbf5e6c435934d57___(
            (__int64 *)va,
            (__int64)v15);
    if ( &v18 != v10 )
    {
      v5 = *v10;
      *v10 = 0LL;
    }
    v11 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( v5 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2)(
             a2,
             &GUID_00000036_0000_0000_c000_000000000046,
             &v17);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, v5);
        if ( v9 >= 0 )
        {
          v12 = WaitForSingleObject(v7, 0xFFFFFFFF);
          if ( v12 == 258 )
          {
            v9 = -2147023436;
          }
          else if ( v12 )
          {
            LastError = GetLastError();
            v9 = LastError;
            if ( LastError > 0 )
              v9 = (unsigned __int16)LastError | 0x80070000;
          }
          else
          {
            v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 56LL))(v17, &v16);
            if ( v9 >= 0 )
            {
              if ( v16 == 2 )
              {
                v9 = -2147009288;
              }
              else if ( v16 == 3 )
              {
                LODWORD(v18) = 0;
                v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 64LL))(v17, &v18);
                if ( v9 >= 0 )
                  v9 = v18;
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 80LL))(v17);
            }
          }
        }
      }
    }
    else
    {
      v9 = -2147024882;
    }
    CloseHandle(v7);
  }
  else
  {
    v8 = GetLastError();
    v9 = v8;
    if ( v8 > 0 )
      v9 = (unsigned __int16)v8 | 0x80070000;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v9;
}
