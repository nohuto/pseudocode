/*
 * XREFs of ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x180099D64
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180099B60 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 * Callees:
 *     ?ItemCount@CDefView@@UEAAJIPEAH@Z @ 0x180085290 (-ItemCount@CDefView@@UEAAJIPEAH@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180089D30 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18009ABE0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x1800BDB30 (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CDUIViewFrame::_CheckForLayoutChangeOnContentsChange(CDUIViewFrame *this)
{
  HRESULT (__fastcall ***v1)(CDefView *, const struct _GUID *, void **); // rbx
  HRESULT (__fastcall *v3)(CDefView *, const struct _GUID *, void **); // rdi
  int v4; // eax
  __int64 (__fastcall *v5)(CDefView *, char, int *); // rdi
  int v6; // r14d
  CDefView *v7; // rdi
  CDefView *v8; // [rsp+30h] [rbp-30h] BYREF
  BOOL v9[2]; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  int v12; // [rsp+50h] [rbp-10h] BYREF

  v1 = (HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))*((_QWORD *)this + 16);
  if ( v1 )
  {
    v3 = **v1;
    v4 = v3 == CDefView::QueryInterface
       ? CDefView::QueryInterface(*((CDefView **)this + 16), &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v8)
       : v3(*((CDefView **)this + 16), &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v8);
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
LABEL_9:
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
        if ( (int)GetLayoutDefinitionAllowRedirect(v6 != 0, ppidl, phwnd, (char *)this + 176, v9) >= 0 )
        {
          CDUIViewFrame::SetLayoutDefinition(
            (CDUIViewFrame *)((char *)this + 16),
            *(struct IFrameLayoutDefinition **)v9);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
        }
        CoTaskMemFree(ppidl);
      }
      goto LABEL_9;
    }
  }
}
