/*
 * XREFs of ??1?$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ @ 0x1801F61C8
 * Callers:
 *     _GetInboxATAutoStart_::_1_::dtor$1 @ 0x1801F68D6 (_GetInboxATAutoStart_--_1_--dtor$1.c)
 *     _SetInboxATAutoStart_::_1_::dtor$1 @ 0x1801F753E (_SetInboxATAutoStart_--_1_--dtor$1.c)
 *     _SetRunningState_::_1_::dtor$1 @ 0x1801F7719 (_SetRunningState_--_1_--dtor$1.c)
 *     _Accommodation::Open_::_1_::dtor$3 @ 0x1801F8594 (_Accommodation--Open_--_1_--dtor$3.c)
 * Callees:
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x1801F62A4 (--_GAccommodation@@QEAAPEAXI@Z.c)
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
