/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180019220
 * Callers:
 *     ??$MakeAndInitialize@VCAssociationLaunchExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18000F72C (--$MakeAndInitialize@VCAssociationLaunchExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800191C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExe.c)
 * Callees:
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCWRLObjectWithSite@@UIExecuteCommand@@UIObjectWithSelection@@UIInitializeCommand@@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800192C4 (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCWRLObject.c)
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment> *implements,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommandApplicationHostEnvironment> **ppvObject)
{
  int IsEqualGUID; // eax
  void **v7; // r8
  bool *v8; // r9
  Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment> *v9; // rcx
  int v10; // ebx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommandApplicationHostEnvironment> *v12; // rax

  *ppvObject = 0LL;
  IsEqualGUID = InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046);
  v9 = &implements->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>;
  if ( !IsEqualGUID )
  {
    if ( Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::CanCastToHelper<1>(
           v9,
           riid,
           v7,
           v8) < 0 )
    {
      if ( InlineIsEqualGUID(riid, &GUID_18b21aa9_e184_4ff0_9f5e_f882d03771b3) )
      {
        v12 = &implements->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommandApplicationHostEnvironment>;
        v10 = 0;
        *ppvObject = v12;
      }
      else
      {
        v10 = -2147467262;
      }
      if ( v10 < 0 )
        return (unsigned int)v10;
    }
    else
    {
      v10 = 0;
    }
    (*ppvObject)->AddRef(*ppvObject);
    return (unsigned int)v10;
  }
  *v7 = v9;
  v9->AddRef(v9);
  return 0LL;
}
