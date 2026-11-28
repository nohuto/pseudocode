/*
 * XREFs of ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800862B8
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003A8A0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x18016059C (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801605FC (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

std::shared_ptr<BroadcastDVRActiveAppInfo> *__fastcall std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(
        std::shared_ptr<BroadcastDVRActiveAppInfo> *this,
        std::shared_ptr<BroadcastDVRActiveAppInfo> *_Right)
{
  std::_Ref_count_base *Rep; // rcx
  BroadcastDVRActiveAppInfo *Ptr; // rax
  std::_Ref_count_base *v5; // rdx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  if ( &v7 == (__int128 *)_Right )
  {
    Rep = (std::_Ref_count_base *)*((_QWORD *)&v7 + 1);
    Ptr = (BroadcastDVRActiveAppInfo *)v7;
  }
  else
  {
    Rep = _Right->_Rep;
    _Right->_Rep = 0LL;
    Ptr = _Right->_Ptr;
    _Right->_Ptr = 0LL;
  }
  v5 = this->_Rep;
  this->_Rep = Rep;
  this->_Ptr = Ptr;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return this;
}
