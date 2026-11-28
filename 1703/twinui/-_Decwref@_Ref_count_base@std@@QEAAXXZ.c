/*
 * XREFs of ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180010164
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180061F50 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     ?_Delete_this@?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800101A0 (-_Delete_this@-$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 */

void __fastcall std::_Ref_count_base::_Decwref(std::_Ref_count_base *this)
{
  void (*Delete_this)(void); // rax

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&this->_Weaks, 0xFFFFFFFF) == 1 )
  {
    Delete_this = (void (*)(void))this->_Delete_this;
    if ( (char *)Delete_this == (char *)std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Delete_this )
      std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Delete_this((std::_Ref_count_obj<BroadcastDVRActiveAppInfo> *)this);
    else
      Delete_this();
  }
}
