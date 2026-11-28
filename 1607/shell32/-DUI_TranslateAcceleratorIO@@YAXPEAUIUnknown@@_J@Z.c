/*
 * XREFs of ?DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z @ 0x18014CB40
 * Callers:
 *     <none>
 * Callees:
 *     ?HasFocusIO@CSaveControlsModule@@UEAAJXZ @ 0x180131440 (-HasFocusIO@CSaveControlsModule@@UEAAJXZ.c)
 *     ?TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z @ 0x1801314D0 (-TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?HasFocusIO@CProperTreeModuleInner@@UEAAJXZ @ 0x18014B0E0 (-HasFocusIO@CProperTreeModuleInner@@UEAAJXZ.c)
 *     ?HasFocusIO@CReadingPaneModuleInner@@UEAAJXZ @ 0x180177A90 (-HasFocusIO@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DUI_TranslateAcceleratorIO(struct IUnknown *a1, __int64 a2)
{
  __int64 (*v3)(void); // rax
  int HasFocusIO; // eax
  struct tagMSG *v5; // rdx
  __int64 (__fastcall *v6)(CSaveControlsModule *, struct tagMSG *); // rax
  int v7; // eax
  CSaveControlsModule *v8; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)a2
    && ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CSaveControlsModule **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
         &v8) >= 0 )
  {
    v3 = *(__int64 (**)(void))(*(_QWORD *)v8 + 32LL);
    if ( (char *)v3 == (char *)CProperTreeModuleInner::HasFocusIO )
    {
      HasFocusIO = CProperTreeModuleInner::HasFocusIO(v8);
    }
    else if ( (char *)v3 == (char *)CSaveControlsModule::HasFocusIO )
    {
      HasFocusIO = CSaveControlsModule::HasFocusIO(v8);
    }
    else if ( (char *)v3 == (char *)CReadingPaneModuleInner::HasFocusIO )
    {
      HasFocusIO = CReadingPaneModuleInner::HasFocusIO(v8);
    }
    else
    {
      HasFocusIO = v3();
    }
    if ( !HasFocusIO )
    {
      v5 = *(struct tagMSG **)(a2 + 8);
      v6 = *(__int64 (__fastcall **)(CSaveControlsModule *, struct tagMSG *))(*(_QWORD *)v8 + 40LL);
      if ( v6 == CSaveControlsModule::TranslateAcceleratorIO )
        v7 = CSaveControlsModule::TranslateAcceleratorIO(v8, v5);
      else
        v7 = v6(v8, v5);
      *(_DWORD *)a2 = v7;
    }
    (*(void (__fastcall **)(CSaveControlsModule *))(*(_QWORD *)v8 + 16LL))(v8);
  }
}
