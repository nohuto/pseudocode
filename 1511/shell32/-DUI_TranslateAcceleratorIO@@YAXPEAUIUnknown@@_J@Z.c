/*
 * XREFs of ?DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z @ 0x180130110
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?HasFocusIO@CProperTreeModuleInner@@UEAAJXZ @ 0x18012EF60 (-HasFocusIO@CProperTreeModuleInner@@UEAAJXZ.c)
 *     ?HasFocusIO@CSaveControlsModule@@UEAAJXZ @ 0x18012EFF0 (-HasFocusIO@CSaveControlsModule@@UEAAJXZ.c)
 *     ?TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z @ 0x18012F090 (-TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z.c)
 */

void __fastcall DUI_TranslateAcceleratorIO(struct IUnknown *a1, __int64 a2)
{
  _BOOL8 (__fastcall *v3)(CProperTreeModuleInner *); // rdi
  int HasFocusIO; // eax
  __int64 (__fastcall *v5)(CSaveControlsModule *, struct tagMSG *); // rdi
  int v6; // eax
  CProperTreeModuleInner *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)a2
    && ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CProperTreeModuleInner **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
         &v7) >= 0 )
  {
    v3 = *(_BOOL8 (__fastcall **)(CProperTreeModuleInner *))(*(_QWORD *)v7 + 32LL);
    if ( v3 == CProperTreeModuleInner::HasFocusIO )
    {
      HasFocusIO = CProperTreeModuleInner::HasFocusIO(v7);
    }
    else if ( (char *)v3 == (char *)CSaveControlsModule::HasFocusIO )
    {
      HasFocusIO = CSaveControlsModule::HasFocusIO(v7);
    }
    else
    {
      HasFocusIO = v3(v7);
    }
    if ( !HasFocusIO )
    {
      v5 = *(__int64 (__fastcall **)(CSaveControlsModule *, struct tagMSG *))(*(_QWORD *)v7 + 40LL);
      if ( v5 == CSaveControlsModule::TranslateAcceleratorIO )
        v6 = CSaveControlsModule::TranslateAcceleratorIO(v7, *(struct tagMSG **)(a2 + 8));
      else
        v6 = v5(v7, *(struct tagMSG **)(a2 + 8));
      *(_DWORD *)a2 = v6;
    }
    (*(void (__fastcall **)(CProperTreeModuleInner *))(*(_QWORD *)v7 + 16LL))(v7);
  }
}
