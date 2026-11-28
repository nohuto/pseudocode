/*
 * XREFs of ?GetName@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAG@Z @ 0x18031CEE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescription@@PEAPEAUIObjectCollection@@@Z @ 0x1803214FC (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescript.c)
 */

__int64 __fastcall CWSDPublisher::GetName(CWSDPublisher *this, const struct _GUID *a2, unsigned __int16 **a3)
{
  int UserFileDescriptionForHomegroup; // ebx
  struct IUsersFilesDescription *v6; // [rsp+40h] [rbp-18h] BYREF

  *a3 = 0LL;
  UserFileDescriptionForHomegroup = CWSDPublisher::_GetUserFileDescriptionForHomegroup(
                                      (CWSDPublisher *)((char *)this - 32),
                                      a2,
                                      0,
                                      &v6,
                                      0LL);
  if ( UserFileDescriptionForHomegroup >= 0 )
  {
    UserFileDescriptionForHomegroup = (*(__int64 (__fastcall **)(struct IUsersFilesDescription *, unsigned __int16 **, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL))(
                                        v6,
                                        a3,
                                        0LL,
                                        0LL,
                                        0LL,
                                        0LL);
    if ( UserFileDescriptionForHomegroup < 0
      && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x7Du,
        (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
        UserFileDescriptionForHomegroup);
    }
    (*(void (__fastcall **)(struct IUsersFilesDescription *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)UserFileDescriptionForHomegroup;
}
