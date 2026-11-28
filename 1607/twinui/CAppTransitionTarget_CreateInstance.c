/*
 * XREFs of CAppTransitionTarget_CreateInstance @ 0x18001D7D8
 * Callers:
 *     ?PrepareTaggingInfoForApp@CAppTransitionTargetManager@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001DB90 (-PrepareTaggingInfoForApp@CAppTransitionTargetManager@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITe.c)
 * Callees:
 *     ??$MakeAndInitialize@VCAppArrangementSingleTransitionTarget@@UITaggableTarget@@AEAPEBUAnimationPassState@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUITaggableTarget@@AEAPEBUAnimationPassState@@AEAK@Z @ 0x18001D898 (--$MakeAndInitialize@VCAppArrangementSingleTransitionTarget@@UITaggableTarget@@AEAPEBUAnimationP.c)
 *     ?InternalRelease@?$ComPtr@UITaggableTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18001F174 (-InternalRelease@-$ComPtr@UITaggableTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITaggableTarget@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001F1C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITaggableTarget@@U-$InterfaceList@VCWRLObjectWi.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherAndDefaultSwitchTransitionTarget@@UITaggableTarget@@AEAPEBUAnimationPassState@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUITaggableTarget@@AEAPEBUAnimationPassState@@AEAK@Z @ 0x1802B8D60 (--$MakeAndInitialize@VCLauncherAndDefaultSwitchTransitionTarget@@UITaggableTarget@@AEAPEBUAnimat.c)
 */

__int64 __fastcall CAppTransitionTarget_CreateInstance(
        IUnknown *punkSite,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        IUnknown *punk)
{
  IUnknown *v6; // rdi
  int v8; // eax
  HRESULT v9; // ebx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rax
  HRESULT Interface; // eax
  __int64 v13; // [rsp+50h] [rbp+30h] BYREF
  int v14; // [rsp+58h] [rbp+38h] BYREF

  v14 = a4;
  v13 = a3;
  v6 = punk;
  punk = 0LL;
  v6->__vftable = 0LL;
  if ( a2 == 1 )
  {
    Microsoft::WRL::ComPtr<ITaggableTarget>::InternalRelease(&punk);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherAndDefaultSwitchTransitionTarget,ITaggableTarget,AnimationPassState const * &,unsigned long &>(
           &punk,
           &v13,
           &v14);
  }
  else
  {
    if ( (unsigned int)(a2 - 2) > 3 )
    {
      v9 = -2147467259;
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<ITaggableTarget>::InternalRelease(&punk);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CAppArrangementSingleTransitionTarget,ITaggableTarget,AnimationPassState const * &,unsigned long &>(
           &punk,
           &v13,
           &v14);
  }
  v9 = v8;
  if ( v8 >= 0 )
  {
    v9 = IUnknown_SetSite(punk, punkSite);
    if ( v9 >= 0 )
    {
      QueryInterface = punk->QueryInterface;
      if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITaggableTarget,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITaggableTarget,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      punk,
                      &GUID_42b028e4_80cd_42b1_b817_0191712101d7,
                      v6);
      else
        Interface = ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown *))QueryInterface)(
                      punk,
                      &GUID_42b028e4_80cd_42b1_b817_0191712101d7,
                      v6);
      v9 = Interface;
    }
  }
LABEL_9:
  Microsoft::WRL::ComPtr<ITaggableTarget>::InternalRelease(&punk);
  return (unsigned int)v9;
}
