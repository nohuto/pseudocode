/*
 * XREFs of ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180079550
 * Callers:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180078A8C (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Create@IconLayout@@SAJPEAPEAV1@@Z @ 0x1800329C4 (-Create@IconLayout@@SAJPEAPEAV1@@Z.c)
 *     ?Initialize@IconLayout@@QEAAJXZ @ 0x180032A6C (-Initialize@IconLayout@@QEAAJXZ.c)
 *     ?DetermineMonitorSetup@IconLayout@@QEAAJXZ @ 0x180032AD0 (-DetermineMonitorSetup@IconLayout@@QEAAJXZ.c)
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x180078928 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x180078FB8 (-_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     ?IsEnabled@IconLayoutStore@@QEAA_NXZ @ 0x1800D2788 (-IsEnabled@IconLayoutStore@@QEAA_NXZ.c)
 *     ?Destroy@IconLayout@@SAXPEAPEAV1@@Z @ 0x1800D2864 (-Destroy@IconLayout@@SAXPEAPEAV1@@Z.c)
 *     DPA_Search @ 0x1800F5370 (DPA_Search.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_IsDisplayChange@CDesktopBrowser@@IEAAJXZ @ 0x18041E7E8 (-_IsDisplayChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_SaveCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x18041F870 (-_SaveCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 */

__int64 __fastcall CDesktopBrowser::_HandleMonSetupChange(HDPA **this)
{
  IconLayoutStore *v2; // rcx
  int updated; // ebx
  __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  HDPA *v12; // rcx
  int inserted; // ecx
  int v14; // [rsp+20h] [rbp-28h]
  void *pFind; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  updated = CDesktopBrowser::_UpdateLayoutStoreState((CDesktopBrowser *)this);
  if ( updated >= 0 )
  {
    if ( IconLayoutStore::IsEnabled(v2) && !(unsigned int)CDesktopBrowser::_IsDisplayChange((CDesktopBrowser *)this) )
    {
      CDesktopBrowser::_SaveViewState((CDesktopBrowser *)this);
      updated = CDesktopBrowser::_SaveCurLayout((CDesktopBrowser *)this);
      if ( updated < 0 )
      {
        v5 = 1359LL;
        goto LABEL_5;
      }
      updated = IconLayout::Create((struct IconLayout **)&pFind, v6);
      if ( updated < 0 )
      {
        v5 = 1363LL;
        goto LABEL_5;
      }
      v7 = IconLayout::Initialize((IconLayout *)pFind);
      updated = v7;
      if ( v7 < 0 )
      {
        v8 = (unsigned int)v7;
        v9 = 1366LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v9,
          (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)v8,
          v14);
        IconLayout::Destroy((struct IconLayout **)&pFind);
        return (unsigned int)updated;
      }
      v10 = IconLayout::DetermineMonitorSetup((HDSA *)pFind);
      updated = v10;
      if ( v10 < 0 )
      {
        v8 = (unsigned int)v10;
        v9 = 1367LL;
        goto LABEL_20;
      }
      v11 = DPA_Search(*this[37], pFind, 0, IconLayoutStore::s_DSASearch_CompareMonitorSetup, 0LL, 0);
      v12 = this[37];
      if ( v11 == -1 )
      {
        inserted = DPA_InsertPtr(*v12, 0x7FFFFFFF, pFind);
        if ( inserted == -1 )
        {
          updated = -2147024882;
          v9 = 1381LL;
          v8 = 2147942414LL;
          goto LABEL_20;
        }
        *((_DWORD *)this[37] + 2) = inserted;
        pFind = 0LL;
      }
      else
      {
        *((_DWORD *)v12 + 2) = v11;
        *((_BYTE *)this + 304) = 1;
      }
      IconLayout::Destroy((struct IconLayout **)&pFind);
    }
    return 0LL;
  }
  v5 = 1350LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v5,
    (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
    (const char *)(unsigned int)updated,
    v14);
  return (unsigned int)updated;
}
