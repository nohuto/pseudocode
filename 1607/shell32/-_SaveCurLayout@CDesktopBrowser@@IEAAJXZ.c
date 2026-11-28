/*
 * XREFs of ?_SaveCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x1800CCD24
 * Callers:
 *     ?_OnDPIChanged@CDesktopBrowser@@IEAAXXZ @ 0x1800CC008 (-_OnDPIChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x1800CCC44 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ?RemoveAllIcons@IconLayout@@QEAAJXZ @ 0x1800647E0 (-RemoveAllIcons@IconLayout@@QEAAJXZ.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x1800CC634 (-_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x1804A4EBC (-reset@-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_SaveCurLayout(CDesktopBrowser *this)
{
  int updated; // eax
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 v6; // rdx
  IconLayout *Ptr; // rax
  IconLayout *v8; // rsi
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // eax
  int v14; // ebx
  bool v15; // bl
  int v16; // eax
  struct _DSA *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // [rsp+38h] [rbp-48h] BYREF
  char v21; // [rsp+40h] [rbp-40h]
  _QWORD pitem[2]; // [rsp+48h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  __int64 v24; // [rsp+60h] [rbp-20h] BYREF
  __int64 v25; // [rsp+68h] [rbp-18h] BYREF
  __int64 v26; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( !*((_QWORD *)this + 20) )
    return 2147500037LL;
  updated = CDesktopBrowser::_UpdateLayoutStoreState(this);
  v3 = updated;
  if ( updated < 0 )
  {
    v6 = 1493LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)updated);
    return v3;
  }
  v4 = *((_QWORD *)this + 37);
  if ( !*(_BYTE *)(v4 + 12) )
    return 0LL;
  Ptr = (IconLayout *)g_pfn_DPA_GetPtr(*(HDPA *)v4, *(int *)(v4 + 8));
  v8 = Ptr;
  if ( !Ptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5D9,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  updated = IconLayout::RemoveAllIcons(Ptr);
  v3 = updated;
  if ( updated < 0 )
  {
    v6 = 1500LL;
    goto LABEL_9;
  }
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 20);
  v24 = 0LL;
  v10 = (**v9)(v9, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v24);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v25 = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v24 + 64LL))(
            v24,
            0x80000000LL,
            &GUID_000214f2_0000_0000_c000_000000000046,
            &v25);
    v11 = v12;
    if ( v12 >= 0 )
    {
      while ( 1 )
      {
        pv = 0LL;
        v20 = 0LL;
        v21 = 1;
        v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v25 + 24LL))(v25, 1LL, &v20);
        v14 = v13;
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5E5,
            (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
            (const char *)(unsigned int)v13);
        v15 = v14 == 0;
        if ( v21 )
          wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>::reset(&pv, v20);
        if ( !v15 )
          break;
        v16 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)v24 + 88LL))(v24, pv, &v26);
        v11 = v16;
        if ( v16 < 0 )
        {
          v19 = (unsigned int)v16;
          v18 = 1513LL;
LABEL_25:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v18,
            (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
            (const char *)v19);
          if ( pv )
            CoTaskMemFree(pv);
          goto LABEL_27;
        }
        v17 = (struct _DSA *)*((_QWORD *)v8 + 1);
        pitem[0] = pv;
        pitem[1] = v26;
        if ( DSA_InsertItem(v17, 0x7FFFFFFF, pitem) == -1 )
        {
          v11 = -2147024882;
          v18 = 1515LL;
          v19 = 2147942414LL;
          goto LABEL_25;
        }
      }
      if ( pv )
        CoTaskMemFree(pv);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v25);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v24);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5E2,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v12);
LABEL_27:
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v25);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5E0,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v10);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v24);
  return v11;
}
