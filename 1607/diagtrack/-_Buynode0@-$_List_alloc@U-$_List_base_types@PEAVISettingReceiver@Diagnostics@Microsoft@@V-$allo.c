/*
 * XREFs of ?_Buynode0@?$_List_alloc@U?$_List_base_types@PEAVISettingReceiver@Diagnostics@Microsoft@@V?$allocator@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@PEAVISettingReceiver@Diagnostics@Microsoft@@PEAX@2@PEAU32@0@Z @ 0x18004AB38
 * Callers:
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180032A48 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??$_Buynode@AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@?$_List_buy@PEAVISettingReceiver@Diagnostics@Microsoft@@V?$allocator@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@PEAVISettingReceiver@Diagnostics@Microsoft@@PEAX@1@PEAU21@0AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@Z @ 0x18004AAFC (--$_Buynode@AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@-$_List_buy@PEAVISettingReceiver@Dia.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

char *__fastcall std::_List_alloc<std::_List_base_types<Microsoft::Diagnostics::ISettingReceiver *>>::_Buynode0(
        __int64 a1,
        char *a2,
        char *a3)
{
  char *result; // rax

  result = (char *)std::_Allocate(1uLL, 0x18uLL);
  if ( !a2 )
  {
    a2 = result;
    a3 = result;
  }
  try
  {
    if ( result )
      *(_QWORD *)result = a2;
    if ( result != (char *)-8LL )
      *((_QWORD *)result + 1) = a3;
  }
  catch ( ... )
  {
    std::_Deallocate(result, 1uLL, 0x18uLL);
    throw;
  }
  return result;
}
