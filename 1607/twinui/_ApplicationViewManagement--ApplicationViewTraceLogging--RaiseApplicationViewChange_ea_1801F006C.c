/*
 * XREFs of _ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::StartActivity_::_1_::dtor$1 @ 0x1801F006C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::StartActivity_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>(a2 + 56);
}
