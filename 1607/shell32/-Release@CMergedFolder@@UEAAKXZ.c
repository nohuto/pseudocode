/*
 * XREFs of ?Release@CMergedFolder@@UEAAKXZ @ 0x180382470
 * Callers:
 *     ?Release@CMergedFolder@@W7EAAKXZ @ 0x1801B8280 (-Release@CMergedFolder@@W7EAAKXZ.c)
 *     ?Release@CMergedFolder@@WBA@EAAKXZ @ 0x1801B8290 (-Release@CMergedFolder@@WBA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WBI@EAAKXZ @ 0x1801B82A0 (-Release@CMergedFolder@@WBI@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WCA@EAAKXZ @ 0x1801B82B0 (-Release@CMergedFolder@@WCA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WCI@EAAKXZ @ 0x1801B82C0 (-Release@CMergedFolder@@WCI@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WDA@EAAKXZ @ 0x1801B82D0 (-Release@CMergedFolder@@WDA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WDI@EAAKXZ @ 0x1801B82E0 (-Release@CMergedFolder@@WDI@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WEA@EAAKXZ @ 0x1801B82F0 (-Release@CMergedFolder@@WEA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WEI@EAAKXZ @ 0x1801B8300 (-Release@CMergedFolder@@WEI@EAAKXZ.c)
 *     ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x1803813E0 (--$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z.c)
 *     ??1CCDBurnFolder@@MEAA@XZ @ 0x180381674 (--1CCDBurnFolder@@MEAA@XZ.c)
 *     ??_ECCDBurnFolderViewCB@@EEAAPEAXI@Z @ 0x180381858 (--_ECCDBurnFolderViewCB@@EEAAPEAXI@Z.c)
 *     ?Release@CCDBurnFolder@@UEAAKXZ @ 0x180382390 (-Release@CCDBurnFolder@@UEAAKXZ.c)
 *     CCDBurnFolder_CreateInstance @ 0x180382DE0 (CCDBurnFolder_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMergedFolder::Release(CMergedFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    (*(void (__fastcall **)(CMergedFolder *, __int64))(*(_QWORD *)this + 176LL))(this, 1LL);
  return v1;
}
