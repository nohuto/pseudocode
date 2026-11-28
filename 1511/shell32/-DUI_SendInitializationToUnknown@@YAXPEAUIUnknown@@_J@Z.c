/*
 * XREFs of ?DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x18009C3B0
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18009DEA0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x18009F5F0 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall DUI_SendInitializationToUnknown(struct IUnknown *a1)
{
  __int64 v1; // rbx
  int (*v2)(CDUISizerElement *__hidden); // rdi
  __int64 v3; // rbx
  __int16 v4; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v5[2]; // [rsp+22h] [rbp-3Eh] BYREF
  char v6; // [rsp+24h] [rbp-3Ch]
  __int16 v7; // [rsp+26h] [rbp-3Ah]
  __int128 v8; // [rsp+38h] [rbp-28h]
  int v9; // [rsp+4Ch] [rbp-14h]
  int v10; // [rsp+50h] [rbp-10h]
  CDUISizerElement *v11; // [rsp+80h] [rbp+20h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CDUISizerElement **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
         &v11) >= 0 )
  {
    v1 = *(_QWORD *)(WPP_GLOBAL_Control + 56LL);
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
    v2 = *(int (**)(CDUISizerElement *__hidden))(*(_QWORD *)v11 + 24LL);
    if ( v2 == CDUISizerElement::LayoutInitialized )
      CDUISizerElement::LayoutInitialized(v11);
    else
      ((void (__fastcall *)(CDUISizerElement *))v2)(v11);
    (*(void (__fastcall **)(CDUISizerElement *))(*(_QWORD *)v11 + 16LL))(v11);
    v3 = *(_QWORD *)(WPP_GLOBAL_Control + 56LL);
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
