/*
 * XREFs of ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180041090
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180014430 (--$CreateClassFactory@V-$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@@Det.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@12@@Z @ 0x1800144F8 (--$MakeAndInitialize@V-$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@V123@.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18007D430 (--$CreateClassFactory@V-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Micros.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@12@@Z @ 0x18007D51C (--$MakeAndInitialize@V-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microso.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180080210 (--$CreateClassFactory@V-$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@W.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCPackageInformation@@$0A@@12@@Z @ 0x1800802FC (--$MakeAndInitialize@V-$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@V123@$$V@De.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180085F70 (--$CreateClassFactory@V-$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@@Det.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@12@@Z @ 0x180086038 (--$MakeAndInitialize@V-$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@V123@.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180086E30 (--$CreateClassFactory@V-$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@@Detail.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@12@@Z @ 0x180086EF8 (--$MakeAndInitialize@V-$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@V123@$$V.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180086FA0 (--$CreateClassFactory@V-$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@WRL@Microsoft@@@Details@.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@12@@Z @ 0x180087068 (--$MakeAndInitialize@V-$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@WRL@Microsoft@@V123@$$V@D.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180097A60 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 * Callees:
 *     ??_GCWebBrowserUtils@@UEAAPEAXI@Z @ 0x18000E6B0 (--_GCWebBrowserUtils@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        CWebBrowserUtils *this)
{
  unsigned __int32 v2; // ebx
  int v4; // esi
  void (__fastcall *v5)(CWebBrowserUtils *, __int64); // rax
  HANDLE ProcessHeap; // rax
  __int64 (*v7)(); // rax
  struct Microsoft::WRL::Details::ModuleBase *v8; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( v2 )
  {
    if ( (*((_BYTE *)this + 20) & 6) != 0 || v2 != 1 )
      return v2;
    v8 = Microsoft::WRL::Details::ModuleBase::module_;
    v7 = *(__int64 (**)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
LABEL_15:
    ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *))v7)(v8);
    return v2;
  }
  v4 = *((_DWORD *)this + 5) & 5;
  v5 = *(void (__fastcall **)(CWebBrowserUtils *, __int64))(*(_QWORD *)this + 40LL);
  if ( (char *)v5 == (char *)Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vector deleting destructor' )
  {
    *((_DWORD *)this + 3) = -1073741823;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  else if ( (char *)v5 == (char *)CWebBrowserUtils::`scalar deleting destructor' )
  {
    CWebBrowserUtils::`scalar deleting destructor'(this, 1);
  }
  else
  {
    v5(this, 1LL);
  }
  if ( v4 != 5 )
    return v2;
  v7 = *(__int64 (**)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
  if ( v7 != Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
  {
    v8 = Microsoft::WRL::Details::ModuleBase::module_;
    goto LABEL_15;
  }
  _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
  return 0LL;
}
