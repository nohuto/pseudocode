/*
 * XREFs of ?Clone@CFakeStreamForReadProbe@@UEAAJPEAPEAUIStream@@@Z @ 0x18045FCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFakeStreamForReadProbe::Clone(CFakeStreamForReadProbe *this, struct IStream **a2)
{
  return (**(__int64 (__fastcall ***)(CFakeStreamForReadProbe *, GUID *, struct IStream **))this)(
           this,
           &GUID_0000000c_0000_0000_c000_000000000046,
           a2);
}
