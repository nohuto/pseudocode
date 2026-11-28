/*
 * XREFs of NtfsSetCcbAccessFlags @ 0x1C000DE90
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsEffectiveMode @ 0x1C00F0560 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsSetCcbAccessFlags(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  KPROCESSOR_MODE v7; // al
  char v8; // r12
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rdx
  KPROCESSOR_MODE v10; // bp
  BOOLEAN v11; // bp
  __int16 v12; // cx
  KPROCESSOR_MODE v13; // al
  char v14; // r12
  struct _SECURITY_SUBJECT_CONTEXT *v15; // rdx
  KPROCESSOR_MODE v16; // bp
  BOOLEAN v17; // bp
  unsigned __int8 v18; // al
  __int64 result; // rax
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+28h] [rbp-B0h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT v21; // [rsp+48h] [rbp-90h] BYREF
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+68h] [rbp-70h] BYREF
  _PRIVILEGE_SET v23; // [rsp+80h] [rbp-58h] BYREF

  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL) + 8LL);
  *(_WORD *)(*(_QWORD *)(a3 + 128) + 104LL) |= *(_WORD *)(v5 + 20) & 0x1A7;
  if ( (*(_DWORD *)(v5 + 20) & 0x81) != 0 && (*(_DWORD *)(v5 + 12) & 2) != 0 )
    *(_WORD *)(*(_QWORD *)(a3 + 128) + 104LL) |= 8u;
  if ( (*(_DWORD *)(v5 + 20) & 0x10102) != 0 && (*(_DWORD *)(v5 + 12) & 4) != 0 )
    *(_WORD *)(*(_QWORD *)(a3 + 128) + 104LL) |= 0x10u;
  v6 = *(_QWORD *)(a2 + 56);
  if ( (v6 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v6 != 1 )
    *(_WORD *)(*(_QWORD *)(a3 + 128) + 104LL) |= 0x800u;
  v7 = NtfsEffectiveMode(a2);
  v8 = 0;
  p_SubjectContext = (struct _SECURITY_SUBJECT_CONTEXT *)(v5 + 32);
  v10 = v7;
  if ( !v7 )
    goto LABEL_28;
  if ( v5 == -32 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    p_SubjectContext = &SubjectContext;
    v8 = 1;
  }
  RequiredPrivileges.Privilege[0].Luid = (LUID)28LL;
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.Privilege[0].Attributes = 0;
  v11 = SePrivilegeCheck(&RequiredPrivileges, p_SubjectContext, v10);
  if ( v8 )
    SeReleaseSubjectContext(&SubjectContext);
  if ( v11 )
LABEL_28:
    *(_WORD *)(*(_QWORD *)(a3 + 128) + 104LL) |= 0x200u;
  v12 = *(_WORD *)(*(_QWORD *)(a3 + 128) + 104LL);
  if ( (v12 & 0x400) == 0 )
  {
    if ( (v12 & 0x10) != 0 )
      goto LABEL_22;
    v13 = NtfsEffectiveMode(a2);
    v14 = 0;
    v15 = (struct _SECURITY_SUBJECT_CONTEXT *)(v5 + 32);
    v16 = v13;
    if ( !v13 )
      goto LABEL_22;
    if ( v5 == -32 )
    {
      SeCaptureSubjectContext(&v21);
      v15 = &v21;
      v14 = 1;
    }
    v23.Privilege[0].Luid = (LUID)35LL;
    v23.PrivilegeCount = 1;
    v23.Control = 1;
    v23.Privilege[0].Attributes = 0;
    v17 = SePrivilegeCheck(&v23, v15, v16);
    if ( v14 )
      SeReleaseSubjectContext(&v21);
    if ( v17
      || (dword_1C00841F0 & 0x20000000) != 0
      && (v18 = NtfsEffectiveMode(a2), !(unsigned __int8)RtlIsSandboxedToken(v5 + 32, v18)) )
    {
LABEL_22:
      *(_WORD *)(*(_QWORD *)(a3 + 128) + 104LL) |= 0x400u;
    }
  }
  if ( (*(_DWORD *)(v5 + 20) & 0xFFEFFE7F) != 0 )
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(a3 + 128) + 8LL), 0x40u);
  result = *(_QWORD *)(a3 + 128);
  _InterlockedOr((volatile signed __int32 *)(result + 8), 0x800u);
  return result;
}
