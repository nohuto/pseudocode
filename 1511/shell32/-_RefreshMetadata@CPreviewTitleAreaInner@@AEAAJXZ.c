/*
 * XREFs of ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x18001D980
 * Callers:
 *     ?OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x18001DA00 (-OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ?OnFolderChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x18001DB00 (-OnFolderChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ?Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z @ 0x18001DB20 (-Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z.c)
 *     ?OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x180407D50 (-OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18001D8C0 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x180404254 (-GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z.c)
 *     ?_IsDifferentSelection@CPreviewTitleAreaInner@@AEAA_NPEAUIShellItemArray@@KK@Z @ 0x180409094 (-_IsDifferentSelection@CPreviewTitleAreaInner@@AEAA_NPEAUIShellItemArray@@KK@Z.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x18040921C (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::_RefreshMetadata(IUnknown **this)
{
  HRESULT ShellItemArray; // esi
  __int64 *v4; // r14
  __int64 v5; // rsi
  IUnknown *v6; // rcx
  IUnknown *v7; // rbx
  unsigned int v8; // r12d
  unsigned int v9; // r15d
  bool IsDifferentSelection; // al
  bool v11; // zf
  __int64 v12; // r14
  unsigned int v13; // [rsp+20h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PreviewPane_UpdateSelection_Start);
  ShellItemArray = 0;
  if ( (unsigned int)IsPreviewPaneVisible(this[26]) )
  {
    v4 = (__int64 *)(this + 29);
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
    ShellItemArray = GetShellItemArray((struct IFolderView *)ppvOut, (struct IShellItemArray **)&punk, &v13, &v15);
    if ( ShellItemArray >= 0 )
    {
      v7 = punk;
      v8 = v15;
      v9 = v13;
      if ( *((_BYTE *)this + 240)
        || (IsDifferentSelection = CPreviewTitleAreaInner::_IsDifferentSelection(
                                     (CPreviewTitleAreaInner *)this,
                                     (struct IShellItemArray *)punk,
                                     v13,
                                     v15),
            (*((_BYTE *)this + 240) = IsDifferentSelection) != 0) )
      {
        IUnknown_Set(this + 32, v7);
        *((_DWORD *)this + 61) = v8;
      }
      v11 = *((_BYTE *)this + 240) == 0;
      *((_DWORD *)this + 62) = v9;
      if ( !v11 )
        CPreviewTitleAreaInner::_QueueUpExtractionWorkItem(
          (CPreviewTitleAreaInner *)this,
          (struct IShellItemArray *)v7,
          v9,
          v8);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
    if ( ShellItemArray < 0 )
LABEL_18:
      CPreviewTitleAreaInner::_QueueUpExtractionWorkItem((CPreviewTitleAreaInner *)this, 0LL, 0, 0);
    v12 = *v4;
    if ( v12
      && *((_BYTE *)this + 241)
      && (*(int (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v12 + 24LL))(
           v12,
           L"PreviewTitleAreaInner",
           0LL,
           1LL) >= 0 )
    {
      *((_BYTE *)this + 241) = 0;
    }
    *((_BYTE *)this + 240) = 0;
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  }
  return (unsigned int)ShellItemArray;
}
