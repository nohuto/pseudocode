/*
 * XREFs of ??Cconst_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBAPEBV12@XZ @ 0x18007CECC
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x180086848 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_json@Vmap@std@@Vvecto.c)
 *     ?ProcessPushNotification@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18008B12C (-ProcessPushNotification@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@DU-$char.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x1800574A4 (--0domain_error@std@@QEAA@PEBD@Z.c)
 */

_BYTE *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator->(
        _QWORD *a1)
{
  _BYTE *result; // rax
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  result = (_BYTE *)*a1;
  if ( *(_BYTE *)*a1 == 1 )
    return (_BYTE *)(a1[1] + 64LL);
  if ( *(_BYTE *)*a1 == 2 )
    return (_BYTE *)a1[2];
  if ( a1[3] )
  {
    std::domain_error::domain_error((std::domain_error *)pExceptionObject, "cannot get value");
    throw (std::out_of_range *)pExceptionObject;
  }
  return result;
}
