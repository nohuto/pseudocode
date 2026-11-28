/*
 * XREFs of ??1CDelayedTaskLifetime@ComTaskPool@Internal@Windows@@EEAA@XZ @ 0x18026F8D8
 * Callers:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1801301C0 (-InternalRelease@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CancelTimer@CDelayedTask@ComTaskPool@Internal@Windows@@AEAA_NXZ @ 0x18026F860 (-_CancelTimer@CDelayedTask@ComTaskPool@Internal@Windows@@AEAA_NXZ.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CDelayedTaskLifetime::~CDelayedTaskLifetime(
        Windows::Internal::ComTaskPool::CDelayedTaskLifetime *this)
{
  CDCompAbstractThumbnail **v1; // rdi

  v1 = (CDCompAbstractThumbnail **)*((_QWORD *)this + 2);
  *(_QWORD *)this = &Windows::Internal::ComTaskPool::CDelayedTaskLifetime::`vftable';
  if ( v1
    && Windows::Internal::ComTaskPool::CDelayedTask::_CancelTimer((Windows::Internal::ComTaskPool::CDelayedTask *)v1) )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v1 + 4);
  }
  Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease((Windows::Internal::ComTaskPool::TaskData ***)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
