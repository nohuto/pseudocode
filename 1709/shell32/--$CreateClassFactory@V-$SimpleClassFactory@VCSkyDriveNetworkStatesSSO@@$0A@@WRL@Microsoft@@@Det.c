/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180085F70
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180041090 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@12@@Z @ 0x180086038 (--$MakeAndInitialize@V-$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@V123@.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CSkyDriveNetworkStatesSSO,0>>(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v7; // eax
  CWebBrowserUtils *v8; // rbx
  unsigned int v9; // edi
  int v10; // eax
  __int64 (__fastcall *v11)(CWebBrowserUtils *); // rax
  CWebBrowserUtils *v13; // [rsp+20h] [rbp-18h] BYREF

  v13 = 0LL;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CSkyDriveNetworkStatesSSO,0>,Microsoft::WRL::SimpleClassFactory<CSkyDriveNetworkStatesSSO,0>,>(&v13);
  v8 = v13;
  v9 = v7;
  if ( v7 >= 0 )
  {
    *((_DWORD *)v13 + 5) = *a1;
    v10 = (**(__int64 (__fastcall ***)(CWebBrowserUtils *, __int64, __int64))v8)(v8, a3, a4);
    v9 = v10;
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      if ( v10 < 0 )
      {
        *((_DWORD *)v8 + 5) &= 0xFFFFFFFA;
      }
      else if ( (*(_BYTE *)a1 & 4) != 0 )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      else
      {
        v8 = 0LL;
      }
    }
  }
  if ( v8 )
  {
    v11 = *(__int64 (__fastcall **)(CWebBrowserUtils *))(*(_QWORD *)v8 + 16LL);
    if ( v11 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v8);
    else
      v11(v8);
  }
  return v9;
}
