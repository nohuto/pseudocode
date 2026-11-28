/*
 * XREFs of ?_Reset@CAssocArray@@AEAAXXZ @ 0x18007E004
 * Callers:
 *     ?SetList@CAssocArray@@UEAAJPEAUIAssociationList@@@Z @ 0x18007E420 (-SetList@CAssocArray@@UEAAJPEAUIAssociationList@@@Z.c)
 *     ?Release@CAssocArray@@UEAAKXZ @ 0x18007E4B0 (-Release@CAssocArray@@UEAAKXZ.c)
 *     ?Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z @ 0x1804351C0 (-Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CAssocArray::_Reset(CAssocArray *this)
{
  __int64 v1; // rsi

  v1 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  SafeRelease<IShellItemArray>((char *)this + 64);
  SafeRelease<IShellItemArray>((char *)this + 48);
  LocalFree(*((HLOCAL *)this + 7));
  *((_QWORD *)this + 7) = 0LL;
  *((_BYTE *)this + 40) = 0;
}
