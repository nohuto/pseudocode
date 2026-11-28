/*
 * XREFs of ?GetName@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAG@Z @ 0x18038A430
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescription@@PEAPEAUIObjectCollection@@@Z @ 0x18038EE10 (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescript.c)
 */

__int64 __fastcall CWSDPublisher::GetName(CWSDPublisher *this, const struct _GUID *a2, unsigned __int16 **a3)
{
  int UserFileDescriptionForHomegroup; // esi
  struct IUsersFilesDescription *v6; // [rsp+30h] [rbp-28h] BYREF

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
      && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
    {
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x7Du,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        UserFileDescriptionForHomegroup);
    }
    (*(void (__fastcall **)(struct IUsersFilesDescription *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)UserFileDescriptionForHomegroup;
}
