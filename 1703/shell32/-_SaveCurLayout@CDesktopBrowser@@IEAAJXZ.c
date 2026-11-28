/*
 * XREFs of ?_SaveCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x18041F870
 * Callers:
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180079550 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnDPIChanged@CDesktopBrowser@@IEAAXXZ @ 0x1801983F4 (-_OnDPIChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?RemoveAllIcons@IconLayout@@QEAAJXZ @ 0x180032C1C (-RemoveAllIcons@IconLayout@@QEAAJXZ.c)
 *     ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x180078FB8 (-_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@IconLayoutStore@@QEAA_NXZ @ 0x1800D2788 (-IsEnabled@IconLayoutStore@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::_SaveCurLayout(CDesktopBrowser *this)
{
  IconLayoutStore *v3; // rcx
  int updated; // edi
  __int64 v5; // rdx
  IconLayout *Ptr; // rax
  IconLayout *v7; // rsi
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // eax
  int v13; // ebx
  bool v14; // r14
  void *v15; // rbx
  int v16; // eax
  struct _DSA *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r9
  void *v20; // [rsp+38h] [rbp-48h] BYREF
  char v21; // [rsp+40h] [rbp-40h]
  _QWORD pitem[2]; // [rsp+48h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h]
  __int64 v24; // [rsp+60h] [rbp-20h] BYREF
  __int64 v25; // [rsp+68h] [rbp-18h] BYREF
  __int64 v26; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( !*((_QWORD *)this + 20) )
    return 2147500037LL;
  updated = CDesktopBrowser::_UpdateLayoutStoreState(this);
  if ( updated < 0 )
  {
    v5 = 1425LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  if ( IconLayoutStore::IsEnabled(v3) )
  {
    Ptr = (IconLayout *)g_pfn_DPA_GetPtr(**((HDPA **)this + 37), *(int *)(*((_QWORD *)this + 37) + 8LL));
    v7 = Ptr;
    if ( !Ptr )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x595,
        (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)0x80004005LL);
      return 2147500037LL;
    }
    updated = IconLayout::RemoveAllIcons(Ptr);
    if ( updated < 0 )
    {
      v5 = 1432LL;
      goto LABEL_5;
    }
    v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 20);
    v24 = 0LL;
    v9 = (**v8)(v8, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v24);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x59C,
        (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v9);
LABEL_30:
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v24);
      return v10;
    }
    v25 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v24 + 64LL))(
            v24,
            0x80000000LL,
            &GUID_000214f2_0000_0000_c000_000000000046,
            &v25);
    v10 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x59E,
        (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v11);
LABEL_29:
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v25);
      goto LABEL_30;
    }
    while ( 1 )
    {
      pv = 0LL;
      v20 = 0LL;
      v21 = 1;
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v25 + 24LL))(v25, 1LL, &v20);
      v13 = v12;
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1441LL,
          (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)(unsigned int)v12);
      v14 = v13 == 0;
      if ( v21 )
      {
        v15 = v20;
        if ( v20 != pv )
        {
          if ( pv )
            CoTaskMemFree(pv);
          pv = v15;
        }
      }
      if ( !v14 )
        break;
      v16 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)v24 + 88LL))(v24, pv, &v26);
      v10 = v16;
      if ( v16 < 0 )
      {
        v19 = (unsigned int)v16;
        v18 = 1445LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v18,
          (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)v19);
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_29;
      }
      v17 = (struct _DSA *)*((_QWORD *)v7 + 1);
      pitem[0] = pv;
      pitem[1] = v26;
      if ( DSA_InsertItem(v17, 0x7FFFFFFF, pitem) == -1 )
      {
        v10 = -2147024882;
        v18 = 1447LL;
        v19 = 2147942414LL;
        goto LABEL_27;
      }
    }
    if ( pv )
      CoTaskMemFree(pv);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v25);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v24);
  }
  return 0LL;
}
