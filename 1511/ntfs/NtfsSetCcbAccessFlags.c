/*
 * XREFs of NtfsSetCcbAccessFlags @ 0x1C000C850
 * Callers:
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsEffectiveMode @ 0x1C00C3AD0 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsSetCcbAccessFlags(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  char v7; // r12
  struct _SECURITY_SUBJECT_CONTEXT *v8; // rsi
  KPROCESSOR_MODE v9; // r14
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rdx
  BOOLEAN v11; // r14
  __int16 v12; // cx
  char v13; // r14
  KPROCESSOR_MODE v14; // di
  BOOLEAN v15; // di
  __int64 result; // rax
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+28h] [rbp-80h] BYREF
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+48h] [rbp-60h] BYREF

  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL) + 8LL);
  *(_WORD *)(*(_QWORD *)(a3 + 128) + 104LL) |= *(_WORD *)(v5 + 20) & 0x1A7;
  if ( (*(_DWORD *)(v5 + 20) & 0x81) != 0 && (*(_DWORD *)(v5 + 12) & 2) != 0 )
    *(_WORD *)(*(_QWORD *)(a3 + 128) + 104LL) |= 8u;
  if ( (*(_DWORD *)(v5 + 20) & 0x10102) != 0 && (*(_DWORD *)(v5 + 12) & 4) != 0 )
    *(_WORD *)(*(_QWORD *)(a3 + 128) + 104LL) |= 0x10u;
  v6 = *(_QWORD *)(a2 + 56);
  if ( (v6 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v6 != 1 )
    *(_WORD *)(*(_QWORD *)(a3 + 128) + 104LL) |= 0x800u;
  v7 = 0;
  v8 = (struct _SECURITY_SUBJECT_CONTEXT *)(v5 + 32);
  v9 = NtfsEffectiveMode(a2);
  p_SubjectContext = (struct _SECURITY_SUBJECT_CONTEXT *)(v5 + 32);
  if ( !v9 )
    goto LABEL_26;
  if ( v5 == -32 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    p_SubjectContext = &SubjectContext;
    v7 = 1;
  }
  RequiredPrivileges.Privilege[0].Luid = (LUID)28LL;
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.Privilege[0].Attributes = 0;
  v11 = SePrivilegeCheck(&RequiredPrivileges, p_SubjectContext, v9);
  if ( v7 )
    SeReleaseSubjectContext(&SubjectContext);
  if ( v11 )
LABEL_26:
    *(_WORD *)(*(_QWORD *)(a3 + 128) + 104LL) |= 0x200u;
  v12 = *(_WORD *)(*(_QWORD *)(a3 + 128) + 104LL);
  if ( (v12 & 0x400) == 0 )
  {
    if ( (v12 & 0x10) != 0 )
      goto LABEL_23;
    v13 = 0;
    v14 = NtfsEffectiveMode(a2);
    if ( !v14 )
      goto LABEL_23;
    if ( v5 == -32 )
    {
      SeCaptureSubjectContext(&SubjectContext);
      v8 = &SubjectContext;
      v13 = 1;
    }
    RequiredPrivileges.Privilege[0].Luid = (LUID)35LL;
    RequiredPrivileges.PrivilegeCount = 1;
    RequiredPrivileges.Control = 1;
    RequiredPrivileges.Privilege[0].Attributes = 0;
    v15 = SePrivilegeCheck(&RequiredPrivileges, v8, v14);
    if ( v13 )
      SeReleaseSubjectContext(&SubjectContext);
    if ( v15 )
LABEL_23:
      *(_WORD *)(*(_QWORD *)(a3 + 128) + 104LL) |= 0x400u;
  }
  if ( (*(_DWORD *)(v5 + 20) & 0xFFEFFE7F) != 0 )
    *(_DWORD *)(*(_QWORD *)(a3 + 128) + 8LL) |= 0x40u;
  result = *(_QWORD *)(a3 + 128);
  *(_DWORD *)(result + 8) |= 0x800u;
  return result;
}
