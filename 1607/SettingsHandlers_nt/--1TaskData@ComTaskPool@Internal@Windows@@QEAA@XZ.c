/*
 * XREFs of ??1TaskData@ComTaskPool@Internal@Windows@@QEAA@XZ @ 0x1800BAFA4
 * Callers:
 *     _Windows::Internal::ComTaskPool::CThread::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1800BB9C3 (_Windows--Internal--ComTaskPool--CThread--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock_::_1_::dtor$4 @ 0x1800C8779 (_Windows--Internal--ComTaskPool--s_QueuePoolTaskUnderLock_--_1_--dtor$4.c)
 *     _Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock_::_1_::dtor$5 @ 0x1800C8785 (_Windows--Internal--ComTaskPool--s_QueuePoolTaskUnderLock_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::TaskData::~TaskData(Windows::Internal::ComTaskPool::TaskData *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
