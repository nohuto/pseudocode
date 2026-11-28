/*
 * XREFs of ??1_Task_impl_base@details@Concurrency@@UEAA@XZ @ 0x1803C224C
 * Callers:
 *     ??1?$_Task_impl@E@details@Concurrency@@UEAA@XZ @ 0x1803C0E24 (--1-$_Task_impl@E@details@Concurrency@@UEAA@XZ.c)
 *     _Concurrency::details::_Task_impl_unsigned_char_::__Task_impl_unsigned_char__::_1_::dtor$0 @ 0x1803C0E71 (_Concurrency--details--_Task_impl_unsigned_char_--__Task_impl_unsigned_char__--_1_--dtor$0.c)
 *     ??_G_Task_impl_base@details@Concurrency@@UEAAPEAXI@Z @ 0x1803C46D0 (--_G_Task_impl_base@details@Concurrency@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x1803D053C (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Concurrency::details::_Task_impl_base::~_Task_impl_base(Concurrency::details::_Task_impl_base *this)
{
  pplx::details::_RefCounterBase *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx

  *(_QWORD *)this = &Concurrency::details::_Task_impl_base::`vftable';
  v2 = (pplx::details::_RefCounterBase *)*((_QWORD *)this + 14);
  if ( v2 != (pplx::details::_RefCounterBase *)2 )
    pplx::details::_RefCounterBase::_Release(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 17);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 1);
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 4);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  CloseHandle(*((HANDLE *)this + 1));
}
