/*
 * XREFs of ?GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z @ 0x1804B1758
 * Callers:
 *     ?QueryObject@CWSDPublisher@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18018C410 (-QueryObject@CWSDPublisher@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetUsersFilesDescriptionForMachineAndSid@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18031D924 (-GetUsersFilesDescriptionForMachineAndSid@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsPublished@CWSDPublisher@@UEAAJPEAUIShellItem@@@Z @ 0x18031E2B0 (-IsPublished@CWSDPublisher@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?RepublishItemsFromOfflineCache@CWSDPublisher@@UEAAJAEBU_GUID@@@Z @ 0x18031F780 (-RepublishItemsFromOfflineCache@CWSDPublisher@@UEAAJAEBU_GUID@@@Z.c)
 *     ?GetPreferredHomeGroupPassword@@YAJPEAPEAUIHomeGroupPassword@@@Z @ 0x1804B1808 (-GetPreferredHomeGroupPassword@@YAJPEAPEAUIHomeGroupPassword@@@Z.c)
 *     ?GetPreferredHomeGroupSID@@YAJPEAPEAX@Z @ 0x1804B18C8 (-GetPreferredHomeGroupSID@@YAJPEAPEAX@Z.c)
 *     ?GetPreferredHomegroupSharingPreferencesForUser@@YAJPEBGPEAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x1804B1914 (-GetPreferredHomegroupSharingPreferencesForUser@@YAJPEBGPEAUHOMEGROUP_SHARING_SETTINGS@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetPreferredHomeGroupId(struct _GUID *a1)
{
  HRESULT v2; // ebx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  *a1 = GUID_NULL;
  v2 = CoCreateInstance(&CLSID_HomeGroupCollection, 0LL, 1u, &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)ppv + 48LL))(
           ppv,
           &GUID_b0a10e19_e52b_4038_bbf7_867e5e6a51fb,
           &v4);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v4 + 48LL))(v4, a1);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
