/*
 * XREFs of ??$MakeAndInitialize@VCSkyDriveNetworkStatesSSO@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B8368
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B83E0 (-CreateInstance@-$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     ??0CSkyDriveNetworkStatesSSO@@QEAA@XZ @ 0x1800B7F84 (--0CSkyDriveNetworkStatesSSO@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSkyDriveNetworkStatesSSO,IUnknown,>(_QWORD *a1)
{
  CSkyDriveNetworkStatesSSO *v2; // rax
  CSkyDriveNetworkStatesSSO *v3; // rbx
  unsigned int v4; // edi

  *a1 = 0LL;
  v2 = (CSkyDriveNetworkStatesSSO *)operator new(0x48uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v3 = CSkyDriveNetworkStatesSSO::CSkyDriveNetworkStatesSSO(v2);
    v4 = (**(__int64 (__fastcall ***)(CSkyDriveNetworkStatesSSO *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CSkyDriveNetworkStatesSSO *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
