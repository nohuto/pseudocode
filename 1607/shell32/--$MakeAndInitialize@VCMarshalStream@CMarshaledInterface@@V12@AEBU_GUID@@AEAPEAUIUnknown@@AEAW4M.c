/*
 * XREFs of ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18011D1A0
 * Callers:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18011D408 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F2440 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011D4E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
        _QWORD *a1,
        const IID *a2,
        IUnknown **a3,
        int *a4)
{
  _DWORD *v4; // rbx
  _DWORD *v9; // rax
  _DWORD *v10; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v11; // rcx
  __int64 (*v12)(); // rax
  int v13; // edi
  IUnknown *v14; // rbp
  DWORD CurrentThreadId; // eax
  __int64 v16; // rcx
  HRESULT AgileReference; // edi
  void (__fastcall *v18)(_DWORD *); // rax
  IAgileReference **v20; // rsi
  IAgileReference *v21; // rcx
  IAgileReference *ppAgileReference; // [rsp+28h] [rbp-40h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v9 = operator new(0x30uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v10 = v9;
  if ( v9 )
  {
    v11 = Microsoft::WRL::Details::ModuleBase::module_;
    v9[3] = 1;
    *(_QWORD *)v9 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v11 )
    {
      v12 = *(__int64 (**)())(*(_QWORD *)v11 + 8LL);
      if ( v12 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount();
      else
        ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *))v12)(v11);
    }
    *(_QWORD *)v10 = &CMarshaledInterface::CMarshalStream::`vftable';
    *((_QWORD *)v10 + 2) = 0LL;
    v10[6] = 2;
    *((_QWORD *)v10 + 4) = 0LL;
    v10[10] = 0;
    v4 = v10;
    v13 = *a4;
    v14 = *a3;
    CurrentThreadId = GetCurrentThreadId();
    v4[6] = v13;
    v4[10] = CurrentThreadId;
    if ( v13 == 2 )
    {
      v20 = (IAgileReference **)(v4 + 8);
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)v4 + 4);
      AgileReference = 0;
      if ( v14 )
      {
        ppAgileReference = 0LL;
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppAgileReference);
        AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, a2, v14, &ppAgileReference);
        if ( AgileReference >= 0 )
        {
          v21 = *v20;
          *v20 = ppAgileReference;
          ppAgileReference = v21;
        }
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppAgileReference);
      }
    }
    else
    {
      v16 = *((_QWORD *)v4 + 2);
      if ( v16 )
      {
        *((_QWORD *)v4 + 2) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      AgileReference = CoMarshalInterThreadInterfaceInStream(a2, v14, (LPSTREAM *)v4 + 2);
    }
    if ( AgileReference >= 0 )
    {
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 8LL))(v4);
      AgileReference = 0;
      *a1 = v4;
    }
  }
  else
  {
    AgileReference = -2147024882;
  }
  if ( v4 )
  {
    v18 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v18 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
    else
      v18(v4);
  }
  return (unsigned int)AgileReference;
}
