/*
 * XREFs of ?_UnpublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAUIShellItem@@PEAUIUsersFilesDescription@@@Z @ 0x1803237D4
 * Callers:
 *     ?_UnpublishFromHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@K@Z @ 0x180323888 (-_UnpublishFromHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     ?IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x18031E380 (-IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAU.c)
 */

__int64 __fastcall CWSDPublisher::_UnpublishDiscretionaryShareItems(
        CWSDPublisher *this,
        struct IShellItem *a2,
        struct IUsersFilesDescription *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = IsPublishedAlready((__int64)a3, 2, a2, &v6);
  if ( !v4 )
  {
    v4 = (*(__int64 (__fastcall **)(struct IUsersFilesDescription *, __int64))(*(_QWORD *)a3 + 128LL))(a3, v6);
    if ( v4 < 0
      && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x5Au,
        (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
        v4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
