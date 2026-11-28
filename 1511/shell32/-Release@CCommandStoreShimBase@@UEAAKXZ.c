/*
 * XREFs of ?Release@CCommandStoreShimBase@@UEAAKXZ @ 0x180266F10
 * Callers:
 *     ?Release@CCommandStoreShimBase@@WBA@EAAKXZ @ 0x180176570 (-Release@CCommandStoreShimBase@@WBA@EAAKXZ.c)
 *     ?Release@CCommandStoreShimBase@@WBI@EAAKXZ @ 0x180179E30 (-Release@CCommandStoreShimBase@@WBI@EAAKXZ.c)
 *     ?Release@CCommandStoreShimBase@@WCA@EAAKXZ @ 0x180179E40 (-Release@CCommandStoreShimBase@@WCA@EAAKXZ.c)
 *     ?Release@CCommandStoreShimBase@@WCI@EAAKXZ @ 0x180179E50 (-Release@CCommandStoreShimBase@@WCI@EAAKXZ.c)
 *     ?Release@CCommandStoreShimBase@@WDA@EAAKXZ @ 0x180179E60 (-Release@CCommandStoreShimBase@@WDA@EAAKXZ.c)
 *     ?Create_SearchStoreCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x18026E7C4 (-Create_SearchStoreCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create_SimpleUICommandWithBackgroundColor@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@KAEBU_GUID@@PEAPEAX@Z @ 0x18026E86C (-Create_SimpleUICommandWithBackgroundColor@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICo.c)
 *     ?Release@CSearchStoreCommand@@UEAAKXZ @ 0x180271EC0 (-Release@CSearchStoreCommand@@UEAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCommandStoreShimBase::Release(CCommandStoreShimBase *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    (*(void (__fastcall **)(CCommandStoreShimBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
