/*
 * XREFs of ??$reset@VDDAScreenCapture@@@?$shared_ptr@VDDAScreenCapture@@@std@@QEAAXPEAVDDAScreenCapture@@@Z @ 0x18036DDFC
 * Callers:
 *     ?GetScreenCaptureInternal@PenWorkspaceScreenCaptureBroker@@AEAAJPEAUHMONITOR__@@PEAPEAUIStream@@PEAPEAUIWICBitmapSource@@@Z @ 0x18036E048 (-GetScreenCaptureInternal@PenWorkspaceScreenCaptureBroker@@AEAAJPEAUHMONITOR__@@PEAPEAUIStream@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Resetp@VDDAScreenCapture@@@?$shared_ptr@VDDAScreenCapture@@@std@@AEAAXPEAVDDAScreenCapture@@@Z @ 0x18036DD64 (--$_Resetp@VDDAScreenCapture@@@-$shared_ptr@VDDAScreenCapture@@@std@@AEAAXPEAVDDAScreenCapture@@.c)
 */

void __fastcall std::shared_ptr<DDAScreenCapture>::reset<DDAScreenCapture>(
        std::shared_ptr<DDAScreenCapture> *this,
        std::_Ref_count_base_vtbl *_Px)
{
  std::_Ref_count_base *Rep; // rcx
  std::shared_ptr<DDAScreenCapture> v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  std::shared_ptr<DDAScreenCapture>::_Resetp<DDAScreenCapture>(&v4, _Px);
  Rep = this->_Rep;
  *this = v4;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
}
