/*
 * XREFs of ??$?0$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAA@$$QEAU?$pair@$$T$$T@1@PEAPEAX@Z @ 0x18017ED1C
 * Callers:
 *     ??0BroadcastDVRComponent@@QEAA@XZ @ 0x180094758 (--0BroadcastDVRComponent@@QEAA@XZ.c)
 * Callees:
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@$$T@Z @ 0x18017EDC4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@$$T@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>(
        _QWORD *a1)
{
  *a1 = 0LL;
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(a1 + 1);
  return a1;
}
