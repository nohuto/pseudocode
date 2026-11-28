/*
 * XREFs of ?DragLeave@CCDBurn@@UEAAJXZ @ 0x18022BCF0
 * Callers:
 *     ?Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18022BE90 (-Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCDBurn::DragLeave(CCDBurn *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 79);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 40LL))(*((_QWORD *)this + 79));
  else
    return 2147500037LL;
}
