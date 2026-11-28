/*
 * XREFs of ?SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z @ 0x1801425D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetInitialSize@CDUISizerElement@@QEAAJH@Z @ 0x18013D660 (-SetInitialSize@CDUISizerElement@@QEAAJH@Z.c)
 *     ?SetMinSize@CDUISizerElement@@QEAAJH@Z @ 0x18013D6C0 (-SetMinSize@CDUISizerElement@@QEAAJH@Z.c)
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x180142444 (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSaveDialogPreviewMetadataInner::SetSite(CSaveDialogPreviewMetadataInner *this, struct IUnknown *a2)
{
  char *v5; // rdx
  int v6; // eax
  void *v7; // rcx
  unsigned __int16 v8; // bx
  DirectUI::Element *Root; // rax
  CDUISizerElement *Descendent; // rax
  CDUISizerElement *v11; // rbx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  void *v13; // [rsp+28h] [rbp-20h] BYREF
  int v14; // [rsp+30h] [rbp-18h] BYREF

  if ( *((int *)this + 47) >= 0
    && IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
         &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 64LL))(ppvOut, *((unsigned int *)this + 46));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *((_DWORD *)this + 47) = -2147467259;
  IUnknown_Set((IUnknown **)this + 1, a2);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
         &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
         &ppvOut) >= 0 )
  {
    if ( this == (CSaveDialogPreviewMetadataInner *)200 )
      v5 = 0LL;
    else
      v5 = (char *)this + 168;
    v6 = (*(__int64 (__fastcall **)(void *, char *, char *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v5, (char *)this + 184);
    v7 = ppvOut;
    *((_DWORD *)this + 47) = v6;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
         &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
         &v13) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v13 + 40LL))(v13, &v14) >= 0 && (v14 & 0x800) == 0 )
    {
      v8 = StrToID(L"CommonItemDialogSizer");
      Root = DirectUI::Element::GetRoot((CSaveDialogPreviewMetadataInner *)((char *)this - 200));
      Descendent = DirectUI::Element::FindDescendent(Root, v8);
      v11 = Descendent;
      if ( Descendent )
      {
        CDUISizerElement::SetInitialSize(Descendent, 0x41u);
        CDUISizerElement::SetMinSize(v11);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  CSaveDialogPreviewMetadataInner::_FillSaveDialogPreviewPane((IUnknown **)this - 25);
  return 0LL;
}
