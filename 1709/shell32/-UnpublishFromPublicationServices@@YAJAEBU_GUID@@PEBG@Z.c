/*
 * XREFs of ?UnpublishFromPublicationServices@@YAJAEBU_GUID@@PEBG@Z @ 0x18031DC08
 * Callers:
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x1803215F8 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     ?_UnpublishInternal@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEBG@Z @ 0x1803214F4 (-_UnpublishInternal@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEBG@Z.c)
 */

__int64 __fastcall UnpublishFromPublicationServices(const struct _GUID *a1, const unsigned __int16 *a2)
{
  HRESULT Instance; // ebx
  struct IPublicationServicesPublisher *v6; // [rsp+30h] [rbp-18h] BYREF

  Instance = CoCreateInstance(
               &CLSID_PublicationServices,
               0LL,
               1u,
               &GUID_6feba27b_4c2e_4f9f_a5b0_ea0f5ceebfa2,
               (LPVOID *)&v6);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x4Au,
        (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
        Instance);
    }
  }
  else
  {
    _UnpublishInternal(v6, a1, a2);
    (*(void (__fastcall **)(struct IPublicationServicesPublisher *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)Instance;
}
