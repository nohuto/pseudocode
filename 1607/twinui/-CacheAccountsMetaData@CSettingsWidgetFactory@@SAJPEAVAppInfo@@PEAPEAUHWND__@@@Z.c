/*
 * XREFs of ?CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z @ 0x1804D0D04
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1804CDFEC (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180029088 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x1802717D4 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1804D0BE4 (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 */

__int64 __fastcall CSettingsWidgetFactory::CacheAccountsMetaData(struct AppInfo *a1, HWND *a2)
{
  signed int Error; // esi
  HWND Ancestor; // rax
  DWORD TickCount; // r12d
  void *v7; // rbx
  HANDLE EventW; // r15
  HWND v9; // rcx
  HANDLE v10; // rax
  HANDLE v11; // rdi
  HANDLE CurrentProcess; // rax
  unsigned int v13; // eax
  DWORD v14; // eax
  LPARAM lParam; // [rsp+40h] [rbp-30h] BYREF
  HWND v17; // [rsp+48h] [rbp-28h]
  _QWORD Parameter[4]; // [rsp+50h] [rbp-20h] BYREF
  DWORD dwProcessId; // [rsp+B0h] [rbp+40h] BYREF
  void *v20; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+50h] BYREF
  HANDLE hTargetProcessHandle; // [rsp+C8h] [rbp+58h] BYREF

  Error = 0;
  *a2 = 0LL;
  if ( *((_DWORD *)a1 + 4) == 1 )
  {
    Ancestor = GetAncestor(*((HWND *)a1 + 3), 2u);
    v17 = 0LL;
    lParam = (LPARAM)Ancestor;
    EnumWindows(CheckForWABWindows, (LPARAM)&lParam);
    if ( v17 )
    {
      *a2 = v17;
      return (unsigned int)Error;
    }
    CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
      Parameter,
      *((const unsigned __int16 **)a1 + 22),
      0x3A98u);
    v21 = 0LL;
    TickCount = GetTickCount();
    Error = QueryWindowService(
              *((_QWORD *)a1 + 3),
              &IID_IImmersiveAccountsSettings,
              &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
              &v21);
    if ( Error < 0 )
      goto LABEL_25;
    lParam = -1LL;
    v7 = 0LL;
    v20 = 0LL;
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    if ( EventW )
    {
      CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v20);
      v9 = (HWND)*((_QWORD *)a1 + 3);
      v7 = EventW;
      v20 = EventW;
      GetWindowThreadProcessId(v9, &dwProcessId);
      v10 = OpenProcess(0x40u, 0, dwProcessId);
      CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>(&hTargetProcessHandle, (__int64)v10);
      v11 = hTargetProcessHandle;
      if ( hTargetProcessHandle )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      CurrentProcess = GetCurrentProcess();
      if ( !DuplicateHandle(CurrentProcess, EventW, v11, (LPHANDLE)&lParam, 2u, 0, 0) )
        Error = ResultFromKnownLastError();
      CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hTargetProcessHandle);
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    if ( Error >= 0 )
    {
      Error = (*(__int64 (__fastcall **)(__int64, _QWORD, DWORD *))(*(_QWORD *)v21 + 24LL))(
                v21,
                (unsigned int)lParam,
                &dwProcessId);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      if ( !dwProcessId )
      {
        v13 = GetTickCount() - TickCount;
        if ( Error >= 0 )
        {
          if ( v13 >= 0x3A98 )
          {
LABEL_23:
            Error = -2147023436;
            goto LABEL_24;
          }
          v14 = WaitForSingleObject(v7, 15000 - v13);
          if ( v14 )
          {
            if ( v14 != 128 )
            {
              if ( v14 != 258 )
              {
                if ( v14 == -1 )
                  Error = ResultFromKnownLastError();
                else
                  Error = -2147418113;
                goto LABEL_24;
              }
              goto LABEL_23;
            }
            Error = -2147024161;
          }
        }
      }
    }
LABEL_24:
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v20);
LABEL_25:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  }
  return (unsigned int)Error;
}
