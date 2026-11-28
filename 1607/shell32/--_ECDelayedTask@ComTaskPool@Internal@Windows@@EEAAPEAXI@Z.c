/*
 * XREFs of ??_ECDelayedTask@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x180011F90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x18007C2CC (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 */

Windows::Internal::ComTaskPool::CDelayedTask *__fastcall Windows::Internal::ComTaskPool::CDelayedTask::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CDelayedTask *this,
        char a2)
{
  Windows::Internal::ComTaskPool::TaskData *v4; // rcx

  *(_QWORD *)this = &Windows::Internal::ComTaskPool::CDelayedTask::`vftable';
  v4 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v4, a2);
    *((_QWORD *)this + 3) = 0LL;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((char *)this + 32);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
