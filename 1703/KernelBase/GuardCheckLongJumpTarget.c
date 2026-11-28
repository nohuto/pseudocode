/*
 * XREFs of GuardCheckLongJumpTarget @ 0x1800DF5C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

__int64 __fastcall GuardCheckLongJumpTarget(void *a1, BOOL a2)
{
  int v3; // eax
  unsigned __int8 v4; // bl
  BOOL IsLongJumpTarget; // [rsp+38h] [rbp+10h] BYREF

  if ( (a2 & 0xFFFFFFFE) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  else
  {
    LOBYTE(a2) = a2;
    v3 = RtlGuardCheckLongJumpTarget(a1, a2, &IsLongJumpTarget);
    v4 = 0;
    if ( v3 < 0 )
    {
      BaseSetLastNTError(v3);
    }
    else
    {
      RtlSetLastWin32Error(0);
      return IsLongJumpTarget;
    }
    return v4;
  }
}
