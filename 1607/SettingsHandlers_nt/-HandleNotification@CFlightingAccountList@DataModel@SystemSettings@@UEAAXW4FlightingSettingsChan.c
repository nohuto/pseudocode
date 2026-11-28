/*
 * XREFs of ?HandleNotification@CFlightingAccountList@DataModel@SystemSettings@@UEAAXW4FlightingSettingsChangePropagationSource@23@@Z @ 0x1801DB330
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightingAccountList::HandleNotification(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( a2 == 2 )
  {
    *(_BYTE *)(a1 + 104) = 1;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 296) + 256LL))(a1 - 296);
  }
  return result;
}
