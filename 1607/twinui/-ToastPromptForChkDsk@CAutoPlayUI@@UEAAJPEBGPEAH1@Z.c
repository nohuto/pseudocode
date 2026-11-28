/*
 * XREFs of ?ToastPromptForChkDsk@CAutoPlayUI@@UEAAJPEBGPEAH1@Z @ 0x1802E0C70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x1802C5478 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z @ 0x1804503AC (-GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x180580410 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoPlayUI::ToastPromptForChkDsk(CAutoPlayUI *this, const WCHAR *a2, int *a3, int *a4)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v9; // rcx
  int SystemToastPrompt; // esi
  HANDLE EventW; // rax
  signed int LastError; // eax
  char v13; // al
  struct ISystemToastPrompt *v14; // rdi
  __int64 v15; // r9
  HSTRING *v16; // rax
  int v17; // ecx
  BOOL v18; // eax
  __int64 v20; // [rsp+30h] [rbp-39h] BYREF
  struct ISystemToastPrompt *v21; // [rsp+38h] [rbp-31h] BYREF
  int v22; // [rsp+40h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-21h] BYREF
  HSTRING string[4]; // [rsp+50h] [rbp-19h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v9 = *((_QWORD *)this + 2);
  SystemToastPrompt = 0;
  if ( v9 )
  {
    WaitForSingleObject(*(HANDLE *)(v9 + 368), 0xFFFFFFFF);
    LeaveCriticalSection(v4);
    WaitForSingleObject(*((HANDLE *)this + 8), 0xFFFFFFFF);
    EnterCriticalSection(v4);
  }
  if ( ((*((_QWORD *)this + 9) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 9) = EventW;
    if ( EventW )
      goto LABEL_8;
    LastError = GetLastError();
    SystemToastPrompt = LastError;
    if ( LastError > 0 )
      SystemToastPrompt = (unsigned __int16)LastError | 0x80070000;
    if ( SystemToastPrompt >= 0 )
LABEL_8:
      v13 = 1;
    else
      v13 = 0;
    *((_BYTE *)this + 80) = v13;
  }
  LeaveCriticalSection(v4);
  *a3 = 0;
  *a4 = 0;
  if ( SystemToastPrompt >= 0 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    SystemToastPrompt = GetSystemToastPrompt(&v21);
    if ( SystemToastPrompt >= 0 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      v14 = v21;
      SystemToastPrompt = (*(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64 *))(*(_QWORD *)v21 + 48LL))(
                            v21,
                            5LL,
                            &v20);
      if ( SystemToastPrompt >= 0 )
      {
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, a2);
        SystemToastPrompt = (*(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, HSTRING))(*(_QWORD *)v14 + 56LL))(
                              v14,
                              v20,
                              1LL,
                              string[0]);
        if ( SystemToastPrompt >= 0 )
        {
          SystemToastPrompt = SHFormatResMessageArgAlloc(&_ImageBase, 9995LL, &pv, v15);
          if ( SystemToastPrompt >= 0 )
          {
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)string,
              (const WCHAR *)pv);
            SystemToastPrompt = (*(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, HSTRING))(*(_QWORD *)v14 + 56LL))(
                                  v14,
                                  v20,
                                  2LL,
                                  string[0]);
            if ( SystemToastPrompt >= 0 )
            {
              v16 = Windows::Internal::StringReference::StringReference(string, L"Windows.SystemToast.AutoPlay");
              SystemToastPrompt = (*(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, HSTRING, int *))(*(_QWORD *)v14 + 32LL))(
                                    v14,
                                    v20,
                                    *v16,
                                    &v22);
              if ( SystemToastPrompt >= 0 )
              {
                EnterCriticalSection(v4);
                v17 = v22;
                v18 = !v22 && *((_BYTE *)this + 80);
                *a3 = v18;
                *a4 = v17 == 1;
                *((_BYTE *)this + 80) = 0;
                LeaveCriticalSection(v4);
              }
            }
            CoTaskMemFree(pv);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  }
  return (unsigned int)SystemToastPrompt;
}
