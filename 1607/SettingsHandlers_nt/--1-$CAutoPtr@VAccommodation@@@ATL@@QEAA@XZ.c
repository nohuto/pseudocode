/*
 * XREFs of ??1?$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ @ 0x180295894
 * Callers:
 *     _GetInboxATAutoStart_::_1_::dtor$0 @ 0x180295D32 (_GetInboxATAutoStart_--_1_--dtor$0.c)
 *     _SetInboxATAutoStart_::_1_::dtor$0 @ 0x18029640E (_SetInboxATAutoStart_--_1_--dtor$0.c)
 *     _SetRunningState_::_1_::dtor$1 @ 0x1802965AA (_SetRunningState_--_1_--dtor$1.c)
 *     _Accommodation::Open_::_1_::dtor$3 @ 0x1802975BA (_Accommodation--Open_--_1_--dtor$3.c)
 * Callees:
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x180295954 (--_GAccommodation@@QEAAPEAXI@Z.c)
 */

void *__fastcall ATL::CAutoPtr<Accommodation>::~CAutoPtr<Accommodation>(Accommodation **a1, unsigned int a2)
{
  Accommodation *v3; // rcx
  void *result; // rax

  v3 = *a1;
  if ( v3 )
    result = Accommodation::`scalar deleting destructor'(v3, a2);
  *a1 = 0LL;
  return result;
}
