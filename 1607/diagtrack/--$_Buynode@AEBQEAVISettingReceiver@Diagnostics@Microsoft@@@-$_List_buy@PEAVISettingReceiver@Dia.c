/*
 * XREFs of ??$_Buynode@AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@?$_List_buy@PEAVISettingReceiver@Diagnostics@Microsoft@@V?$allocator@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@PEAVISettingReceiver@Diagnostics@Microsoft@@PEAX@1@PEAU21@0AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@Z @ 0x18004AAFC
 * Callers:
 *     ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18003293C (-RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@PEAVISettingReceiver@Diagnostics@Microsoft@@V?$allocator@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@PEAVISettingReceiver@Diagnostics@Microsoft@@PEAX@2@PEAU32@0@Z @ 0x18004AB38 (-_Buynode0@-$_List_alloc@U-$_List_base_types@PEAVISettingReceiver@Diagnostics@Microsoft@@V-$allo.c)
 */

__int64 __fastcall std::_List_buy<Microsoft::Diagnostics::ISettingReceiver *>::_Buynode<Microsoft::Diagnostics::ISettingReceiver * const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 result; // rax

  result = std::_List_alloc<std::_List_base_types<Microsoft::Diagnostics::ISettingReceiver *>>::_Buynode0(a1, a2, a3);
  try
  {
    if ( result != -16 )
      *(_QWORD *)(result + 16) = *a4;
  }
  catch ( ... )
  {
    std::_Deallocate((char *)result, 1uLL, 0x18uLL);
    throw;
  }
  return result;
}
