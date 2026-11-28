/*
 * XREFs of ?HandleNotification@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z @ 0x180183130
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?RemoveEnrollmentFromUIList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@AEAAJXZ @ 0x1801836EC (-RemoveEnrollmentFromUIList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSe.c)
 */

int __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::HandleNotification(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rdx
  int result; // eax

  if ( !(_DWORD)a2 )
  {
    v2 = HIDWORD(a2);
    if ( (_DWORD)v2 == 3 )
    {
      return (*(__int64 (__fastcall **)(_QWORD *))(*((_QWORD *)a1 + 4) + 264LL))((_QWORD *)a1 + 4);
    }
    else if ( (_DWORD)v2 == 4 )
    {
      return SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::RemoveEnrollmentFromUIList(a1);
    }
  }
  return result;
}
