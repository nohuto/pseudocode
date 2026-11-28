/*
 * XREFs of ?_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ @ 0x18009958C
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x18009A4C0 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 * Callees:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180085320 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180089D30 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsSameCLSIDAsCurrent@CDUIViewFrame@@AEAAHPEAUIUnknown@@AEBU_GUID@@@Z @ 0x18009B6A8 (-_IsSameCLSIDAsCurrent@CDUIViewFrame@@AEAAHPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::_UpdateNamespaceID(CDUIViewFrame *this)
{
  HRESULT (__fastcall *v2)(CDefView *, const struct _GUID *, void **); // rsi
  HRESULT Interface; // eax
  unsigned int v4; // esi
  __int64 (__fastcall *v5)(CDefView *, const struct _GUID *, struct IShellItemArray **); // rsi
  int Folder; // eax
  CDUIViewFrame *v7; // rcx
  struct IUnknown *v8; // rdx
  struct IUnknown *v9; // rcx
  struct IUnknown *v11; // [rsp+20h] [rbp-28h] BYREF
  CDefView *v12; // [rsp+28h] [rbp-20h] BYREF

  v2 = (HRESULT (__fastcall *)(CDefView *, const struct _GUID *, void **))***((_QWORD ***)this + 16);
  if ( v2 == CDefView::QueryInterface )
    Interface = CDefView::QueryInterface(
                  *((CDefView **)this + 16),
                  &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                  (void **)&v12);
  else
    Interface = v2(*((CDefView **)this + 16), &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)&v12);
  v4 = Interface;
  if ( Interface >= 0 )
  {
    v5 = *(__int64 (__fastcall **)(CDefView *, const struct _GUID *, struct IShellItemArray **))(*(_QWORD *)v12 + 40LL);
    if ( v5 == CDefView::GetFolder )
      Folder = CDefView::GetFolder(v12, &GUID_000214e6_0000_0000_c000_000000000046, (struct IShellItemArray **)&v11);
    else
      Folder = v5(v12, &GUID_000214e6_0000_0000_c000_000000000046, (struct IShellItemArray **)&v11);
    v4 = Folder;
    if ( Folder >= 0 )
    {
      v8 = v11;
      *((_OWORD *)this + 11) = *((_OWORD *)this + 10);
      if ( !(unsigned int)CDUIViewFrame::_IsSameCLSIDAsCurrent(v7, v8, (const struct _GUID *)this + 10) )
      {
        v9 = v11;
        *((GUID *)this + 10) = GUID_NULL;
        IUnknown_GetClassID(v9, (char *)this + 160);
        *((_DWORD *)this + 48) = 0;
      }
      ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->Release)(v11);
    }
    (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v4;
}
