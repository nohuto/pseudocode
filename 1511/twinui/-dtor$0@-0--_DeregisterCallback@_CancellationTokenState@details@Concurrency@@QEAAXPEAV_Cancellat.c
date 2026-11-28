/*
 * XREFs of ?dtor$0@?0??_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z@4HA @ 0x180175118
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall `Concurrency::details::_CancellationTokenState::_DeregisterCallback'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 40);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
