/*
 * XREFs of ?GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z @ 0x18056297C
 * Callers:
 *     ?GetUsersFilesDescriptionForMachineAndSid@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18038AFC0 (-GetUsersFilesDescriptionForMachineAndSid@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsPublished@CWSDPublisher@@UEAAJPEAUIShellItem@@@Z @ 0x18038B970 (-IsPublished@CWSDPublisher@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?QueryObject@CWSDPublisher@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18038C880 (-QueryObject@CWSDPublisher@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?RepublishItemsFromOfflineCache@CWSDPublisher@@UEAAJAEBU_GUID@@@Z @ 0x18038CF30 (-RepublishItemsFromOfflineCache@CWSDPublisher@@UEAAJAEBU_GUID@@@Z.c)
 *     ?GetPreferredHomeGroupPassword@@YAJPEAPEAUIHomeGroupPassword@@@Z @ 0x180562A54 (-GetPreferredHomeGroupPassword@@YAJPEAPEAUIHomeGroupPassword@@@Z.c)
 *     ?GetPreferredHomeGroupSID@@YAJPEAPEAX@Z @ 0x180562B4C (-GetPreferredHomeGroupSID@@YAJPEAPEAX@Z.c)
 *     ?GetPreferredHomegroupSharingPreferencesForUser@@YAJPEBGPEAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x180562B9C (-GetPreferredHomegroupSharingPreferencesForUser@@YAJPEBGPEAUHOMEGROUP_SHARING_SETTINGS@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetPreferredHomeGroupId(struct _GUID *a1)
{
  HRESULT v2; // esi
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF
  LPVOID SecuritySet; // [rsp+58h] [rbp+10h] BYREF

  *a1 = GUID_NULL;
  v2 = CoCreateInstance(&CLSID_HomeGroupCollection, 0LL, 1u, &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &SecuritySet);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)SecuritySet + 48LL))(
           SecuritySet,
           &GUID_b0a10e19_e52b_4038_bbf7_867e5e6a51fb,
           &v4);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v4 + 48LL))(v4, a1);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)SecuritySet + 16LL))(SecuritySet);
  }
  return (unsigned int)v2;
}
