/*
 * XREFs of ?TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x18012C120
 * Callers:
 *     <none>
 * Callees:
 *     ?TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x180085780 (-TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x180089DA0 (-Release@CDefView@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x18012BD20 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x18012C650 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?QueryActiveShellView@CExplorerBrowser@@UEAAJPEAPEAUIShellView@@@Z @ 0x18012E8C0 (-QueryActiveShellView@CExplorerBrowser@@UEAAJPEAPEAUIShellView@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::TranslateAcceleratorIO(CExplorerBrowser *this, struct tagMSG *a2)
{
  CExplorerBrowser *v2; // r12
  int active; // esi
  HRESULT (__stdcall *TranslateAcceleratorA)(IShellView *, MSG *); // rsi
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(CDUIViewFrame *, struct tagMSG *); // rsi
  int v10; // eax
  ULONG (__stdcall *Release)(IShellView *); // rdi
  int v13; // r14d
  __int64 v14; // r15
  __int64 v15; // rcx
  bool v16; // bl
  int v17; // eax
  unsigned int v18; // r8d
  struct IShellView *v19; // [rsp+20h] [rbp-48h] BYREF

  v2 = (CExplorerBrowser *)((char *)this - 144);
  active = CExplorerBrowser::QueryActiveShellView((CExplorerBrowser *)((char *)this - 144), &v19);
  if ( active >= 0 )
  {
    TranslateAcceleratorA = v19->lpVtbl->TranslateAcceleratorA;
    if ( (char *)TranslateAcceleratorA == (char *)CDefView::TranslateAcceleratorW )
      v7 = CDefView::TranslateAcceleratorW((CDefView *)v19, a2);
    else
      v7 = ((__int64 (__fastcall *)(struct IShellView *, struct tagMSG *))TranslateAcceleratorA)(v19, a2);
    active = v7;
    if ( v7 != 1 )
      goto LABEL_10;
    v8 = *((_QWORD *)this + 31);
    if ( v8 )
    {
      v9 = *(__int64 (__fastcall **)(CDUIViewFrame *, struct tagMSG *))(*(_QWORD *)v8 + 72LL);
      v10 = v9 == CDUIViewFrame::TranslateAcceleratorVF
          ? CDUIViewFrame::TranslateAcceleratorVF(*((CDUIViewFrame **)this + 31), a2)
          : v9(*((CDUIViewFrame **)this + 31), a2);
      active = v10;
      if ( v10 != 1 )
        goto LABEL_10;
    }
    if ( a2->message != 256 )
      goto LABEL_10;
    if ( (unsigned int)IUnknown_HasFocusIO(v19) )
      goto LABEL_10;
    v13 = 0;
    if ( *((int *)this + 86) <= 0 )
      goto LABEL_10;
    v14 = 0LL;
    while ( 1 )
    {
      v15 = *((_QWORD *)this + 42);
      if ( a2->wParam == *(unsigned __int16 *)(v14 + v15 + 2) )
      {
        v16 = (*(_BYTE *)(v14 + v15) & 8) != 0;
        if ( v16 == GetKeyState(17) < 0 )
          break;
      }
      ++v13;
      v14 += 6LL;
      if ( v13 >= *((_DWORD *)this + 86) )
        goto LABEL_10;
    }
    active = 0;
    v17 = *(unsigned __int16 *)(*((_QWORD *)this + 42) + 6LL * v13 + 4);
    if ( v17 == 1 )
    {
      ((void (__fastcall *)(struct IShellView *))v19->lpVtbl->Refresh)(v19);
    }
    else
    {
      if ( v17 == 2 )
      {
        v18 = 0x2000;
      }
      else
      {
        if ( v17 != 3 )
        {
          active = -2147467259;
          if ( (unsigned int)(v17 - 40998) <= 1 )
            active = 1;
          goto LABEL_10;
        }
        v18 = 0x4000;
      }
      CExplorerBrowser::BrowseObject(v2, 0LL, v18);
    }
LABEL_10:
    Release = v19->lpVtbl->Release;
    if ( (char *)Release == (char *)CDefView::Release )
      CDefView::Release((CDefView *)v19);
    else
      ((void (__fastcall *)(struct IShellView *))Release)(v19);
  }
  return (unsigned int)active;
}
