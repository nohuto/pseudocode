/*
 * XREFs of ??$MakeAndInitialize@VCExecuteTypeDelegator@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180028A00
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCExecuteTypeDelegator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180028970 (-CreateInstance@-$SimpleClassFactory@VCExecuteTypeDelegator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 * Callees:
 *     ??0CExecuteTypeDelegator@@QEAA@XZ @ 0x180028ACC (--0CExecuteTypeDelegator@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CExecuteTypeDelegator,IUnknown>(_QWORD *a1)
{
  CExecuteTypeDelegator *v2; // rax
  CExecuteTypeDelegator *v3; // rdi
  unsigned int v4; // esi

  *a1 = 0LL;
  v2 = (CExecuteTypeDelegator *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CExecuteTypeDelegator::CExecuteTypeDelegator(v2);
    v4 = (**(__int64 (__fastcall ***)(CExecuteTypeDelegator *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CExecuteTypeDelegator *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
