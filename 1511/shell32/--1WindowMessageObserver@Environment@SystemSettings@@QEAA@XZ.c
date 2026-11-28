/*
 * XREFs of ??1WindowMessageObserver@Environment@SystemSettings@@QEAA@XZ @ 0x180221CC8
 * Callers:
 *     sub_180187360 @ 0x180187360 (sub_180187360.c)
 *     sub_1801874E2 @ 0x1801874E2 (sub_1801874E2.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Environment::WindowMessageObserver::~WindowMessageObserver(void **this)
{
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(this + 1);
}
