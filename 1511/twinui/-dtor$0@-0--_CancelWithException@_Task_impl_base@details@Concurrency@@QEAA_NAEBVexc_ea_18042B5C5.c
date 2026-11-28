/*
 * XREFs of ?dtor$0@?0??_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z@4HA_3 @ 0x18042B5C5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall `Concurrency::details::_Task_impl_base::_CancelWithException'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 72);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
