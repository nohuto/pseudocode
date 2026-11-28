/*
 * XREFs of ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x1801F8D54
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801FAE6C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?StartProcess@StartList@@QEAAJPEBG_N@Z @ 0x1801FB20C (-StartProcess@StartList@@QEAAJPEBG_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18008A5D0 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     WPP_SF_Sd @ 0x1801E6744 (WPP_SF_Sd.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1801F6174 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x1801F61F4 (--1_Trace@@QEAA@XZ.c)
 *     ?Allocate@?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z @ 0x1801F8AF8 (-Allocate@-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StartList::CreateATProcess(StartList *this, const unsigned __int16 *a2, struct Accommodation *a3)
{
  __int64 v4; // rdx
  int v5; // r8d
  LPWSTR v6; // rax
  LPWSTR v7; // rsi
  int v8; // edi
  DWORD v9; // eax
  signed int LastError; // eax
  HINSTANCE v11; // rsi
  LPCWSTR lpDirectory; // [rsp+28h] [rbp-E0h]
  LPWSTR lpDst; // [rsp+38h] [rbp-D0h] BYREF
  int v15[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+48h] [rbp-C0h]
  _BYTE v17[16]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR Parameters[256]; // [rsp+68h] [rbp-A0h] BYREF

  v16 = -2LL;
  v15[0] = 0;
  _Trace::_Trace((_Trace *)v17, (const WCHAR *)L"StartList::CreateATProcess", v15);
  if ( !a2 || !*a2 )
  {
    v8 = -2147024809;
    goto LABEL_27;
  }
  lpDst = 0LL;
  if ( (int)StringCchLengthW(a2, 0x7FFFFFFFLL, (unsigned __int64 *)&lpDst) < 0
    || (v6 = lpDst + 130, lpDst + 130 < lpDst) )
  {
    v8 = -2147467259;
    goto LABEL_27;
  }
  v7 = lpDst + 130;
  lpDst = 0LL;
  if ( !ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&lpDst, (unsigned __int64)v6) )
  {
    v8 = -2147024882;
    goto LABEL_24;
  }
  v9 = ExpandEnvironmentStringsW((LPCWSTR)a2, lpDst, (DWORD)v7);
  v8 = v9;
  if ( !v9 )
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError <= 0 )
      goto LABEL_24;
    v8 = (unsigned __int16)LastError;
LABEL_21:
    v8 |= 0x80070000;
    goto LABEL_24;
  }
  if ( v9 > (unsigned __int64)v7 )
  {
    v8 = -2147024774;
    goto LABEL_24;
  }
  StringCchPrintfW((wchar_t *)Parameters, 256LL, L"%s %s");
  v11 = ShellExecuteW(0LL, 0LL, lpDst, Parameters, 0LL, 5);
  if ( (__int64)v11 > 32 )
  {
    v8 = 0;
    goto LABEL_24;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    LODWORD(lpDirectory) = (_DWORD)v11;
    WPP_SF_Sd(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x19u,
      &WPP_3d4d5d55188c3ec84dd9f9226984bf48_Traceguids,
      lpDst,
      lpDirectory);
  }
  if ( (__int64)v11 < 2 || (__int64)v11 > 3 && v11 != (HINSTANCE)11 )
  {
    v8 = -2147467259;
    goto LABEL_24;
  }
  if ( v8 > 0 )
  {
    v8 = (unsigned __int16)v8;
    goto LABEL_21;
  }
LABEL_24:
  free(lpDst);
LABEL_27:
  _Trace::~_Trace((_Trace *)v17, v4, v5);
  return (unsigned int)v8;
}
