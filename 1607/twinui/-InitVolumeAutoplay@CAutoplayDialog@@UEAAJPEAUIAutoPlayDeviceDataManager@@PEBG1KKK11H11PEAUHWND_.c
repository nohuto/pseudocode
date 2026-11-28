/*
 * XREFs of ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1802E61F0
 * Callers:
 *     ?InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1802E04B0 (-InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@.c)
 * Callees:
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x180007B40 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002CFFC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z @ 0x1802E2190 (-GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z.c)
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x1802E2620 (-Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z.c)
 *     ?SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z @ 0x1802E32F0 (-SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z.c)
 *     WPP_SF_SSDDD @ 0x1802EB530 (WPP_SF_SSDDD.c)
 *     SHFormatResMessageArgAlloc @ 0x180580410 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoplayDialog::InitVolumeAutoplay(
        CAutoplayDialog *this,
        struct IAutoPlayDeviceDataManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9,
        int a10,
        const unsigned __int16 *a11,
        const unsigned __int16 *a12,
        HWND a13)
{
  int ContentTypeString; // ebx
  int v17; // ecx
  HANDLE EventW; // rax
  signed int LastError; // eax
  HANDLE v20; // rax
  __int64 v21; // rdx
  signed int v22; // eax
  unsigned __int64 v23; // rsi
  __int64 v24; // rcx
  unsigned __int64 v25; // r9
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned __int16 *v29; // r8
  CAutoPlayHandlerChooser *v30; // rcx
  __int64 v31; // r9
  __int64 v33; // [rsp+20h] [rbp-E0h]
  __int64 v34; // [rsp+20h] [rbp-E0h]
  __int64 v35; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *v36; // [rsp+40h] [rbp-C0h] BYREF
  LPCOLESTR lpsz; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v39[272]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t Buffer[256]; // [rsp+280h] [rbp+180h] BYREF

  v36 = a8;
  lpsz = (LPCOLESTR)a11;
  pv[0] = a2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_SSDDD(*((_QWORD *)WPP_GLOBAL_Control + 7), (_DWORD)a2, (_DWORD)a3, (_DWORD)a3, (__int64)a4, a5, a6, a7);
    a2 = (struct IAutoPlayDeviceDataManager *)pv[0];
  }
  ContentTypeString = -2147024809;
  *((_QWORD *)this + 20) = a13;
  if ( a8 )
  {
    if ( a9 )
    {
      if ( a3 )
      {
        if ( a4 )
        {
          v17 = *a4;
          if ( (unsigned int)(v17 - 97) <= 0x19 || (unsigned int)(v17 - 65) <= 0x19 )
          {
            Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
              (__int64 *)this + 47,
              (__int64)a2);
            *((_DWORD *)this + 82) = a7;
            *((_DWORD *)this + 96) = a10;
            EventW = CreateEventW(0LL, 1, 0, 0LL);
            *((_QWORD *)this + 45) = EventW;
            if ( EventW )
              goto LABEL_15;
            LastError = GetLastError();
            ContentTypeString = LastError;
            if ( LastError > 0 )
              ContentTypeString = (unsigned __int16)LastError | 0x80070000;
            if ( ContentTypeString >= 0 )
            {
LABEL_15:
              v20 = CreateEventW(0LL, 1, 0, 0LL);
              *((_QWORD *)this + 46) = v20;
              if ( v20 )
              {
                ContentTypeString = 0;
LABEL_20:
                v23 = -1LL;
                v24 = 0LL;
                if ( a12 )
                {
                  v25 = -1LL;
                  do
                    ++v25;
                  while ( a12[v25] );
                  ContentTypeString = _AllocStringWorker<CTCoAllocPolicy>(
                                        0LL,
                                        v21,
                                        a12,
                                        v25,
                                        v33,
                                        (unsigned __int16 **)this + 3);
                }
                if ( ContentTypeString >= 0 )
                {
                  v26 = -1LL;
                  do
                    ++v26;
                  while ( a3[v26] );
                  ContentTypeString = _AllocStringWorker<CTCoAllocPolicy>(
                                        v24,
                                        v21,
                                        a3,
                                        v26,
                                        v33,
                                        (unsigned __int16 **)this + 2);
                  if ( ContentTypeString >= 0 )
                  {
                    do
                      ++v23;
                    while ( a4[v23] );
                    ContentTypeString = _AllocStringWorker<CTCoAllocPolicy>(
                                          v28,
                                          v27,
                                          a4,
                                          v23,
                                          v34,
                                          (unsigned __int16 **)this + 42);
                    if ( ContentTypeString >= 0 )
                    {
                      if ( lpsz )
                      {
                        StringCchCopyW((char *)this + 32, 39LL, (char *)lpsz);
                        CLSIDFromString(lpsz, (LPCLSID)this + 7);
                      }
                      *((_DWORD *)this + 98) = a6;
                      *((_DWORD *)this + 88) = a5;
                      if ( (a5 & 0x70F00) == 0 )
                        *((_DWORD *)this + 82) |= 0x40u;
                      LODWORD(v35) = 8236;
                      ContentTypeString = StringCchPrintfW(Buffer, 256LL, L"%c%s%c", 8234LL, v36, v35);
                      if ( ContentTypeString >= 0 )
                      {
                        v29 = a9;
                        if ( !*a9 )
                          v29 = L"shell32.dll,0";
                        ContentTypeString = StringCchCopyW((char *)v39, 272LL, (char *)v29);
                        if ( ContentTypeString >= 0 )
                        {
                          ContentTypeString = CAutoPlayHandlerChooser::GetContentTypeString(
                                                v30,
                                                *((_DWORD *)this + 88),
                                                &v36,
                                                v31);
                          if ( ContentTypeString >= 0 )
                          {
                            ContentTypeString = SHFormatResMessageArgAlloc(&_ImageBase, 9978LL, pv, v36);
                            if ( ContentTypeString >= 0 )
                            {
                              ContentTypeString = CAutoPlayHandlerChooser::Init(
                                                    (unsigned __int16 **)this,
                                                    Buffer,
                                                    (const unsigned __int16 *)pv[0],
                                                    v39);
                              if ( ContentTypeString >= 0 )
                              {
                                ContentTypeString = SHFormatResMessageArgAlloc(&_ImageBase, 9992LL, &lpsz, v36);
                                if ( ContentTypeString >= 0 )
                                {
                                  ContentTypeString = CAutoPlayHandlerChooser::SetToastText(
                                                        (LPVOID *)this,
                                                        (const unsigned __int16 *)lpsz);
                                  CoTaskMemFree((LPVOID)lpsz);
                                }
                              }
                              CoTaskMemFree(pv[0]);
                            }
                            CoTaskMemFree(v36);
                          }
                        }
                      }
                    }
                  }
                }
                return (unsigned int)ContentTypeString;
              }
              v22 = GetLastError();
              ContentTypeString = v22;
              if ( v22 > 0 )
                ContentTypeString = (unsigned __int16)v22 | 0x80070000;
              if ( ContentTypeString >= 0 )
                goto LABEL_20;
            }
          }
        }
      }
    }
  }
  return (unsigned int)ContentTypeString;
}
