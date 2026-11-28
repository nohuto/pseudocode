/*
 * XREFs of ?TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x1800D8590
 * Callers:
 *     <none>
 * Callees:
 *     ?TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x180054280 (-TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180058120 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x180058180 (-Release@CDefView@@UEAAKXZ.c)
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800D8B00 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800F9450 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::TranslateAcceleratorIO(CExplorerBrowser *this, struct tagMSG *a2)
{
  CExplorerBrowser *v2; // r13
  CDefView *v4; // r9
  CDefView *v5; // rcx
  int v7; // edi
  HRESULT (__fastcall *v8)(CDefView *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v10)(CDefView *, struct tagMSG *); // rax
  int v11; // eax
  CDUIViewFrame *v12; // rcx
  __int64 (__fastcall *v13)(CDUIViewFrame *__hidden, struct tagMSG *); // rax
  int v14; // eax
  void (*v15)(void); // rax
  int v17; // ebp
  __int64 v18; // r15
  __int64 v19; // rcx
  char v20; // bl
  int v21; // eax
  unsigned int v22; // r8d
  CDefView *v23; // [rsp+20h] [rbp-48h] BYREF

  v2 = (CExplorerBrowser *)((char *)this - 144);
  v4 = (CDefView *)*((_QWORD *)this + 17);
  v5 = 0LL;
  v23 = 0LL;
  v7 = -2147467259;
  if ( v4 )
  {
    v8 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v4;
    if ( v8 == CDefView::QueryInterface )
      Interface = CDefView::QueryInterface(v4, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&v23);
    else
      Interface = v8(v4, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&v23);
    v5 = v23;
    v7 = Interface;
  }
  if ( v7 >= 0 )
  {
    v10 = *(__int64 (__fastcall **)(CDefView *, struct tagMSG *))(*(_QWORD *)v5 + 40LL);
    if ( v10 == CDefView::TranslateAcceleratorW )
      v11 = CDefView::TranslateAcceleratorW(v5, a2);
    else
      v11 = v10(v5, a2);
    v7 = v11;
    if ( v11 != 1 )
      goto LABEL_14;
    v12 = (CDUIViewFrame *)*((_QWORD *)this + 31);
    if ( v12 )
    {
      v13 = *(__int64 (__fastcall **)(CDUIViewFrame *__hidden, struct tagMSG *))(*(_QWORD *)v12 + 72LL);
      v14 = v13 == CDUIViewFrame::TranslateAcceleratorVF ? CDUIViewFrame::TranslateAcceleratorVF(v12, a2) : v13(v12, a2);
      v7 = v14;
      if ( v14 != 1 )
        goto LABEL_14;
    }
    if ( a2->message != 256 )
      goto LABEL_14;
    if ( (unsigned int)IUnknown_HasFocusIO(v23) )
      goto LABEL_14;
    v17 = 0;
    if ( *((int *)this + 86) <= 0 )
      goto LABEL_14;
    v18 = 0LL;
    while ( 1 )
    {
      v19 = *((_QWORD *)this + 42);
      if ( a2->wParam == *(unsigned __int16 *)(v18 + v19 + 2) )
      {
        v20 = *(_BYTE *)(v18 + v19);
        if ( ((v20 & 8) != 0) == GetKeyState(17) < 0 )
          break;
      }
      ++v17;
      v18 += 6LL;
      if ( v17 >= *((_DWORD *)this + 86) )
        goto LABEL_14;
    }
    v7 = 0;
    v21 = *(unsigned __int16 *)(*((_QWORD *)this + 42) + 6LL * v17 + 4);
    if ( v21 == 1 )
    {
      (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v23 + 64LL))(v23);
    }
    else
    {
      if ( v21 == 2 )
      {
        v22 = 0x2000;
      }
      else
      {
        if ( v21 != 3 )
        {
          v7 = -2147467259;
          if ( (unsigned int)(v21 - 40998) <= 1 )
            v7 = 1;
          goto LABEL_14;
        }
        v22 = 0x4000;
      }
      CExplorerBrowser::BrowseObject(v2, 0LL, v22);
    }
LABEL_14:
    v15 = *(void (**)(void))(*(_QWORD *)v23 + 16LL);
    if ( (char *)v15 == (char *)CDefView::Release )
      CDefView::Release(v23);
    else
      v15();
  }
  return (unsigned int)v7;
}
