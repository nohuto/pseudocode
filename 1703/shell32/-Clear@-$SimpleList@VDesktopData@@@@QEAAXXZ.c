/*
 * XREFs of ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1800C0644
 * Callers:
 *     ?Alloc@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z @ 0x1800C0560 (-Alloc@-$SimpleList@VDesktopData@@@@QEAAJ_K@Z.c)
 *     ?Load@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x1800CF6F0 (-Load@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x1800CF8A0 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ??1IconLayoutEngine@@QEAA@XZ @ 0x1803AC998 (--1IconLayoutEngine@@QEAA@XZ.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_904bea03ddf27b211e18904de572236e___::NotifyFailure @ 0x1804D9180 (wil--details--ThreadFailureCallbackFn__lambda_904bea03ddf27b211e18904de572236e___--NotifyFailure.c)
 * Callees:
 *     ??_GDesktopData@@QEAAPEAXI@Z @ 0x1803AD04C (--_GDesktopData@@QEAAPEAXI@Z.c)
 */

void __fastcall SimpleList<DesktopData>::Clear(__int64 a1, unsigned int a2)
{
  unsigned __int64 i; // rdi
  DesktopData *v4; // rcx

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v4 = *(DesktopData **)(*(_QWORD *)a1 + 8 * i);
      if ( v4 )
        DesktopData::`scalar deleting destructor'(v4, a2);
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
