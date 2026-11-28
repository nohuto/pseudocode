/*
 * XREFs of ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x180076DE0
 * Callers:
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180077260 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_SaveCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x1804A91F0 (-_SaveCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?_IsUserPositionedView@CDesktopBrowser@@IEAA_NXZ @ 0x180076FD8 (-_IsUserPositionedView@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_InitLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x180077314 (-_InitLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x180077460 (-_AddCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 *     ?GetAutoArrange@CDefView@@UEAAJXZ @ 0x180084B80 (-GetAutoArrange@CDefView@@UEAAJXZ.c)
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x180085500 (-GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180089D30 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?ClearLayoutStore@IconLayoutStore@@QEAAJXZ @ 0x18011B0E4 (-ClearLayoutStore@IconLayoutStore@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_UpdateLayoutStoreState(CDesktopBrowser *this)
{
  int (***v1)(CDefView *__hidden, const struct _GUID *, void **); // rdi
  int inited; // esi
  int (*v4)(CDefView *__hidden, const struct _GUID *, void **); // rsi
  int Interface; // eax
  __int64 (__fastcall *v6)(CDefView *__hidden, enum FOLDERVIEWMODE *, int *); // rsi
  int ViewModeAndIconSize; // eax
  char IsUserPositionedView; // r15
  __int64 (__fastcall *v9)(CDefView *__hidden); // r14
  int AutoArrange; // eax
  HWND v11; // rcx
  char v12; // r12
  char v13; // di
  char v14; // r14
  CDefView *v16; // [rsp+20h] [rbp-20h] BYREF
  LPARAM lParam; // [rsp+28h] [rbp-18h] BYREF
  int v18; // [rsp+30h] [rbp-10h] BYREF
  enum FOLDERVIEWMODE v19; // [rsp+34h] [rbp-Ch] BYREF

  v1 = (int (***)(CDefView *__hidden, const struct _GUID *, void **))*((_QWORD *)this + 20);
  inited = -2147467259;
  if ( v1 )
  {
    if ( *((_BYTE *)this + 305) )
    {
      v4 = **v1;
      if ( v4 == CDefView::QueryInterface )
        Interface = CDefView::QueryInterface(
                      *((CDefView **)this + 20),
                      &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                      (void **)&v16);
      else
        Interface = ((__int64 (__fastcall *)(_QWORD, GUID *, CDefView **))v4)(
                      *((_QWORD *)this + 20),
                      &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                      &v16);
      inited = Interface;
      if ( Interface >= 0 )
      {
        v6 = *(__int64 (__fastcall **)(CDefView *__hidden, enum FOLDERVIEWMODE *, int *))(*(_QWORD *)v16 + 288LL);
        if ( v6 == CDefView::GetViewModeAndIconSize )
          ViewModeAndIconSize = CDefView::GetViewModeAndIconSize(v16, &v19, &v18);
        else
          ViewModeAndIconSize = v6(v16, &v19, &v18);
        inited = ViewModeAndIconSize;
        if ( ViewModeAndIconSize >= 0 )
        {
          IsUserPositionedView = CDesktopBrowser::_IsUserPositionedView(this);
          v9 = *(__int64 (__fastcall **)(CDefView *__hidden))(*(_QWORD *)v16 + 112LL);
          if ( v9 == CDefView::GetAutoArrange )
            AutoArrange = CDefView::GetAutoArrange(v16);
          else
            AutoArrange = v9(v16);
          v11 = (HWND)*((_QWORD *)this + 19);
          v12 = AutoArrange == 0;
          if ( v11 )
          {
            lParam = 0LL;
            EnumChildWindows(v11, _Enum_Find_ListView, (LPARAM)&lParam);
            v11 = (HWND)lParam;
          }
          v13 = 0;
          v14 = (SendMessageW(v11, 0x1037u, 0LL, 0LL) & 0x80000) != 0;
          if ( !v12 && IsUserPositionedView )
          {
            if ( !*(_BYTE *)(*((_QWORD *)this + 37) + 12LL) )
              CDesktopBrowser::_AddCurLayout(this);
            *(_BYTE *)(*((_QWORD *)this + 37) + 12LL) = 1;
          }
          else
          {
            v13 = 1;
            *(_BYTE *)(*((_QWORD *)this + 37) + 12LL) = 0;
          }
          if ( *((_DWORD *)this + 77) != v18 )
          {
            *((_DWORD *)this + 77) = v18;
            v13 = 1;
          }
          if ( *((_BYTE *)this + 312) != IsUserPositionedView )
          {
            *((_BYTE *)this + 312) = IsUserPositionedView;
            v13 = 1;
          }
          if ( *((_BYTE *)this + 313) != v12 )
          {
            *((_BYTE *)this + 313) = v12;
            v13 = 1;
          }
          if ( *((_BYTE *)this + 314) != v14 )
          {
            *((_BYTE *)this + 314) = v14;
            v13 = 1;
          }
          if ( v13 )
            inited = IconLayoutStore::ClearLayoutStore(*((IconLayoutStore **)this + 37));
        }
        (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    else
    {
      inited = CDesktopBrowser::_InitLayoutStoreState(this);
      if ( inited >= 0 )
        *(_BYTE *)(*((_QWORD *)this + 37) + 12LL) = 1;
    }
  }
  return (unsigned int)inited;
}
