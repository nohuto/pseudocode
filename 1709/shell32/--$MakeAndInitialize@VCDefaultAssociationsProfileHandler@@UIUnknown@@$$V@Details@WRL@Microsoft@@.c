/*
 * XREFs of ??$MakeAndInitialize@VCDefaultAssociationsProfileHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AF130
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AF1E0 (-CreateInstance@-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@UE.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProfileNotify@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BD60 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProfileN.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProfileNotify@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009BDE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProfileNotify@@.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIProfileNotify@@@WRL@Microsoft@@QEAA@XZ @ 0x1800AF0E0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIProfileNotify@@@WRL@Microsoft@@QEAA@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDefaultAssociationsProfileHandler,IUnknown,>(_QWORD *a1)
{
  volatile signed __int32 *v2; // rax
  volatile signed __int32 *v3; // rbx
  unsigned int Interface; // eax
  unsigned int v5; // edi
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rax

  *a1 = 0LL;
  v2 = (volatile signed __int32 *)operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IProfileNotify>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IProfileNotify>((__int64)v2);
    *((_DWORD *)v3 + 4) = 0;
    *((_DWORD *)v3 + 5) = 0;
    *(_QWORD *)v3 = &CDefaultAssociationsProfileHandler::`vftable';
    if ( CDefaultAssociationsProfileHandler::`vftable' == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IProfileNotify>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IProfileNotify>::QueryInterface(
                    (__int64)v3,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    else
      Interface = CDefaultAssociationsProfileHandler::`vftable'(
                    (__int64)v3,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    v5 = Interface;
    v6 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL);
    if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IProfileNotify>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IProfileNotify>::Release(v3);
    else
      v6(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
