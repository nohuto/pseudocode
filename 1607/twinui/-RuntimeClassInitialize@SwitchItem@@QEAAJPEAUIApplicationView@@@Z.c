/*
 * XREFs of ?RuntimeClassInitialize@SwitchItem@@QEAAJPEAUIApplicationView@@@Z @ 0x180145DC8
 * Callers:
 *     ??$MakeAndInitialize@VSwitchItem@@V1@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItem@@AEAPEAUIApplicationView@@@Z @ 0x180141D70 (--$MakeAndInitialize@VSwitchItem@@V1@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 * Callees:
 *     ?GetLastActivationTimestamp@CWinRTApplicationView@@UEAAJPEA_K@Z @ 0x18005D960 (-GetLastActivationTimestamp@CWinRTApplicationView@@UEAAJPEA_K@Z.c)
 *     ?GetThumbnailWindow@CWinRTApplicationView@@UEAAJPEAPEAUHWND__@@@Z @ 0x18005DC40 (-GetThumbnailWindow@CWinRTApplicationView@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetLastActivationTimestamp@CWin32ApplicationView@@UEAAJPEA_K@Z @ 0x18009D4A0 (-GetLastActivationTimestamp@CWin32ApplicationView@@UEAAJPEA_K@Z.c)
 *     ?GetThumbnailWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z @ 0x18009DD30 (-GetThumbnailWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_LoadTitle@SwitchItem@@AEAAJXZ @ 0x1801461BC (-_LoadTitle@SwitchItem@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItem::RuntimeClassInitialize(SwitchItem *this, struct IApplicationView *a2)
{
  __int64 v4; // rcx
  CWin32ApplicationView *v5; // rcx
  unsigned __int64 *v6; // rdx
  __int64 (__fastcall *v7)(CWinRTApplicationView *, unsigned __int64 *); // rax
  int LastActivationTimestamp; // eax
  unsigned int v9; // edi
  CWin32ApplicationView *v10; // rcx
  __int64 (__fastcall *v11)(CWinRTApplicationView *, HWND *); // rax
  int ThumbnailWindow; // eax
  _QWORD *v13; // rdi
  _QWORD *v14; // rsi
  int Title; // eax
  unsigned int v16; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HWND v19; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct IApplicationView **)this + 11) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *((_QWORD *)this + 11);
    *((_QWORD *)this + 11) = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = (CWin32ApplicationView *)*((_QWORD *)this + 11);
  v6 = (unsigned __int64 *)((char *)this + 176);
  v7 = *(__int64 (__fastcall **)(CWinRTApplicationView *, unsigned __int64 *))(*(_QWORD *)v5 + 160LL);
  if ( v7 == CWin32ApplicationView::GetLastActivationTimestamp )
  {
    LastActivationTimestamp = CWin32ApplicationView::GetLastActivationTimestamp(v5, v6);
  }
  else if ( v7 == CWinRTApplicationView::GetLastActivationTimestamp )
  {
    LastActivationTimestamp = CWinRTApplicationView::GetLastActivationTimestamp(v5, v6);
  }
  else
  {
    LastActivationTimestamp = v7(v5, v6);
  }
  v9 = LastActivationTimestamp;
  if ( LastActivationTimestamp < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
      (const char *)(unsigned int)LastActivationTimestamp);
    return v9;
  }
  else
  {
    v10 = (CWin32ApplicationView *)*((_QWORD *)this + 11);
    v11 = *(__int64 (__fastcall **)(CWinRTApplicationView *, HWND *))(*(_QWORD *)v10 + 48LL);
    if ( v11 == CWin32ApplicationView::GetThumbnailWindow )
    {
      ThumbnailWindow = CWin32ApplicationView::GetThumbnailWindow(v10, &v19);
    }
    else if ( v11 == CWinRTApplicationView::GetThumbnailWindow )
    {
      ThumbnailWindow = CWinRTApplicationView::GetThumbnailWindow(v10, &v19);
    }
    else
    {
      ThumbnailWindow = v11(v10, &v19);
    }
    if ( ThumbnailWindow < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5F,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
        (const char *)(unsigned int)ThumbnailWindow);
    }
    else
    {
      *((_QWORD *)this + 17) = v19;
      v13 = (_QWORD *)*((_QWORD *)this + 18);
      v14 = &v13[*((_QWORD *)this + 19)];
      while ( v13 != v14 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 24LL))(*v13);
        ++v13;
      }
    }
    Title = SwitchItem::_LoadTitle(this);
    v16 = Title;
    if ( Title < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
        (const char *)(unsigned int)Title);
    return v16;
  }
}
