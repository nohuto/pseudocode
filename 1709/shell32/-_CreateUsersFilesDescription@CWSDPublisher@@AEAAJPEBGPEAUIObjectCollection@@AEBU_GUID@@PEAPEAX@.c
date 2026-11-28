/*
 * XREFs of ?_CreateUsersFilesDescription@CWSDPublisher@@AEAAJPEBGPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18031E398
 * Callers:
 *     ?_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x180320738 (-_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV-$CSimplePointerArrayRelease@VCI.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     CPublishedUsersFilesDescription_CreateInstance @ 0x18040A538 (CPublishedUsersFilesDescription_CreateInstance.c)
 */

__int64 __fastcall CWSDPublisher::_CreateUsersFilesDescription(
        CWSDPublisher *this,
        const unsigned __int16 *a2,
        struct IObjectCollection *a3,
        const struct _GUID *a4,
        void **a5)
{
  int Instance; // ebx
  CPublishedItemsService *v9; // rcx
  unsigned __int16 v10; // dx
  __int64 v12; // [rsp+40h] [rbp-38h]

  *a5 = 0LL;
  Instance = CPublishedUsersFilesDescription_CreateInstance(0LL);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, char *, char *, const unsigned __int16 *, _QWORD, char *))(*(_QWORD *)v12 + 32LL))(
                 v12,
                 (char *)this + 558,
                 (char *)this + 44,
                 a2,
                 *((_QWORD *)this + 139),
                 (char *)this + 1072);
    if ( Instance < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
      {
        goto LABEL_12;
      }
      v10 = 194;
    }
    else
    {
      Instance = ((__int64 (__fastcall *)(struct IObjectCollection *))a3->lpVtbl->AddObject)(a3);
      if ( Instance >= 0 )
      {
        Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v12)(
                     v12,
                     &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                     a5);
LABEL_12:
        (*(void (__fastcall **)())(*(_QWORD *)v12 + 16LL))();
        return (unsigned int)Instance;
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
      {
        goto LABEL_12;
      }
      v10 = 193;
    }
    WPP_SF_d(*((_QWORD *)v9 + 12), v10, (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids, Instance);
    goto LABEL_12;
  }
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xC3u,
      (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
      Instance);
  }
  return (unsigned int)Instance;
}
