/*
 * XREFs of ??$Get@V_lambda_1b0c182535871ea6c5139e310f080a01_@@@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SAXV_lambda_1b0c182535871ea6c5139e310f080a01_@@@Z @ 0x1800CBE1C
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationViewBase@@QEAAJXZ @ 0x180087850 (-RuntimeClassInitialize@CApplicationViewBase@@QEAAJXZ.c)
 * Callees:
 *     ??$ReadPersistedData@UVirtualDesktopPersistedData@CApplicationViewBase@@@CPersistence@ApplicationViewManagement@@QEAAJPEBGPEAUVirtualDesktopPersistedData@CApplicationViewBase@@@Z @ 0x1800CBFCC (--$ReadPersistedData@UVirtualDesktopPersistedData@CApplicationViewBase@@@CPersistence@Applicatio.c)
 *     ?Get@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA?AV?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@XZ @ 0x1800CC900 (-Get@-$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA-AV-$ComPtr@VCGlobals@Applicatio.c)
 *     ?InternalRelease@?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@IEAAKXZ @ 0x180185A38 (-InternalRelease@-$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get<_lambda_1b0c182535871ea6c5139e310f080a01_>(
        __int64 a1)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get(&v4);
  if ( v4
    && (int)ApplicationViewManagement::CPersistence::ReadPersistedData<CApplicationViewBase::VirtualDesktopPersistedData>(
              v4 + 32,
              **(_QWORD **)a1,
              &v3) >= 0 )
  {
    *(_OWORD *)(*(_QWORD *)(a1 + 8) + 96LL) = v3;
  }
  return Microsoft::WRL::ComPtr<ApplicationViewManagement::CGlobals>::InternalRelease(&v4);
}
