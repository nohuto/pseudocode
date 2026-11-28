/*
 * XREFs of ?SetWorkAreasWithDPI@CDesktopBrowser@@IEAAJPEAUHWND__@@IPEAUtagRECT@@@Z @ 0x180078D9C
 * Callers:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180078A8C (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18007CCD4 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18009AA28 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UWorkAreaWithDPI@@@wil@@YA?AV?$unique_ptr@$$BY0A@UWorkAreaWithDPI@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x1800B6760 (--$make_unique_cotaskmem_nothrow@$$BY0A@UWorkAreaWithDPI@@@wil@@YA-AV-$unique_ptr@$$BY0A@UWorkAr.c)
 *     SHMapWindowRects @ 0x1800B9434 (SHMapWindowRects.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800CBE70 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCC10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::SetWorkAreasWithDPI(
        CDesktopBrowser *this,
        HWND a2,
        unsigned int a3,
        struct tagRECT *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct WorkAreaWithDPI *v10; // rbx
  unsigned int v11; // r13d
  _QWORD *v12; // rdi
  _DWORD *v13; // r15
  int DpiForMonitor; // eax
  unsigned int v15; // edi
  char *v16; // rdi
  __int64 v17; // r8
  __int64 (__fastcall *v18)(CListViewHost *__hidden, struct WorkAreaWithDPI *, int); // rax
  int v19; // eax
  __int64 v21; // rdx
  __int64 v22; // [rsp+20h] [rbp-30h]
  int WindowDPI; // [rsp+28h] [rbp-28h] BYREF
  CListViewHost *v24; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  int v26; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  if ( *((_QWORD *)this + 20) )
  {
    if ( a3 > 1 || (unsigned int)IsBiDiLocalizedSystemEx((unsigned __int16 *)this) )
      SHMapWindowRects(0LL, a2);
    wil::make_unique_cotaskmem_nothrow<WorkAreaWithDPI [0]>(&pv, *((unsigned int *)this + 80));
    v10 = (struct WorkAreaWithDPI *)pv;
    if ( pv )
    {
      v11 = 0;
      if ( a3 )
      {
        v22 = 0LL;
        v12 = (_QWORD *)((char *)this + 328);
        pv = (char *)this + 328;
        v13 = (_DWORD *)((char *)v10 + 20);
        while ( 1 )
        {
          WindowDPI = 0;
          LOBYTE(v8) = 3;
          v26 = 0;
          wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v9, v8);
          DpiForMonitor = GetDpiForMonitor(*v12, 0LL, &WindowDPI, &v26);
          v15 = DpiForMonitor;
          if ( DpiForMonitor < 0 )
            break;
          if ( !WindowDPI )
          {
            WindowDPI = GetWindowDPI(*((_QWORD *)this + 19));
            if ( !WindowDPI )
            {
              v15 = -2147418113;
              v21 = 2079LL;
              goto LABEL_23;
            }
          }
          v16 = (char *)pv;
          *(struct tagRECT *)(v13 - 5) = *a4;
          *(v13 - 1) = WindowDPI;
          v9 = v22 + 1;
          v12 = v16 + 8;
          *v13 = v22 == 0;
          v13 += 6;
          ++v22;
          ++v11;
          pv = v12;
          ++a4;
          if ( v11 >= a3 )
            goto LABEL_10;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x812,
          (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)(unsigned int)DpiForMonitor,
          v22);
      }
      else
      {
LABEL_10:
        v24 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v24);
        if ( IUnknown_QueryObject(
               *((struct IUnknown **)this + 20),
               &OID_ListControl,
               &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee,
               (void **)&v24) >= 0
          && ((v17 = *((unsigned int *)this + 80),
               v18 = *(__int64 (__fastcall **)(CListViewHost *__hidden, struct WorkAreaWithDPI *, int))(*(_QWORD *)v24 + 24LL),
               v18 != CListViewHost::SetWorkAreasWithDPI)
            ? (v19 = v18(v24, v10, v17))
            : (v19 = CListViewHost::SetWorkAreasWithDPI(v24, v10, v17)),
              v15 = v19,
              v19 < 0) )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x82C,
            (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
            (const char *)(unsigned int)v19,
            v22);
        }
        else
        {
          v15 = 0;
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v24);
      }
    }
    else
    {
      v15 = -2147024882;
      v21 = 2059LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)v15,
        v22);
    }
    CoTaskMemFree(v10);
    return v15;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x800,
      (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)0x80004005LL,
      v22);
    return 2147500037LL;
  }
}
