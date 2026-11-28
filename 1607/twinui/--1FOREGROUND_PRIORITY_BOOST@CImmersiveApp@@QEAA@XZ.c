/*
 * XREFs of ??1FOREGROUND_PRIORITY_BOOST@CImmersiveApp@@QEAA@XZ @ 0x180274848
 * Callers:
 *     _CImmersiveApp::_CImmersiveApp_::_1_::dtor$6 @ 0x1801F181D (_CImmersiveApp--_CImmersiveApp_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveApp::FOREGROUND_PRIORITY_BOOST::~FOREGROUND_PRIORITY_BOOST(void **this)
{
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(this + 1);
}
