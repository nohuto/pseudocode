/*
 * XREFs of ?DUI_SendNavigateAwayToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180110120
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180113AC0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     ?OnNavigateAway@CInfoBarHostModuleInner@@UEAAJXZ @ 0x18009D0B0 (-OnNavigateAway@CInfoBarHostModuleInner@@UEAAJXZ.c)
 *     ?OnNavigateAway@CProperTreeModuleInner@@UEAAJXZ @ 0x180112AB0 (-OnNavigateAway@CProperTreeModuleInner@@UEAAJXZ.c)
 *     ?OnNavigateAway@CDUISizerElement@@UEAAJXZ @ 0x180115300 (-OnNavigateAway@CDUISizerElement@@UEAAJXZ.c)
 *     ?OnNavigateAway@CCommandModuleInner@@UEAAJXZ @ 0x180116B20 (-OnNavigateAway@CCommandModuleInner@@UEAAJXZ.c)
 *     ?OnNavigateAway@CPreviewMetadataInner@@UEAAJXZ @ 0x180118DE0 (-OnNavigateAway@CPreviewMetadataInner@@UEAAJXZ.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DUI_SendNavigateAwayToUnknown(struct IUnknown *a1)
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
  CInfoBarHostModuleInner *v11; // [rsp+70h] [rbp+10h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CInfoBarHostModuleInner **))a1->lpVtbl->QueryInterface)(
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
      v7 = 7;
      v10 = 7;
      EtwLogTraceEvent(v1, &v4);
    }
    v2 = *(void (**)(void))(*(_QWORD *)v11 + 40LL);
    if ( (char *)v2 == (char *)CDUISizerElement::OnNavigateAway )
    {
      CDUISizerElement::OnNavigateAway(v11);
    }
    else if ( (char *)v2 == (char *)CCommandModuleInner::OnNavigateAway )
    {
      CCommandModuleInner::OnNavigateAway(v11);
    }
    else if ( (char *)v2 == (char *)CPreviewMetadataInner::OnNavigateAway )
    {
      CPreviewMetadataInner::OnNavigateAway(v11);
    }
    else if ( (char *)v2 == (char *)CInfoBarHostModuleInner::OnNavigateAway )
    {
      CInfoBarHostModuleInner::OnNavigateAway(v11);
    }
    else if ( (char *)v2 == (char *)CProperTreeModuleInner::OnNavigateAway )
    {
      CProperTreeModuleInner::OnNavigateAway(v11);
    }
    else
    {
      v2();
    }
    (*(void (__fastcall **)(CInfoBarHostModuleInner *))(*(_QWORD *)v11 + 16LL))(v11);
    v3 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v3 )
    {
      memset_0(v5, 0, 0x36uLL);
      v4 = 56;
      v9 = 0x20000;
      v8 = ShellDuiTraceGuid;
      v6 = 2;
      v7 = 7;
      v10 = 7;
      EtwLogTraceEvent(v3, &v4);
    }
  }
}
