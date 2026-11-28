/*
 * XREFs of ??_G_AsyncTaskCollection@details@Concurrency@@UEAAPEAXI@Z_0 @ 0x180496E80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804966D0 @ 0x1804966D0 (sub_1804966D0.c)
 */

// Hidden C++ exception states: #wind=2
Concurrency::details::_AsyncTaskCollection *__fastcall Concurrency::details::_AsyncTaskCollection::`scalar deleting destructor'(
        Concurrency::details::_AsyncTaskCollection *this,
        char a2)
{
  sub_1804966D0((__int64)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
