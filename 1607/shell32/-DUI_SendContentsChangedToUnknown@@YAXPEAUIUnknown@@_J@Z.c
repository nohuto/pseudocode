/*
 * XREFs of ?DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180113320
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180113AC0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     ?OnContentsChanged@CInfoPaneInner@@UEAAJXZ @ 0x18004FD50 (-OnContentsChanged@CInfoPaneInner@@UEAAJXZ.c)
 *     ?OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x180116160 (-OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?OnContentsChanged@CCommandModuleInner@@UEAAJXZ @ 0x180116B30 (-OnContentsChanged@CCommandModuleInner@@UEAAJXZ.c)
 *     ?OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x180118E40 (-OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x18011B130 (-OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DUI_SendContentsChangedToUnknown(struct IUnknown *a1)
{
  __int64 v1; // rbx
  void (*v2)(void); // rax
  __int64 v3; // rbx
  __int16 v4; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v5[2]; // [rsp+22h] [rbp-3Eh] BYREF
  char v6; // [rsp+24h] [rbp-3Ch]
  __int16 v7; // [rsp+26h] [rbp-3Ah]
  __int128 v8; // [rsp+38h] [rbp-28h]
  int v9; // [rsp+4Ch] [rbp-14h]
  int v10; // [rsp+50h] [rbp-10h]
  CInfoPaneInner *v11; // [rsp+70h] [rbp+10h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CInfoPaneInner **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_6b353825_c58b_4f03_aec4_8de179122661,
         &v11) >= 0 )
  {
    v1 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v1 )
    {
      memset_0(v5, 0, 0x36uLL);
      v4 = 56;
      v9 = 0x20000;
      v8 = ShellDuiTraceGuid;
      v6 = 1;
      v7 = 3;
      v10 = 3;
      EtwLogTraceEvent(v1, &v4);
    }
    v2 = *(void (**)(void))(*(_QWORD *)v11 + 40LL);
    if ( (char *)v2 == (char *)CPreviewThumbnailInner::OnContentsChanged )
    {
      CPreviewThumbnailInner::OnContentsChanged(v11);
    }
    else if ( (char *)v2 == (char *)CCommandModuleInner::OnContentsChanged )
    {
      CCommandModuleInner::OnContentsChanged(v11);
    }
    else if ( (char *)v2 == (char *)CInfoPaneInner::OnContentsChanged )
    {
      CInfoPaneInner::OnContentsChanged(v11);
    }
    else if ( (char *)v2 == (char *)CPreviewMetadataInner::OnContentsChanged )
    {
      CPreviewMetadataInner::OnContentsChanged(v11);
    }
    else if ( (char *)v2 == (char *)CStatusBarModuleInner::OnSelectedItemChanged )
    {
      CStatusBarModuleInner::OnSelectedItemChanged(v11);
    }
    else
    {
      v2();
    }
    (*(void (__fastcall **)(CInfoPaneInner *))(*(_QWORD *)v11 + 16LL))(v11);
    v3 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v3 )
    {
      memset_0(v5, 0, 0x36uLL);
      v4 = 56;
      v9 = 0x20000;
      v8 = ShellDuiTraceGuid;
      v6 = 2;
      v7 = 3;
      v10 = 3;
      EtwLogTraceEvent(v3, &v4);
    }
  }
}
