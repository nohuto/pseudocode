/*
 * XREFs of ?dtor$1@?0??set@?$task_completion_event@U?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Concurrency@@QEBA_NU?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Z@4HA_3 @ 0x1801732C6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall `Concurrency::task_completion_event<std::pair<unsigned char,Concurrency::details::_CancellationTokenState *>>::set'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 104);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
