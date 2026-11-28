/*
 * XREFs of ?ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ @ 0x1800CB840
 * Callers:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800CBCA0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 * Callees:
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800CC2CC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCD24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::ForceSnapToGridIfEnabled(CListViewHost *this)
{
  wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(this, 0LL, 1LL);
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) && (*((_BYTE *)this + 992) & 4) != 0 )
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 109) + 648LL))(
      *((_QWORD *)this + 109),
      0x80000LL,
      0x80000LL,
      0LL);
}
