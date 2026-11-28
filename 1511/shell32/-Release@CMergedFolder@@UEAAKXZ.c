/*
 * XREFs of ?Release@CMergedFolder@@UEAAKXZ @ 0x1802F34E0
 * Callers:
 *     ?Release@CMergedFolder@@W7EAAKXZ @ 0x180179390 (-Release@CMergedFolder@@W7EAAKXZ.c)
 *     ?Release@CMergedFolder@@WBA@EAAKXZ @ 0x1801793A0 (-Release@CMergedFolder@@WBA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WBI@EAAKXZ @ 0x1801793B0 (-Release@CMergedFolder@@WBI@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WCA@EAAKXZ @ 0x1801793C0 (-Release@CMergedFolder@@WCA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WCI@EAAKXZ @ 0x1801793D0 (-Release@CMergedFolder@@WCI@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WDA@EAAKXZ @ 0x1801793E0 (-Release@CMergedFolder@@WDA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WDI@EAAKXZ @ 0x1801793F0 (-Release@CMergedFolder@@WDI@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WEA@EAAKXZ @ 0x180179400 (-Release@CMergedFolder@@WEA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WEI@EAAKXZ @ 0x180179410 (-Release@CMergedFolder@@WEI@EAAKXZ.c)
 *     ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x1803C235C (--$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z.c)
 *     ??1CCDBurnFolder@@MEAA@XZ @ 0x1803C24E0 (--1CCDBurnFolder@@MEAA@XZ.c)
 *     ??_ECCDBurnFolderViewCB@@EEAAPEAXI@Z @ 0x1803C25F8 (--_ECCDBurnFolderViewCB@@EEAAPEAXI@Z.c)
 *     ?Release@CCDBurnFolder@@UEAAKXZ @ 0x1803C33A0 (-Release@CCDBurnFolder@@UEAAKXZ.c)
 *     CCDBurnFolder_CreateInstance @ 0x1803C3DF0 (CCDBurnFolder_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMergedFolder::Release(CMergedFolder *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    (*(void (__fastcall **)(CMergedFolder *, __int64))(*(_QWORD *)this + 176LL))(this, 1LL);
  return v1;
}
