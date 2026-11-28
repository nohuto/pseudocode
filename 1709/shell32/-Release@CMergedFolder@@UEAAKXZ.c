/*
 * XREFs of ?Release@CMergedFolder@@UEAAKXZ @ 0x1802EAE90
 * Callers:
 *     ?Release@CMergedFolder@@W7EAAKXZ @ 0x180117C10 (-Release@CMergedFolder@@W7EAAKXZ.c)
 *     ?Release@CMergedFolder@@WBA@EAAKXZ @ 0x180117C20 (-Release@CMergedFolder@@WBA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WBI@EAAKXZ @ 0x180117C30 (-Release@CMergedFolder@@WBI@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WCA@EAAKXZ @ 0x180117C40 (-Release@CMergedFolder@@WCA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WCI@EAAKXZ @ 0x180117C50 (-Release@CMergedFolder@@WCI@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WDA@EAAKXZ @ 0x180117C60 (-Release@CMergedFolder@@WDA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WDI@EAAKXZ @ 0x180117C70 (-Release@CMergedFolder@@WDI@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WEA@EAAKXZ @ 0x180117C80 (-Release@CMergedFolder@@WEA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WEI@EAAKXZ @ 0x180117C90 (-Release@CMergedFolder@@WEI@EAAKXZ.c)
 *     ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x1802E9F34 (--$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z.c)
 *     ??1CCDBurnFolder@@MEAA@XZ @ 0x1802EA1B4 (--1CCDBurnFolder@@MEAA@XZ.c)
 *     ??_ECCDBurnFolderViewCB@@EEAAPEAXI@Z @ 0x1802EA380 (--_ECCDBurnFolderViewCB@@EEAAPEAXI@Z.c)
 *     ?Release@CCDBurnFolder@@UEAAKXZ @ 0x1802EADC0 (-Release@CCDBurnFolder@@UEAAKXZ.c)
 *     CCDBurnFolder_CreateInstance @ 0x1802EB6B0 (CCDBurnFolder_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMergedFolder::Release(CMergedFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    (*(void (__fastcall **)(CMergedFolder *, __int64))(*(_QWORD *)this + 176LL))(this, 1LL);
  return v1;
}
