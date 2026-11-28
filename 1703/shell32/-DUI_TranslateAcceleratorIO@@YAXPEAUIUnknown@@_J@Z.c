/*
 * XREFs of ?DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z @ 0x1800E08E0
 * Callers:
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800F5010 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?HasFocusIO@CProperTreeModuleInner@@UEAAJXZ @ 0x1800DFF30 (-HasFocusIO@CProperTreeModuleInner@@UEAAJXZ.c)
 *     ?HasFocusIO@CSaveControlsModule@@UEAAJXZ @ 0x1800DFF90 (-HasFocusIO@CSaveControlsModule@@UEAAJXZ.c)
 *     ?TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z @ 0x1800E0020 (-TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DUI_TranslateAcceleratorIO(struct IUnknown *a1, __int64 a2)
{
  __int64 (*v3)(void); // rax
  int HasFocusIO; // eax
  struct tagMSG *v5; // rdx
  __int64 (__fastcall *v6)(CSaveControlsModule *, struct tagMSG *); // rax
  int v7; // eax
  CProperTreeModuleInner *v8; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)a2
    && ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CProperTreeModuleInner **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
         &v8) >= 0 )
  {
    v3 = *(__int64 (**)(void))(*(_QWORD *)v8 + 32LL);
    if ( (char *)v3 == (char *)CProperTreeModuleInner::HasFocusIO )
    {
      HasFocusIO = CProperTreeModuleInner::HasFocusIO((DirectUI::HWNDHost **)v8);
    }
    else if ( (char *)v3 == (char *)CSaveControlsModule::HasFocusIO )
    {
      HasFocusIO = CSaveControlsModule::HasFocusIO(v8);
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
    (*(void (__fastcall **)(CProperTreeModuleInner *))(*(_QWORD *)v8 + 16LL))(v8);
  }
}
