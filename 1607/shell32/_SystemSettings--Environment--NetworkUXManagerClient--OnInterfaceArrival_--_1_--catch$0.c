/*
 * XREFs of _SystemSettings::Environment::NetworkUXManagerClient::OnInterfaceArrival_::_1_::catch$0 @ 0x18054BC9A
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18043D438 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::Environment::NetworkUXManagerClient::OnInterfaceArrival_::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 72) = wil::ResultFromCaughtException(a1);
  return &loc_18054BC22;
}
