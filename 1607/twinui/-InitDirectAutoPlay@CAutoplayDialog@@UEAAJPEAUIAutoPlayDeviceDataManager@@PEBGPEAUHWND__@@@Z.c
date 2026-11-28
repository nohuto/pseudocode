/*
 * XREFs of ?InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x1802E5CE0
 * Callers:
 *     ?InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x1802E0280 (-InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x180007B40 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002CFFC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x1802E2620 (-Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x180580410 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoplayDialog::InitDirectAutoPlay(
        CAutoplayDialog *this,
        struct IAutoPlayDeviceDataManager *a2,
        const unsigned __int16 *a3,
        HWND a4)
{
  int v6; // ebx
  HANDLE EventW; // rax
  signed int LastError; // eax
  HANDLE v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  signed int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v19; // [rsp+20h] [rbp-268h]
  __int64 v20; // [rsp+20h] [rbp-268h]
  HLOCAL hMem; // [rsp+30h] [rbp-258h] BYREF
  HLOCAL v22; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v23[272]; // [rsp+40h] [rbp-248h] BYREF

  *((_QWORD *)this + 20) = a4;
  v6 = -2147024809;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
      (__int64 *)this + 47,
      (__int64)a2);
    *((_DWORD *)this + 82) = 66;
    *((_DWORD *)this + 96) = 1;
    *((_DWORD *)this + 97) = 1;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 45) = EventW;
    if ( EventW )
      goto LABEL_6;
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    if ( v6 >= 0 )
    {
LABEL_6:
      v9 = CreateEventW(0LL, 1, 0, 0LL);
      *((_QWORD *)this + 46) = v9;
      if ( v9 )
        goto LABEL_10;
      v12 = GetLastError();
      v6 = v12;
      if ( v12 > 0 )
        v6 = (unsigned __int16)v12 | 0x80070000;
      if ( v6 >= 0 )
      {
LABEL_10:
        v6 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, L"TapAndSend", 0xAuLL, v19, (unsigned __int16 **)this + 2);
        if ( v6 >= 0 )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( a3[v15] );
          v6 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, a3, v15, v20, (unsigned __int16 **)this + 42);
          if ( v6 >= 0 )
          {
            *((_DWORD *)this + 88) = 0;
            v6 = StringCchCopyW((char *)v23, 272LL, (char *)L"shell32.dll,0");
            if ( v6 >= 0 )
            {
              v6 = SHFormatResMessageArgAlloc(&_ImageBase, 9976LL, &v22, v16);
              if ( v6 >= 0 )
              {
                v6 = SHFormatResMessageArgAlloc(&_ImageBase, 9918LL, &hMem, v17);
                if ( v6 >= 0 )
                {
                  v6 = CAutoPlayHandlerChooser::Init(
                         (unsigned __int16 **)this,
                         (const unsigned __int16 *)hMem,
                         (const unsigned __int16 *)v22,
                         v23);
                  LocalFree(hMem);
                }
                LocalFree(v22);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
