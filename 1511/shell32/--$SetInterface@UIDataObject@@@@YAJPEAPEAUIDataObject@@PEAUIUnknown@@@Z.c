/*
 * XREFs of ??$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1803587F4
 * Callers:
 *     ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z @ 0x1804A149C (--0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800B91DC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SetInterface<IDataObject>(
        CIDLDataObj **a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, CIDLDataObj **))
{
  SafeRelease<IDataObject>(a1);
  if ( a2 )
    return (**a2)(a2, &GUID_0000010e_0000_0000_c000_000000000046, a1);
  else
    return 2147500034LL;
}
