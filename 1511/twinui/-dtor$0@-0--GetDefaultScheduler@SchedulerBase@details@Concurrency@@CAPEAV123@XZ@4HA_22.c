/*
 * XREFs of ?dtor$0@?0??GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_22 @ 0x18042B7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall `Concurrency::details::SchedulerBase::GetDefaultScheduler'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 88);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
