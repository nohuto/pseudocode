/*
 * XREFs of ??1CThreadRefTaker@@UEAA@XZ @ 0x1800BD150
 * Callers:
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x1800BDFB0 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 *     _Windows::Internal::ComTaskPool::CRemoteReleaseStub::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800BE04F (_Windows--Internal--ComTaskPool--CRemoteReleaseStub--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     ??_GCThreadRefTaker@@UEAAPEAXI@Z @ 0x1800BE1F0 (--_GCThreadRefTaker@@UEAAPEAXI@Z.c)
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ @ 0x1801C84C8 (--1CProtocolActivatedEventArgs@@EEAA@XZ.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x1802656E4 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall CThreadRefTaker::~CThreadRefTaker(CThreadRefTaker *this)
{
  __int64 v1; // rsi

  v1 = *((_QWORD *)this + 1);
  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    *((_QWORD *)this + 1) = 0LL;
  }
}
