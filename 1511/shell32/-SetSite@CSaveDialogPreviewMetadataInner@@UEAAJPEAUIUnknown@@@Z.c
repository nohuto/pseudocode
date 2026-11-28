/*
 * XREFs of ?SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z @ 0x18012FBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x18012F9E4 (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 *     ?SetInitialSize@CDUISizerElement@@QEAAJH@Z @ 0x180152C48 (-SetInitialSize@CDUISizerElement@@QEAAJH@Z.c)
 *     ?SetMinSize@CDUISizerElement@@QEAAJH@Z @ 0x180152CA8 (-SetMinSize@CDUISizerElement@@QEAAJH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSaveDialogPreviewMetadataInner::SetSite(CSaveDialogPreviewMetadataInner *this, struct IUnknown *a2)
{
  char *v5; // r15
  int v6; // eax
  void *v7; // rdi
  unsigned __int16 v8; // bx
  DirectUI::Element *Root; // rax
  CDUISizerElement *Descendent; // rax
  CDUISizerElement *v11; // rbx
  int v12; // edx
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF
  void *v14; // [rsp+28h] [rbp-40h] BYREF
  int v15; // [rsp+30h] [rbp-38h] BYREF

  if ( *((int *)this + 47) >= 0
    && IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &IID_IFileDialogPrivate,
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
         &IID_IFileDialogPrivate,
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
         &IID_IFileDialogPrivate,
         &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
         &v14) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v14 + 40LL))(v14, &v15) >= 0 && (v15 & 0x800) == 0 )
    {
      v8 = StrToID(L"CommonItemDialogSizer");
      Root = DirectUI::Element::GetRoot((CSaveDialogPreviewMetadataInner *)((char *)this - 200));
      Descendent = DirectUI::Element::FindDescendent(Root, v8);
      v11 = Descendent;
      if ( Descendent )
      {
        CDUISizerElement::SetInitialSize(Descendent, 65);
        CDUISizerElement::SetMinSize(v11, v12);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  CSaveDialogPreviewMetadataInner::_FillSaveDialogPreviewPane((IUnknown **)this - 25);
  return 0LL;
}
