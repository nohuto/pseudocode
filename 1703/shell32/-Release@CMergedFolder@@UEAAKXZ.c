/*
 * XREFs of ?Release@CMergedFolder@@UEAAKXZ @ 0x1802ECD70
 * Callers:
 *     ?Release@CMergedFolder@@W7EAAKXZ @ 0x180117390 (-Release@CMergedFolder@@W7EAAKXZ.c)
 *     ?Release@CMergedFolder@@WBA@EAAKXZ @ 0x1801173A0 (-Release@CMergedFolder@@WBA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WBI@EAAKXZ @ 0x1801173B0 (-Release@CMergedFolder@@WBI@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WCA@EAAKXZ @ 0x1801173C0 (-Release@CMergedFolder@@WCA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WCI@EAAKXZ @ 0x1801173D0 (-Release@CMergedFolder@@WCI@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WDA@EAAKXZ @ 0x1801173E0 (-Release@CMergedFolder@@WDA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WDI@EAAKXZ @ 0x1801173F0 (-Release@CMergedFolder@@WDI@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WEA@EAAKXZ @ 0x180117400 (-Release@CMergedFolder@@WEA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WEI@EAAKXZ @ 0x180117410 (-Release@CMergedFolder@@WEI@EAAKXZ.c)
 *     ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x1802EBBF4 (--$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z.c)
 *     ??1CCDBurnFolder@@MEAA@XZ @ 0x1802EBE74 (--1CCDBurnFolder@@MEAA@XZ.c)
 *     ??_ECCDBurnFolderViewCB@@EEAAPEAXI@Z @ 0x1802EC040 (--_ECCDBurnFolderViewCB@@EEAAPEAXI@Z.c)
 *     ?Release@CCDBurnFolder@@UEAAKXZ @ 0x1802ECC90 (-Release@CCDBurnFolder@@UEAAKXZ.c)
 *     CCDBurnFolder_CreateInstance @ 0x1802ED6B0 (CCDBurnFolder_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMergedFolder::Release(CMergedFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    (*(void (__fastcall **)(CMergedFolder *, __int64))(*(_QWORD *)this + 176LL))(this, 1LL);
  return v1;
}
