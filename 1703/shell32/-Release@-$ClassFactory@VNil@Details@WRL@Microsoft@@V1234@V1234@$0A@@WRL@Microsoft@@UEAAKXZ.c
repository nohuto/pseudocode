/*
 * XREFs of ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18006C200
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800150C0 (--$CreateClassFactory@V-$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@W.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCPackageInformation@@$0A@@12@@Z @ 0x1800151AC (--$MakeAndInitialize@V-$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@V123@@Detai.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800168B0 (--$CreateClassFactory@V-$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@@Det.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@12@@Z @ 0x18001699C (--$MakeAndInitialize@V-$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@V123@.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180034474 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800B63D0 (--$CreateClassFactory@V-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Micros.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@12@@Z @ 0x1800B64BC (--$MakeAndInitialize@V-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microso.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800BADE0 (--$CreateClassFactory@V-$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@@Detail.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@12@@Z @ 0x1800BAEA8 (--$MakeAndInitialize@V-$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@V123@@De.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800BAF50 (--$CreateClassFactory@V-$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@WRL@Microsoft@@@Details@.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@12@@Z @ 0x1800BB018 (--$MakeAndInitialize@V-$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@WRL@Microsoft@@V123@@Deta.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800BBAE0 (--$CreateClassFactory@V-$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@@Det.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@12@@Z @ 0x1800BBBA8 (--$MakeAndInitialize@V-$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@V123@.c)
 * Callees:
 *     ??_GCWebBrowserUtils@@UEAAPEAXI@Z @ 0x180001E80 (--_GCWebBrowserUtils@@UEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801101C4 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        CWebBrowserUtils *this,
        volatile int *a2)
{
  unsigned int result; // eax
  _DWORD *v4; // rcx
  unsigned int v5; // ebx
  int v6; // esi
  void (__fastcall *v7)(CWebBrowserUtils *, __int64); // rax
  HANDLE ProcessHeap; // rax
  __int64 (*v9)(); // rax

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference((CWebBrowserUtils *)((char *)this + 12), a2);
  v5 = result;
  if ( !result )
  {
    v6 = *((_DWORD *)this + 5) & 5;
    v7 = *(void (__fastcall **)(CWebBrowserUtils *, __int64))(*(_QWORD *)this + 40LL);
    if ( (char *)v7 == (char *)Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vector deleting destructor' )
    {
      *v4 = -1073741823;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
    else if ( (char *)v7 == (char *)CWebBrowserUtils::`scalar deleting destructor' )
    {
      CWebBrowserUtils::`scalar deleting destructor'(this, 1);
    }
    else
    {
      v7(this, 1LL);
    }
    if ( v6 != 5 )
      return v5;
    v9 = *(__int64 (**)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
    if ( v9 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
    {
      _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
      return v5;
    }
LABEL_13:
    v9();
    return v5;
  }
  if ( (*((_BYTE *)this + 20) & 6) == 0 && result == 1 )
  {
    v9 = *(__int64 (**)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
    goto LABEL_13;
  }
  return result;
}
