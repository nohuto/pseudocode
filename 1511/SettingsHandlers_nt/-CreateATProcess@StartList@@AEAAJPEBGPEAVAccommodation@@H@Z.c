/*
 * XREFs of ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x180225478
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1802270E0 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?StartProcess@StartList@@QEAAJPEBG_N@Z @ 0x1802273CC (-StartProcess@StartList@@QEAAJPEBG_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180040980 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     WPP_SF_Sd @ 0x18006B618 (WPP_SF_Sd.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1802229FC (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x180222AA8 (--1_Trace@@QEAA@XZ.c)
 *     ??1?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x18022508C (--1-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ.c)
 *     ?Allocate@?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z @ 0x18022522C (-Allocate@-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StartList::CreateATProcess(StartList *this, const unsigned __int16 *a2, struct Accommodation *a3)
{
  __int64 v4; // rdx
  int v5; // r8d
  LPWSTR v6; // rsi
  int v7; // edi
  DWORD v8; // eax
  signed int LastError; // eax
  HINSTANCE v10; // rsi
  LPCWSTR lpDirectory; // [rsp+28h] [rbp-E0h]
  LPWSTR lpDst; // [rsp+38h] [rbp-D0h] BYREF
  int v14[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+48h] [rbp-C0h]
  _BYTE v16[16]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR Parameters[256]; // [rsp+68h] [rbp-A0h] BYREF

  v15 = -2LL;
  v14[0] = 0;
  _Trace::_Trace((_Trace *)v16, L"StartList::CreateATProcess", v14);
  if ( !a2 || !*a2 )
  {
    v7 = -2147024809;
    goto LABEL_27;
  }
  lpDst = 0LL;
  if ( (int)StringCchLengthW(a2, 0x7FFFFFFFLL, (unsigned __int64 *)&lpDst) < 0
    || (v6 = lpDst + 130, lpDst + 130 < lpDst) )
  {
    v7 = -2147467259;
    goto LABEL_27;
  }
  lpDst = 0LL;
  if ( !ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&lpDst, (unsigned __int64)v6) )
  {
    v7 = -2147024882;
    goto LABEL_24;
  }
  v8 = ExpandEnvironmentStringsW((LPCWSTR)a2, lpDst, (DWORD)v6);
  v7 = v8;
  if ( !v8 )
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError <= 0 )
      goto LABEL_24;
    v7 = (unsigned __int16)LastError;
LABEL_21:
    v7 |= 0x80070000;
    goto LABEL_24;
  }
  if ( v8 > (unsigned __int64)v6 )
  {
    v7 = -2147024774;
    goto LABEL_24;
  }
  StringCchPrintfW((unsigned __int16 *)Parameters, 256LL, L"%s %s");
  v10 = ShellExecuteW(0LL, 0LL, lpDst, Parameters, 0LL, 5);
  if ( (__int64)v10 > 32 )
  {
    v7 = 0;
    goto LABEL_24;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    LODWORD(lpDirectory) = (_DWORD)v10;
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x16u,
      &WPP_284fe792bca8d951a12e6f394231fd8d_Traceguids,
      (const wchar_t *)lpDst,
      lpDirectory);
  }
  if ( (__int64)v10 < 2 || (__int64)v10 > 3 && v10 != (HINSTANCE)11 )
  {
    v7 = -2147467259;
    goto LABEL_24;
  }
  if ( v7 > 0 )
  {
    v7 = (unsigned __int16)v7;
    goto LABEL_21;
  }
LABEL_24:
  ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>((void **)&lpDst);
LABEL_27:
  _Trace::~_Trace((_Trace *)v16, v4, v5);
  return (unsigned int)v7;
}
