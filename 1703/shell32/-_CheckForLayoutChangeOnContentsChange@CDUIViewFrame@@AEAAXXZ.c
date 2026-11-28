/*
 * XREFs of ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x18007AF24
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18007ACD0 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 * Callees:
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x18002B060 (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 *     ?ItemCount@CDefView@@UEAAJIPEAH@Z @ 0x18003AA60 (-ItemCount@CDefView@@UEAAJIPEAH@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003EE00 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18007BD70 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_CheckForLayoutChangeOnContentsChange(CDUIViewFrame *this)
{
  CDefView *v2; // rcx
  HRESULT (__fastcall *v3)(CDefView *, const struct _GUID *, void **); // rax
  int v4; // eax
  __int64 (__fastcall *v5)(CDefView *, char, int *); // rax
  unsigned int v6; // edi
  CDefView *v7; // rcx
  CDefView *v8; // [rsp+30h] [rbp-30h] BYREF
  struct IFrameLayoutDefinition *v9; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  int v12; // [rsp+50h] [rbp-10h] BYREF

  v2 = (CDefView *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    v3 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v2;
    v4 = v3 == CDefView::QueryInterface
       ? CDefView::QueryInterface(v2, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v8)
       : v3(v2, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v8);
    if ( v4 >= 0 )
    {
      v5 = *(__int64 (__fastcall **)(CDefView *, char, int *))(*(_QWORD *)v8 + 56LL);
      if ( v5 == CDefView::ItemCount )
        CDefView::ItemCount(v8, 2, &v12);
      else
        v5(v8, 2, &v12);
      if ( v12 )
      {
        v6 = 0;
        if ( !*((_DWORD *)this + 48) )
        {
LABEL_14:
          v7 = v8;
          *((_DWORD *)this + 48) = v6;
          (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v7 + 16LL))(v7);
          return;
        }
      }
      else
      {
        v6 = 1;
      }
      if ( IUnknown_GetWindow(*((IUnknown **)this + 12), &phwnd) >= 0
        && SHGetIDListFromObject(*((IUnknown **)this + 16), &ppidl) >= 0 )
      {
        if ( (int)GetLayoutDefinitionAllowRedirect(
                    v6,
                    (__int64)ppidl,
                    (__int64)phwnd,
                    (const struct _GUID *)this + 11,
                    &v9) >= 0 )
        {
          CDUIViewFrame::SetLayoutDefinition((CDUIViewFrame *)((char *)this + 16), v9);
          (*(void (__fastcall **)(struct IFrameLayoutDefinition *))(*(_QWORD *)v9 + 16LL))(v9);
        }
        CoTaskMemFree(ppidl);
      }
      goto LABEL_14;
    }
  }
}
