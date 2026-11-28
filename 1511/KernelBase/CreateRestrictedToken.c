/*
 * XREFs of CreateRestrictedToken @ 0x18006D8F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     LocalFree @ 0x1800266C0 (LocalFree.c)
 *     LocalAlloc @ 0x1800267F0 (LocalAlloc.c)
 *     ULongMult @ 0x18006DAFC (ULongMult.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

BOOL __stdcall CreateRestrictedToken(
        HANDLE ExistingTokenHandle,
        DWORD Flags,
        DWORD DisableSidCount,
        PSID_AND_ATTRIBUTES SidsToDisable,
        DWORD DeletePrivilegeCount,
        PLUID_AND_ATTRIBUTES PrivilegesToDelete,
        DWORD RestrictedSidCount,
        PSID_AND_ATTRIBUTES SidsToRestrict,
        PHANDLE NewTokenHandle)
{
  struct _TOKEN_GROUPS *v9; // rsi
  struct _TOKEN_PRIVILEGES *v11; // r14
  struct _TOKEN_GROUPS *RestrictedSids; // rdi
  struct _TOKEN_GROUPS *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rbx
  int v19; // ebx
  PSID_AND_ATTRIBUTES v21; // rbp
  struct _TOKEN_GROUPS *v22; // rax
  PLUID_AND_ATTRIBUTES v23; // rbp
  struct _TOKEN_PRIVILEGES *v24; // rax
  ULONG pulResult; // [rsp+70h] [rbp+18h] BYREF

  v9 = 0LL;
  v11 = 0LL;
  RestrictedSids = 0LL;
  if ( DisableSidCount )
  {
    if ( !SidsToDisable )
    {
      v19 = -1073741811;
      goto LABEL_30;
    }
    pulResult = 0;
    if ( ULongMult(DisableSidCount - 1, 0x10u, &pulResult) < 0 || pulResult + 24 < pulResult )
    {
      v19 = -1073741675;
      goto LABEL_30;
    }
    v16 = (struct _TOKEN_GROUPS *)LocalAlloc(0, pulResult + 24);
    v9 = v16;
    if ( !v16 )
    {
      v19 = -1073741670;
      goto LABEL_30;
    }
    v16->GroupCount = DisableSidCount;
    memcpy_0(v16->Groups, SidsToDisable, 16LL * DisableSidCount);
  }
  v17 = DeletePrivilegeCount;
  if ( !DeletePrivilegeCount )
  {
LABEL_8:
    v18 = RestrictedSidCount;
    if ( !RestrictedSidCount )
    {
LABEL_9:
      v19 = NtFilterToken(ExistingTokenHandle, Flags, v9, v11, RestrictedSids, NewTokenHandle);
      goto LABEL_10;
    }
    v21 = SidsToRestrict;
    if ( SidsToRestrict )
    {
      pulResult = 0;
      if ( ULongMult(RestrictedSidCount - 1, 0x10u, &pulResult) >= 0 && pulResult + 24 >= pulResult )
      {
        v22 = (struct _TOKEN_GROUPS *)LocalAlloc(0, pulResult + 24);
        RestrictedSids = v22;
        if ( v22 )
        {
          v22->GroupCount = v18;
          memcpy_0(v22->Groups, v21, 16 * v18);
          goto LABEL_9;
        }
        goto LABEL_34;
      }
LABEL_28:
      v19 = -1073741675;
      goto LABEL_10;
    }
LABEL_33:
    v19 = -1073741811;
    goto LABEL_10;
  }
  v23 = PrivilegesToDelete;
  if ( !PrivilegesToDelete )
    goto LABEL_33;
  pulResult = 0;
  if ( ULongMult(DeletePrivilegeCount - 1, 0xCu, &pulResult) < 0 || pulResult + 16 < pulResult )
    goto LABEL_28;
  v24 = (struct _TOKEN_PRIVILEGES *)LocalAlloc(0, pulResult + 16);
  v11 = v24;
  if ( v24 )
  {
    v24->PrivilegeCount = v17;
    memcpy_0(v24->Privileges, v23, 12 * v17);
    goto LABEL_8;
  }
LABEL_34:
  v19 = -1073741670;
LABEL_10:
  if ( v9 )
    LocalFree(v9);
  if ( v11 )
    LocalFree(v11);
  if ( RestrictedSids )
    LocalFree(RestrictedSids);
  if ( v19 >= 0 )
    return 1;
LABEL_30:
  BaseSetLastNTError(v19);
  return 0;
}
