/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18002F6C0
 * Callers:
 *     DllGetClassObject @ 0x1800F2580 (DllGetClassObject.c)
 * Callees:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@12@@Z @ 0x18002F7B0 (--$MakeAndInitialize@V-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microso.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F2440 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?QueryInterface@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F2D50 (-QueryInterface@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAJ.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800F2DD0 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>>(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v7; // eax
  __int64 v8; // rbx
  unsigned int v9; // edi
  __int64 (__fastcall *v10)(__int64, __int64, __int64); // rax
  int v11; // eax
  void (*v12)(void); // rax
  void (__fastcall *v13)(__int64); // rax
  _QWORD v15[3]; // [rsp+20h] [rbp-18h] BYREF

  v15[0] = 0LL;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>,Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>>(v15);
  v8 = v15[0];
  v9 = v7;
  if ( v7 >= 0 )
  {
    *(_DWORD *)(v15[0] + 20LL) = *a1;
    v10 = **(__int64 (__fastcall ***)(__int64, __int64, __int64))v8;
    v11 = v10 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface
        ? Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
            v8,
            a3,
            a4)
        : v10(v8, a3, a4);
    v9 = v11;
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      if ( v11 < 0 )
      {
        *(_DWORD *)(v8 + 20) &= 0xFFFFFFFA;
      }
      else if ( (*(_BYTE *)a1 & 4) != 0 )
      {
        v12 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
        if ( (char *)v12 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
          Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount();
        else
          v12();
      }
      else
      {
        v8 = 0LL;
      }
    }
  }
  if ( v8 )
  {
    v13 = *(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL);
    if ( (char *)v13 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v8);
    else
      v13(v8);
  }
  return v9;
}
