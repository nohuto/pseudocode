/*
 * XREFs of ?_GetDefaultSizeForRect@CDesktopPositioner@@AEAAJW4DefaultSizeOptions@@PEBUtagRECT@@PEAUtagSIZE@@@Z @ 0x1800EBBA0
 * Callers:
 *     ?_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z @ 0x1800EBB28 (-_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800EB244 (-_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfigurat.c)
 *     ?_GetMonitorFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIImmersiveMonitor@@@Z @ 0x1800EBA54 (-_GetMonitorFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_GetWorkAreaSizeFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUtagSIZE@@@Z @ 0x1800EBAA8 (-_GetWorkAreaSizeFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUtagSIZE@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertForMonitorAndChromeConfiguration@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@HHPEAUIApplicationViewTitlebarConfiguration@@PEAU2@@Z @ 0x18012EAD0 (-ConvertForMonitorAndChromeConfiguration@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonit.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F634 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopPositioner::_GetDefaultSizeForRect(
        CDesktopPositioner *a1,
        int a2,
        const struct tagRECT *a3,
        struct tagSIZE *a4)
{
  CDesktopPositioner *v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  int MonitorFromRect; // eax
  int WorkAreaSizeFromRect; // eax
  __int64 v12; // rsi
  struct IApplicationViewTitlebarConfiguration *v13; // rbx
  LONG cy; // r15d
  WindowSizeConverter *v15; // rcx
  struct tagSIZE v16; // rdx
  __int64 (__fastcall *v17)(WindowSizeConverter *__hidden, struct tagSIZE, struct IImmersiveMonitor *, int, char, struct IApplicationViewTitlebarConfiguration *, struct tagSIZE *); // rax
  int v18; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-49h]
  struct IImmersiveMonitor *v23; // [rsp+40h] [rbp-29h] BYREF
  struct IApplicationViewTitlebarConfiguration *v24; // [rsp+48h] [rbp-21h] BYREF
  struct tagSIZE v25; // [rsp+50h] [rbp-19h] BYREF
  struct tagSIZE v26; // [rsp+58h] [rbp-11h] BYREF
  __int64 v27; // [rsp+60h] [rbp-9h]
  struct tagSIZE v28; // [rsp+68h] [rbp-1h]
  int v29; // [rsp+70h] [rbp+7h]
  int v30; // [rsp+74h] [rbp+Bh]
  __m128i si128; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v27 = -2LL;
  v28.cx = 500;
  v28.cy = 500;
  if ( a2 == 1 )
  {
    v29 = 900;
    v30 = 640;
  }
  else
  {
    v29 = 800;
    v30 = 600;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v24);
  v8 = CDesktopPositioner::_CreateTitlebarConfiguration(v7, &v24);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D5,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v8,
      v22);
  }
  else
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    MonitorFromRect = CDesktopPositioner::_GetMonitorFromRect(a1, a3, &v23);
    v9 = MonitorFromRect;
    if ( MonitorFromRect < 0 )
    {
      v20 = (unsigned int)MonitorFromRect;
      v21 = 728LL;
    }
    else
    {
      WorkAreaSizeFromRect = CDesktopPositioner::_GetWorkAreaSizeFromRect(a1, a3, &v26);
      v9 = WorkAreaSizeFromRect;
      if ( WorkAreaSizeFromRect < 0 )
      {
        v20 = (unsigned int)WorkAreaSizeFromRect;
        v21 = 731LL;
      }
      else
      {
        v12 = 3LL;
        v13 = v24;
        cy = v26.cy;
        while ( 1 )
        {
          v15 = (WindowSizeConverter *)*((_QWORD *)a1 + 21);
          v16 = (struct tagSIZE)*((_QWORD *)&v28 + v12);
          v17 = *(__int64 (__fastcall **)(WindowSizeConverter *__hidden, struct tagSIZE, struct IImmersiveMonitor *, int, char, struct IApplicationViewTitlebarConfiguration *, struct tagSIZE *))(*(_QWORD *)v15 + 48LL);
          if ( v17 == WindowSizeConverter::ConvertForMonitorAndChromeConfiguration )
          {
            v18 = WindowSizeConverter::ConvertForMonitorAndChromeConfiguration(v15, v16, v23, 0, 1, v13, &v25);
          }
          else
          {
            v22 = 1;
            v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v17)(v15, v16, v23, 0LL);
          }
          v9 = v18;
          if ( v18 < 0 )
            break;
          if ( (v26.cx < v25.cx || cy < v25.cy) && --v12 >= 0 )
            continue;
          *a4 = v25;
          v9 = 0;
          goto LABEL_13;
        }
        v20 = (unsigned int)v18;
        v21 = 737LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)v20,
      v22);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  }
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v24);
  return v9;
}
