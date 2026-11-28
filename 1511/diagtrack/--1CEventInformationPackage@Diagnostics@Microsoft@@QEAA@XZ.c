/*
 * XREFs of ??1CEventInformationPackage@Diagnostics@Microsoft@@QEAA@XZ @ 0x180080F14
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     _Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::dtor$1 @ 0x1800937FC (_Microsoft--Diagnostics--CETWConsumer--EtwEventCallback_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CEventInformationPackage::~CEventInformationPackage(void **this)
{
  void *v2; // rcx
  void *v3; // rcx

  operator delete[](this[10]);
  v2 = this[8];
  if ( v2 )
    operator delete[](v2);
  v3 = this[5];
  if ( v3 )
    operator delete[](v3);
}
