/*
 * XREFs of ?DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x18004FC30
 * Callers:
 *     <none>
 * Callees:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x180115360 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 *     ?LayoutInitialized@CPreviewThumbnail@@UEAAJXZ @ 0x1801159D0 (-LayoutInitialized@CPreviewThumbnail@@UEAAJXZ.c)
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ @ 0x180116220 (-LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?LayoutInitialized@CCommandModuleInner@@UEAAJXZ @ 0x180116B80 (-LayoutInitialized@CCommandModuleInner@@UEAAJXZ.c)
 *     ?LayoutInitialized@CPreviewMetadataInner@@UEAAJXZ @ 0x1801192E0 (-LayoutInitialized@CPreviewMetadataInner@@UEAAJXZ.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DUI_SendInitializationToUnknown(struct IUnknown *a1)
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
  CPreviewMetadataInner *v11; // [rsp+70h] [rbp+10h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CPreviewMetadataInner **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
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
      v7 = 6;
      v10 = 6;
      EtwLogTraceEvent(v1, &v4);
    }
    v2 = *(void (**)(void))(*(_QWORD *)v11 + 24LL);
    if ( (char *)v2 == (char *)CDUISizerElement::LayoutInitialized )
    {
      CDUISizerElement::LayoutInitialized(v11);
    }
    else if ( (char *)v2 == (char *)CPreviewThumbnailInner::LayoutInitialized )
    {
      CPreviewThumbnailInner::LayoutInitialized(v11);
    }
    else if ( (char *)v2 == (char *)CPreviewThumbnail::LayoutInitialized )
    {
      CPreviewThumbnail::LayoutInitialized(v11);
    }
    else if ( (char *)v2 == (char *)CCommandModuleInner::LayoutInitialized )
    {
      CCommandModuleInner::LayoutInitialized(v11);
    }
    else if ( (char *)v2 == (char *)CPreviewMetadataInner::LayoutInitialized )
    {
      CPreviewMetadataInner::LayoutInitialized(v11);
    }
    else
    {
      v2();
    }
    (*(void (__fastcall **)(CPreviewMetadataInner *))(*(_QWORD *)v11 + 16LL))(v11);
    v3 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v3 )
    {
      memset_0(v5, 0, 0x36uLL);
      v4 = 56;
      v9 = 0x20000;
      v8 = ShellDuiTraceGuid;
      v6 = 2;
      v7 = 6;
      v10 = 6;
      EtwLogTraceEvent(v3, &v4);
    }
  }
}
