/*
 * XREFs of ?RepublishItemsFromOfflineCache@CWSDPublisher@@UEAAJAEBU_GUID@@@Z @ 0x18038CF30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?_RegForEachValue@@YAJAEBU_GUID@@PEAUHKEY__@@PEBGP6AX012PEAX@Z3@Z @ 0x180390A6C (-_RegForEachValue@@YAJAEBU_GUID@@PEAUHKEY__@@PEBGP6AX012PEAX@Z3@Z.c)
 *     ?GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z @ 0x18056297C (-GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall CWSDPublisher::RepublishItemsFromOfflineCache(CWSDPublisher *this, const struct _GUID *a2)
{
  HKEY v3; // rdx
  HRESULT PreferredHomeGroupId; // esi
  const unsigned __int16 *v5; // r8
  __int64 v6; // rax
  void *v8; // [rsp+30h] [rbp-28h] BYREF
  struct _GUID v9; // [rsp+38h] [rbp-20h] BYREF

  PreferredHomeGroupId = CoCreateInstance(
                           &CLSID_PublicationServices,
                           0LL,
                           1u,
                           &GUID_6feba27b_4c2e_4f9f_a5b0_ea0f5ceebfa2,
                           &v8);
  if ( PreferredHomeGroupId < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x79u,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        PreferredHomeGroupId);
  }
  else
  {
    v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
    v9 = *a2;
    if ( !v6 )
      v6 = *(_QWORD *)v9.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( !v6 )
      PreferredHomeGroupId = GetPreferredHomeGroupId(&v9);
    if ( PreferredHomeGroupId < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
          0x78u,
          (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
          PreferredHomeGroupId);
    }
    else
    {
      PreferredHomeGroupId = _RegForEachValue(
                               &v9,
                               v3,
                               v5,
                               (void (*)(const struct _GUID *, HKEY, const unsigned __int16 *, void *))_RegPublishValue,
                               v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)PreferredHomeGroupId;
}
