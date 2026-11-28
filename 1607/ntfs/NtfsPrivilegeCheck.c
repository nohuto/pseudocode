/*
 * XREFs of NtfsPrivilegeCheck @ 0x1C00409BC
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C003FADC (NtfsSetReparsePointInternal.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F9F30 (NtfsCommonVolumeOpen.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C0197980 (NtfsGlobalCorruptionHandling.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsPrivilegeCheck(int a1, struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext, KPROCESSOR_MODE a3)
{
  char v3; // di
  LUID v4; // rbp
  BOOLEAN v6; // bl
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+28h] [rbp-60h] BYREF
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+48h] [rbp-40h] BYREF

  v3 = 0;
  v4 = (LUID)a1;
  v6 = 1;
  if ( a3 )
  {
    if ( !p_SubjectContext )
    {
      SeCaptureSubjectContext(&SubjectContext);
      p_SubjectContext = &SubjectContext;
      v3 = 1;
    }
    RequiredPrivileges.Privilege[0].Attributes = 0;
    RequiredPrivileges.PrivilegeCount = 1;
    RequiredPrivileges.Privilege[0].Luid = v4;
    RequiredPrivileges.Control = 1;
    v6 = SePrivilegeCheck(&RequiredPrivileges, p_SubjectContext, a3);
    if ( v3 )
      SeReleaseSubjectContext(&SubjectContext);
  }
  return v6;
}
