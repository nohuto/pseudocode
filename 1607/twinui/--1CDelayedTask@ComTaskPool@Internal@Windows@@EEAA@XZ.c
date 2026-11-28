/*
 * XREFs of ??1CDelayedTask@ComTaskPool@Internal@Windows@@EEAA@XZ @ 0x18026F894
 * Callers:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x180271ACC (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CDelayedTask::~CDelayedTask(
        Windows::Internal::ComTaskPool::CDelayedTask *this,
        unsigned int a2)
{
  Windows::Internal::ComTaskPool::TaskData *v3; // rcx

  *(_QWORD *)this = &Windows::Internal::ComTaskPool::CDelayedTask::`vftable';
  v3 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v3, a2);
    *((_QWORD *)this + 3) = 0LL;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)this + 4);
  *((_DWORD *)this + 3) = -1073741823;
}
