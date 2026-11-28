/*
 * XREFs of ?_UnpublishInternal@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEBG@Z @ 0x1803214F4
 * Callers:
 *     ?UnpublishFromPublicationServices@@YAJAEBU_GUID@@PEBG@Z @ 0x18031DC08 (-UnpublishFromPublicationServices@@YAJAEBU_GUID@@PEBG@Z.c)
 *     ?_RegUnpublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z @ 0x180320E20 (-_RegUnpublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x18031B284 (-GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 *     WPP_SF_S_guid_ @ 0x18032234C (WPP_SF_S_guid_.c)
 *     WPP_SF_S_guid_d @ 0x1803223CC (WPP_SF_S_guid_d.c)
 */

__int64 __fastcall _UnpublishInternal(
        struct IPublicationServicesPublisher *a1,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        void *a4)
{
  int PublicationIdentifier; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // edx
  int v11; // r8d
  unsigned __int16 v13[264]; // [rsp+30h] [rbp-248h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    WPP_SF_S_guid_(*((_QWORD *)WPP_GLOBAL_Control + 12), (_DWORD)a2, (_DWORD)a3, (_DWORD)a3, (__int64)a2);
  }
  PublicationIdentifier = GetPublicationIdentifier(a2, a3, v13, a4);
  v8 = PublicationIdentifier;
  if ( PublicationIdentifier < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x49u,
        (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
        PublicationIdentifier);
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(struct IPublicationServicesPublisher *, const struct _GUID *, unsigned __int16 *, const WCHAR *))(*(_QWORD *)a1 + 32LL))(
           a1,
           a2,
           v13,
           L"Explorer");
    v8 = v9;
    if ( v9 < 0
      && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_S_guid_d(*((_QWORD *)WPP_GLOBAL_Control + 12), v10, v11, (_DWORD)a3, (__int64)a2, v9);
    }
  }
  return v8;
}
