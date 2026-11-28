/*
 * XREFs of ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x180298104
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18029A238 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?StartProcess@StartList@@QEAAJPEBG_N@Z @ 0x18029A55C (-StartProcess@StartList@@QEAAJPEBG_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800786FC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     WPP_SF_Sd @ 0x18009724C (WPP_SF_Sd.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x180295824 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x1802958D0 (--1_Trace@@QEAA@XZ.c)
 *     ??1?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x180297BA4 (--1-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ.c)
 *     ?Allocate@?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z @ 0x180297DB8 (-Allocate@-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StartList::CreateATProcess(StartList *this, const unsigned __int16 *a2, struct Accommodation *a3)
{
  LPWSTR v4; // rsi
  int v5; // edi
  DWORD v6; // eax
  signed int LastError; // eax
  HINSTANCE v8; // rsi
  LPCWSTR lpDirectory; // [rsp+28h] [rbp-E0h]
  LPWSTR lpDst; // [rsp+38h] [rbp-D0h] BYREF
  int v12[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+48h] [rbp-C0h]
  const HSTRING__ *v14[2]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR Parameters[256]; // [rsp+68h] [rbp-A0h] BYREF

  v13 = -2LL;
  v12[0] = 0;
  _Trace::_Trace((_Trace *)v14, (const HSTRING__ *)L"StartList::CreateATProcess", v12);
  if ( !a2 || !*a2 )
  {
    v5 = -2147024809;
    goto LABEL_27;
  }
  lpDst = 0LL;
  if ( (int)StringCchLengthW(a2, 0x7FFFFFFFLL, (unsigned __int64 *)&lpDst) < 0
    || (v4 = lpDst + 130, lpDst + 130 < lpDst) )
  {
    v5 = -2147467259;
    goto LABEL_27;
  }
  lpDst = 0LL;
  if ( !ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&lpDst, (unsigned __int64)v4) )
  {
    v5 = -2147024882;
    goto LABEL_24;
  }
  v6 = ExpandEnvironmentStringsW((LPCWSTR)a2, lpDst, (DWORD)v4);
  v5 = v6;
  if ( !v6 )
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError <= 0 )
      goto LABEL_24;
    v5 = (unsigned __int16)LastError;
LABEL_21:
    v5 |= 0x80070000;
    goto LABEL_24;
  }
  if ( v6 > (unsigned __int64)v4 )
  {
    v5 = -2147024774;
    goto LABEL_24;
  }
  StringCchPrintfW((wchar_t *)Parameters, 256LL, L"%s %s");
  v8 = ShellExecuteW(0LL, 0LL, lpDst, Parameters, 0LL, 5);
  if ( (__int64)v8 > 32 )
  {
    v5 = 0;
    goto LABEL_24;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    LODWORD(lpDirectory) = (_DWORD)v8;
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      &WPP_1cad030adc4e37469c153f822993fc90_Traceguids,
      (const HSTRING__ *)lpDst,
      lpDirectory);
  }
  if ( (__int64)v8 < 2 || (__int64)v8 > 3 && v8 != (HINSTANCE)11 )
  {
    v5 = -2147467259;
    goto LABEL_24;
  }
  if ( v5 > 0 )
  {
    v5 = (unsigned __int16)v5;
    goto LABEL_21;
  }
LABEL_24:
  ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>((void **)&lpDst);
LABEL_27:
  _Trace::~_Trace(v14);
  return (unsigned int)v5;
}
