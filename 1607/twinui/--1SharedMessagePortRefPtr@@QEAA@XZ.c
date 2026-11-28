/*
 * XREFs of ??1SharedMessagePortRefPtr@@QEAA@XZ @ 0x180276630
 * Callers:
 *     _TouchKeyboardExperienceManager::RuntimeClassInitialize_::_1_::dtor$0 @ 0x1801F4EB1 (_TouchKeyboardExperienceManager--RuntimeClassInitialize_--_1_--dtor$0.c)
 *     _TouchKeyboardExperienceManager::RuntimeClassInitialize_::_1_::dtor$1 @ 0x1801F4EBD (_TouchKeyboardExperienceManager--RuntimeClassInitialize_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SharedMessagePortRefPtr::~SharedMessagePortRefPtr(SharedMessagePortRefPtr *this)
{
  SharedMessagePortRefPtr::Release(this);
}
