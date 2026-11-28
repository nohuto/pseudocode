/*
 * XREFs of ??1GameBarWatchDog@@UEAA@XZ @ 0x1802F9300
 * Callers:
 *     ??_GGameBarWatchDog@@UEAAPEAXI@Z @ 0x1802F9350 (--_GGameBarWatchDog@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

void __fastcall GameBarWatchDog::~GameBarWatchDog(GameBarWatchDog *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &GameBarWatchDog::`vftable';
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
    UnregisterWaitEx(v2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 6);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
}
