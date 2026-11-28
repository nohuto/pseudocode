/*
 * XREFs of ?RepublishItemsFromOfflineCache@CWSDPublisher@@UEAAJAEBU_GUID@@@Z @ 0x180193990
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     ?_RegForEachValue@@YAJAEBU_GUID@@PEAUHKEY__@@PEBGP6AX012PEAX@Z3@Z @ 0x180320A58 (-_RegForEachValue@@YAJAEBU_GUID@@PEAUHKEY__@@PEBGP6AX012PEAX@Z3@Z.c)
 *     ?GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z @ 0x1804B3A58 (-GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall CWSDPublisher::RepublishItemsFromOfflineCache(CWSDPublisher *this, const struct _GUID *a2)
{
  HKEY v3; // rdx
  HRESULT PreferredHomeGroupId; // ebx
  const unsigned __int16 *v5; // r8
  __int64 v6; // rax
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  struct _GUID v9; // [rsp+38h] [rbp-20h] BYREF

  PreferredHomeGroupId = CoCreateInstance(
                           &CLSID_PublicationServices,
                           0LL,
                           1u,
                           &GUID_6feba27b_4c2e_4f9f_a5b0_ea0f5ceebfa2,
                           &ppv);
  if ( PreferredHomeGroupId < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        121LL,
        &WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
        (unsigned int)PreferredHomeGroupId);
    }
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
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          120LL,
          &WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
          (unsigned int)PreferredHomeGroupId);
      }
    }
    else
    {
      PreferredHomeGroupId = _RegForEachValue(
                               &v9,
                               v3,
                               v5,
                               (void (*)(const struct _GUID *, HKEY, const unsigned __int16 *, void *))_RegPublishValue,
                               ppv);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)PreferredHomeGroupId;
}
