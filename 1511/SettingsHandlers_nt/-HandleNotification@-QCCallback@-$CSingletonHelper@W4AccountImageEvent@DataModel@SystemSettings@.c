/*
 * XREFs of ?HandleNotification@?QCCallback@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAccountPictureSetting@34@UEAAXW4AccountImageEvent@34@@Z @ 0x1801CA360
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall _HandleNotification__QCCallback___CSingletonHelper_W4AccountImageEvent_DataModel_SystemSettings___DataModel_SystemSettings__CAccountPictureSetting_34_UEAAXW4AccountImageEvent_34__Z(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( (_DWORD)a2 )
  {
    if ( (unsigned int)(a2 - 1) <= 1 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 32) + 168LL))(a1 + 32, 0LL);
  }
  else
  {
    LODWORD(a2) = 1;
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 168LL))(a1 + 32, a2);
  }
  return result;
}
