/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800BBAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18006C200 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@12@@Z @ 0x1800BBBA8 (--$MakeAndInitialize@V-$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@V123@.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CSkyDriveNetworkStatesSSO,0>>(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v7; // eax
  volatile int *v8; // rdx
  CWebBrowserUtils *v9; // rbx
  unsigned int v10; // edi
  int v11; // eax
  unsigned int (__fastcall *v12)(CWebBrowserUtils *, volatile int *); // rax
  CWebBrowserUtils *v14; // [rsp+20h] [rbp-18h] BYREF

  v14 = 0LL;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CSkyDriveNetworkStatesSSO,0>,Microsoft::WRL::SimpleClassFactory<CSkyDriveNetworkStatesSSO,0>>(&v14);
  v9 = v14;
  v10 = v7;
  if ( v7 >= 0 )
  {
    *((_DWORD *)v14 + 5) = *a1;
    v11 = (**(__int64 (__fastcall ***)(CWebBrowserUtils *, __int64, __int64))v9)(v9, a3, a4);
    v10 = v11;
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      if ( v11 < 0 )
      {
        *((_DWORD *)v9 + 5) &= 0xFFFFFFFA;
      }
      else if ( (*(_BYTE *)a1 & 4) != 0 )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      else
      {
        v9 = 0LL;
      }
    }
  }
  if ( v9 )
  {
    v12 = *(unsigned int (__fastcall **)(CWebBrowserUtils *, volatile int *))(*(_QWORD *)v9 + 16LL);
    if ( v12 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        v9,
        v8);
    else
      ((void (__fastcall *)(CWebBrowserUtils *))v12)(v9);
  }
  return v10;
}
