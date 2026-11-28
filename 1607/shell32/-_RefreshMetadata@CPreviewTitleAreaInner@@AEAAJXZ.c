/*
 * XREFs of ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x1801195D0
 * Callers:
 *     ?OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x180119650 (-OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ?Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z @ 0x180119750 (-Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z.c)
 *     ?OnFolderChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x18018C7C0 (-OnFolderChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x18018C7E0 (-OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x180015A68 (-GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18011B518 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_IsDifferentSelection@CPreviewTitleAreaInner@@AEAA_NPEAUIShellItemArray@@KK@Z @ 0x180425FB0 (-_IsDifferentSelection@CPreviewTitleAreaInner@@AEAA_NPEAUIShellItemArray@@KK@Z.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1804260FC (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::_RefreshMetadata(IUnknown **this)
{
  HRESULT ShellItemArray; // esi
  _QWORD *v4; // r14
  __int64 v5; // rcx
  IUnknown *v6; // rcx
  unsigned int v7; // r12d
  unsigned int v8; // r15d
  bool IsDifferentSelection; // al
  bool v10; // zf
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-14h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &PreviewPane_UpdateSelection_Start);
  ShellItemArray = 0;
  if ( (unsigned int)IsPreviewPaneVisible(this[26]) )
  {
    v4 = this + 29;
    if ( !this[29] )
      IUnknown_QueryService(this[26], &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, (void **)this + 29);
    v5 = *v4;
    if ( *v4 && !*((_BYTE *)this + 241) )
    {
      *((_BYTE *)this + 241) = 1;
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(
        v5,
        L"PreviewTitleAreaInner",
        0LL,
        0LL);
    }
    v6 = this[26];
    ppvOut = 0LL;
    ShellItemArray = IUnknown_QueryService(v6, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
    if ( ShellItemArray < 0 )
      goto LABEL_18;
    punk = 0LL;
    ShellItemArray = GetShellItemArray((struct IFolderView *)ppvOut, (struct IShellItemArray **)&punk, &v13, &v12);
    if ( ShellItemArray >= 0 )
    {
      v7 = v12;
      v8 = v13;
      if ( *((_BYTE *)this + 240)
        || (IsDifferentSelection = CPreviewTitleAreaInner::_IsDifferentSelection(
                                     (CPreviewTitleAreaInner *)this,
                                     (struct IShellItemArray *)punk,
                                     v13,
                                     v12),
            (*((_BYTE *)this + 240) = IsDifferentSelection) != 0) )
      {
        IUnknown_Set(this + 32, punk);
        *((_DWORD *)this + 61) = v7;
      }
      v10 = *((_BYTE *)this + 240) == 0;
      *((_DWORD *)this + 62) = v8;
      if ( !v10 )
        CPreviewTitleAreaInner::_QueueUpExtractionWorkItem(
          (CPreviewTitleAreaInner *)this,
          (struct IShellItemArray *)punk,
          v8,
          v7);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
    if ( ShellItemArray < 0 )
LABEL_18:
      CPreviewTitleAreaInner::_QueueUpExtractionWorkItem((CPreviewTitleAreaInner *)this, 0LL, 0, 0);
    if ( *v4
      && *((_BYTE *)this + 241)
      && (*(int (__fastcall **)(_QWORD, const wchar_t *, _QWORD, __int64))(*(_QWORD *)*v4 + 24LL))(
           *v4,
           L"PreviewTitleAreaInner",
           0LL,
           1LL) >= 0 )
    {
      *((_BYTE *)this + 241) = 0;
    }
    *((_BYTE *)this + 240) = 0;
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  }
  return (unsigned int)ShellItemArray;
}
