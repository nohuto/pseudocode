/*
 * XREFs of ?StartMiracastDeviceEnumeration@ProjectCharmSession@@UEAAJXZ @ 0x180403110
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 */

__int64 __fastcall ProjectCharmSession::StartMiracastDeviceEnumeration(ProjectCharmSession *this)
{
  int v1; // edi

  v1 = 0;
  if ( this->_fWasMiracastDeviceEnumerationStarted )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xEu, WPP_01c2fa9b0da437bf044fec101af14541_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xDu, WPP_01c2fa9b0da437bf044fec101af14541_Traceguids);
    }
    v1 = this->_spAvailableMiracastDeviceEnumerator.ptr_->StartEnumeration(this->_spAvailableMiracastDeviceEnumerator.ptr_);
    if ( v1 >= 0 )
      this->_fWasMiracastDeviceEnumerationStarted = 1;
  }
  return (unsigned int)v1;
}
