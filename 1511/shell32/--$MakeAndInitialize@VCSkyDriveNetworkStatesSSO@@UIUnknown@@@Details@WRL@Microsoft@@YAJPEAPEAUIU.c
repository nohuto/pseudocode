/*
 * XREFs of ??$MakeAndInitialize@VCSkyDriveNetworkStatesSSO@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180126E80
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180126DF0 (-CreateInstance@-$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CSkyDriveNetworkStatesSSO@@QEAA@XZ @ 0x180127854 (--0CSkyDriveNetworkStatesSSO@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSkyDriveNetworkStatesSSO,IUnknown>(_QWORD *a1)
{
  CSkyDriveNetworkStatesSSO *v2; // rax
  CSkyDriveNetworkStatesSSO *v3; // rdi
  unsigned int v4; // esi

  *a1 = 0LL;
  v2 = (CSkyDriveNetworkStatesSSO *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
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
