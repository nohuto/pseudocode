/*
 * XREFs of ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x1800097F0
 * Callers:
 *     ?OnFolderChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x1800096D0 (-OnFolderChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x1800096F0 (-OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?Notify@CPreviewMetadataInner@@UEAAJPEBG@Z @ 0x180069CD0 (-Notify@CPreviewMetadataInner@@UEAAJPEBG@Z.c)
 *     ?OnSelectedItemChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x1804045E0 (-OnSelectedItemChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x180404610 (-OnSelectionChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ @ 0x1804054DC (-_CancelEdits@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x180406728 (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x1804069A4 (-_Persist@CPreviewMetadataInner@@IEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18001D8C0 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x180404254 (-GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z.c)
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1804060AC (-_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ?_IsDifferentSelection@CPreviewMetadataInner@@AEAAHPEAUIShellItemArray@@KK@Z @ 0x1804065A0 (-_IsDifferentSelection@CPreviewMetadataInner@@AEAAHPEAUIShellItemArray@@KK@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x1804070DC (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 */

__int64 __fastcall CPreviewMetadataInner::_RefreshMetadata(CPreviewMetadataInner *this)
{
  HRESULT ShellItemArray; // esi
  __int64 *v4; // rbx
  __int64 v5; // rsi
  IUnknown *v6; // rcx
  IUnknown *v7; // rbx
  unsigned int v8; // r15d
  unsigned int v9; // r14d
  int IsDifferentSelection; // eax
  __int64 v11; // r14
  unsigned int v12; // [rsp+20h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF

  ShellItemArray = 0;
  if ( (unsigned int)IsPreviewPaneVisible(*((struct IUnknown **)this + 26)) )
  {
    if ( *((_QWORD *)this + 31) )
    {
      *((_DWORD *)this + 74) = 1;
      ShellItemArray = -2147467259;
    }
    else
    {
      v4 = (__int64 *)((char *)this + 312);
      if ( !*((_QWORD *)this + 39) )
        IUnknown_QueryService(
          *((IUnknown **)this + 26),
          &IID_ITrackEvents,
          &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
          (void **)this + 39);
      v5 = *v4;
      if ( *v4 && !*((_DWORD *)this + 82) )
      {
        *((_DWORD *)this + 82) = 1;
        (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(
          v5,
          L"PreviewMetadataInner",
          0LL,
          0LL);
      }
      *((_DWORD *)this + 74) = 0;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PreviewPane_UpdateSelection_Start);
      v6 = (IUnknown *)*((_QWORD *)this + 26);
      ppvOut = 0LL;
      ShellItemArray = IUnknown_QueryService(v6, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
      if ( ShellItemArray < 0 )
        goto LABEL_20;
      punk = 0LL;
      ShellItemArray = GetShellItemArray((struct IFolderView *)ppvOut, (struct IShellItemArray **)&punk, &v12, &v14);
      if ( ShellItemArray >= 0 )
      {
        v7 = punk;
        v8 = v14;
        v9 = v12;
        if ( *((_DWORD *)this + 84)
          || (IsDifferentSelection = CPreviewMetadataInner::_IsDifferentSelection(
                                       this,
                                       (struct IShellItemArray *)punk,
                                       v12,
                                       v14),
              (*((_DWORD *)this + 84) = IsDifferentSelection) != 0) )
        {
          CPreviewMetadataInner::_SetItemsShowingMode(this, 0LL);
          IUnknown_Set((IUnknown **)this + 33, v7);
          *((_DWORD *)this + 68) = v8;
        }
        *((_DWORD *)this + 69) = v9;
        if ( *((_DWORD *)this + 84) || !*((_QWORD *)this + 29) )
          CPreviewMetadataInner::_FillPreviewPane(this, (struct IShellItemArray *)v7, v9, v8);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
      if ( ShellItemArray < 0 )
LABEL_20:
        CPreviewMetadataInner::_FillPreviewPane(this, 0LL, 0, 0);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
    }
    v11 = *((_QWORD *)this + 39);
    if ( v11 && *((_DWORD *)this + 82) )
    {
      (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v11 + 24LL))(
        *((_QWORD *)this + 39),
        L"PreviewMetadataInner",
        0LL,
        1LL);
      *((_DWORD *)this + 82) = 0;
    }
    *((_DWORD *)this + 84) = 0;
  }
  return (unsigned int)ShellItemArray;
}
