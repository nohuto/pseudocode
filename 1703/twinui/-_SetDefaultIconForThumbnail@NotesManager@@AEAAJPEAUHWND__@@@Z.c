/*
 * XREFs of ?_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x180363CD8
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180367B90 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800933C8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@$$V@SetDefaultIconForThumbnail@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342374 (--$Start@$$V@SetDefaultIconForThumbnail@NotesManagerTraceLogging@@SA-AV01@XZ.c)
 *     ??1SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344870 (--1SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::HICONFromCBitmap @ 0x180347500 (_anonymous_namespace_--HICONFromCBitmap.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1804B0290 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_SetDefaultIconForThumbnail(NotesManager *this, HWND hwnd, bool a3)
{
  wchar_t *pszStringData; // rax
  HMONITOR v6; // rax
  unsigned int v7; // ebx
  HRESULT DpiForMonitor; // eax
  HRESULT v9; // eax
  HBITMAP__ *v10; // rbx
  HRESULT v11; // edx
  HICON v12; // rdi
  HBITMAP__ *dpiX; // [rsp+48h] [rbp-C0h] OVERLAPPED BYREF
  tagSIZE iconSize; // [rsp+50h] [rbp-B8h] BYREF
  tagSIZE dpiY; // [rsp+58h] [rbp-B0h] OVERLAPPED
  _QWORD v17[2]; // [rsp+60h] [rbp-A8h] BYREF
  NotesManagerTraceLogging::SetDefaultIconForThumbnail activity; // [rsp+70h] [rbp-98h] BYREF
  void *retaddr; // [rsp+1E0h] [rbp+D8h]

  v17[1] = -2LL;
  NotesManagerTraceLogging::SetDefaultIconForThumbnail::Start<>(
    (NotesManagerTraceLogging::SetDefaultIconForThumbnail *)&activity.m_callbackHolder,
    (__int64)hwnd,
    a3);
  pszStringData = this->m_applicationName._pszStringData;
  if ( pszStringData && *pszStringData )
  {
    dpiY.cx = GetSystemMetrics(11);
    dpiY.cy = GetSystemMetrics(12);
    dpiX = 0LL;
    v6 = MonitorFromPoint(0LL, 1u);
    if ( v6 )
    {
      DpiForMonitor = GetDpiForMonitor(v6, 0LL, &iconSize, v17);
      v7 = DpiForMonitor;
      if ( DpiForMonitor >= 0 )
      {
        dpiX = 0LL;
        v9 = ImmersiveIcons::LoadImmersiveIcon(
               dpiY,
               dpiY,
               dpiY,
               iconSize.cx,
               0,
               this->m_applicationName._pszStringData,
               &dpiX);
        v7 = v9;
        if ( v9 >= 0 )
        {
          v10 = dpiX;
          v12 = anonymous_namespace_::HICONFromCBitmap(dpiX);
          if ( v12 )
          {
            wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
              (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
              v11);
            SendMessageW(hwnd, 0x80u, 0LL, (LPARAM)v12);
          }
          if ( v10 )
            DeleteObject(v10);
          v7 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x1336u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v9);
          if ( dpiX )
            DeleteObject(dpiX);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x1332u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          DpiForMonitor);
      }
    }
    else
    {
      v7 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x132Fu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        -2147418113);
    }
  }
  else
  {
    v7 = -2147418113;
  }
  NotesManagerTraceLogging::SetDefaultIconForThumbnail::~SetDefaultIconForThumbnail((NotesManagerTraceLogging::SetDefaultIconForThumbnail *)&activity.m_callbackHolder);
  return v7;
}
