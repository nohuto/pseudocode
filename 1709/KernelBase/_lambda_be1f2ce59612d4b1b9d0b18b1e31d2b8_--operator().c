/*
 * XREFs of _lambda_be1f2ce59612d4b1b9d0b18b1e31d2b8_::operator() @ 0x1800CC11C
 * Callers:
 *     OverrideRoamingDataModificationTimesInRange @ 0x1800CC810 (OverrideRoamingDataModificationTimesInRange.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800CDE1C (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 */

__int64 __fastcall lambda_be1f2ce59612d4b1b9d0b18b1e31d2b8_::operator()(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  const struct _FILETIME *v3; // rdx
  const struct _FILETIME *v4; // r8
  const struct _FILETIME *v5; // r9
  int fixed; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v1 = -2147024890;
    v2 = 1184LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v1);
    return v1;
  }
  v3 = **(const struct _FILETIME ***)(a1 + 8);
  if ( !v3
    || (v4 = **(const struct _FILETIME ***)(a1 + 16)) == 0LL
    || (v5 = **(const struct _FILETIME ***)(a1 + 24)) == 0LL )
  {
    v1 = -2147024809;
    v2 = 1185LL;
    goto LABEL_10;
  }
  fixed = RoamingTimestampFixer::FixRoamingTimestamps(**(void ***)a1, v3, v4, v5);
  v1 = fixed;
  if ( fixed >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x4A3,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)fixed);
  return v1;
}
