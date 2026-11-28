/*
 * XREFs of ?HandleNotification@CFlightingAccountList@DataModel@SystemSettings@@UEAAXW4FlightingSettingsChangePropagationSource@23@@Z @ 0x1801AEE00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightingAccountList::HandleNotification(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( a2 == 2 )
  {
    *(_BYTE *)(a1 + 104) = 1;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 280) + 256LL))(a1 - 280);
  }
  return result;
}
