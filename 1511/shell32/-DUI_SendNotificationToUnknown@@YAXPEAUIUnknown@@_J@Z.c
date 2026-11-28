/*
 * XREFs of ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x18009E330
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18009DEA0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z @ 0x18001E290 (-Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z.c)
 *     ?Notify@CPreviewThumbnail@@UEAAJPEBG@Z @ 0x18001F880 (-Notify@CPreviewThumbnail@@UEAAJPEBG@Z.c)
 *     ?Notify@CCommandModuleInner@@UEAAJPEBG@Z @ 0x18009CE20 (-Notify@CCommandModuleInner@@UEAAJPEBG@Z.c)
 *     ?Notify@CDUISizerElement@@UEAAJPEBG@Z @ 0x18009EFD0 (-Notify@CDUISizerElement@@UEAAJPEBG@Z.c)
 *     ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z @ 0x1800A00F0 (-Notify@CProperTreeModuleInner@@UEAAJPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall DUI_SendNotificationToUnknown(struct IUnknown *a1, const unsigned __int16 *a2)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(CCommandModuleInner *, const unsigned __int16 *); // rbx
  __int64 v5; // rbx
  __int16 v6; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v7[2]; // [rsp+22h] [rbp-3Eh] BYREF
  char v8; // [rsp+24h] [rbp-3Ch]
  __int16 v9; // [rsp+26h] [rbp-3Ah]
  __int128 v10; // [rsp+38h] [rbp-28h]
  int v11; // [rsp+4Ch] [rbp-14h]
  int v12; // [rsp+50h] [rbp-10h]
  CPreviewThumbnail *v13; // [rsp+80h] [rbp+20h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CPreviewThumbnail **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
         &v13) >= 0 )
  {
    v3 = *(_QWORD *)(WPP_GLOBAL_Control + 56LL);
    if ( v3 )
    {
      memset_0(v7, 0, 0x36uLL);
      v6 = 56;
      v11 = 0x20000;
      v10 = ShellDuiTraceGuid;
      v8 = 1;
      v9 = 5;
      v12 = 5;
      EtwLogTraceEvent(v3, &v6);
    }
    v4 = *(__int64 (__fastcall **)(CCommandModuleInner *, const unsigned __int16 *))(*(_QWORD *)v13 + 32LL);
    if ( (char *)v4 == (char *)CDUISizerElement::Notify )
    {
      CDUISizerElement::Notify(v13, a2);
    }
    else if ( v4 == CPreviewThumbnail::Notify )
    {
      CPreviewThumbnail::Notify(v13, a2);
    }
    else if ( v4 == CPreviewThumbnailInner::Notify )
    {
      CPreviewThumbnailInner::Notify(v13, a2);
    }
    else if ( (char *)v4 == (char *)CProperTreeModuleInner::Notify )
    {
      CProperTreeModuleInner::Notify(v13, a2);
    }
    else if ( v4 == CCommandModuleInner::Notify )
    {
      CCommandModuleInner::Notify(v13, a2);
    }
    else
    {
      v4(v13, a2);
    }
    (*(void (__fastcall **)(CPreviewThumbnail *))(*(_QWORD *)v13 + 16LL))(v13);
    v5 = *(_QWORD *)(WPP_GLOBAL_Control + 56LL);
    if ( v5 )
    {
      memset_0(v7, 0, 0x36uLL);
      v6 = 56;
      v11 = 0x20000;
      v10 = ShellDuiTraceGuid;
      v8 = 2;
      v9 = 5;
      v12 = 5;
      EtwLogTraceEvent(v5, &v6);
    }
  }
}
