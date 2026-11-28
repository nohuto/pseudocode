/*
 * XREFs of ??$MakeAndInitialize@VCAppArrangementSingleTransitionTarget@@UITaggableTarget@@AEAPEBUAnimationPassState@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUITaggableTarget@@AEAPEBUAnimationPassState@@AEAK@Z @ 0x18001D898
 * Callers:
 *     CAppTransitionTarget_CreateInstance @ 0x18001D7D8 (CAppTransitionTarget_CreateInstance.c)
 * Callees:
 *     ??0CAppTransitionTargetBase@@QEAA@XZ @ 0x18001DEB4 (--0CAppTransitionTargetBase@@QEAA@XZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITaggableTarget@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001F1C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITaggableTarget@@U-$InterfaceList@VCWRLObjectWi.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITaggableTarget@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001F230 (-Release@-$RuntimeClass@U-$InterfaceList@UITaggableTarget@@U-$InterfaceList@VCWRLObjectWithSite@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppArrangementSingleTransitionTarget,ITaggableTarget,AnimationPassState const * &,unsigned long &>(
        _QWORD *a1,
        _OWORD **a2,
        int *a3)
{
  CAppTransitionTargetBase *v6; // rax
  CAppTransitionTargetBase *v7; // rbx
  _OWORD *v8; // rax
  int v9; // ecx
  __int128 v10; // xmm1
  __int64 (__fastcall *v11)(CAppTransitionTargetBase *, GUID *, _QWORD *); // rax
  unsigned int Interface; // eax
  unsigned int v13; // edi
  void (__fastcall *v14)(CAppTransitionTargetBase *); // rax

  *a1 = 0LL;
  v6 = (CAppTransitionTargetBase *)operator new(0x118uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CAppTransitionTargetBase::CAppTransitionTargetBase(v6);
    *((_DWORD *)v7 + 66) = 0;
    *((_QWORD *)v7 + 34) = 0LL;
    *(_QWORD *)v7 = &CAppArrangementSingleTransitionTarget::`vftable'{for `ITaggableTarget'};
    *((_QWORD *)v7 + 1) = &CAppArrangementSingleTransitionTarget::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>,1,1>'};
    v8 = *a2;
    v9 = *a3;
    *((_OWORD *)v7 + 8) = **a2;
    v10 = v8[1];
    *((_DWORD *)v7 + 40) = v9;
    *((_OWORD *)v7 + 9) = v10;
    v11 = **(__int64 (__fastcall ***)(CAppTransitionTargetBase *, GUID *, _QWORD *))v7;
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITaggableTarget,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITaggableTarget,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v7,
                    &GUID_42b028e4_80cd_42b1_b817_0191712101d7,
                    a1);
    else
      Interface = v11(v7, &GUID_42b028e4_80cd_42b1_b817_0191712101d7, a1);
    v13 = Interface;
    v14 = *(void (__fastcall **)(CAppTransitionTargetBase *))(*(_QWORD *)v7 + 16LL);
    if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITaggableTarget,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITaggableTarget,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
    else
      v14(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v13;
}
