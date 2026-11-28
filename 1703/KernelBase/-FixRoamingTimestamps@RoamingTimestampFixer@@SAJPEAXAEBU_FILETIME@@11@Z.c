/*
 * XREFs of ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800C8988
 * Callers:
 *     OverrideRoamingDataModificationTimesInRange @ 0x1800C7C10 (OverrideRoamingDataModificationTimesInRange.c)
 * Callees:
 *     CreateStateContainer @ 0x180014B90 (CreateStateContainer.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     CloseStateContainer @ 0x1800404D0 (CloseStateContainer.c)
 *     CompareFileTime @ 0x18005E9C0 (CompareFileTime.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     ?FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext@1@@Z @ 0x1800C8AA4 (-FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext.c)
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800C8D30 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 */

ULONG __fastcall RoamingTimestampFixer::FixRoamingTimestamps(
        void *a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  int v8; // ebp
  HKEY *StateContainer; // rax
  HKEY *v10; // rsi
  ULONG LastWin32Error; // ebx
  ULONG result; // eax
  _QWORD v13[3]; // [rsp+20h] [rbp-58h] BYREF

  if ( !CompareFileTime(&StateFileTime::ReservedBegin, a2)
    || !CompareFileTime(a3, &StateFileTime::ReservedEnd)
    || CompareFileTime(a2, a3) > 0 )
  {
    return 1901;
  }
  v8 = 0;
  v13[0] = *a2;
  v13[1] = *a3;
  v13[2] = *a4;
  do
  {
    StateContainer = (HKEY *)CreateStateContainer((__int64)a1, 2, 0LL, 1);
    v10 = StateContainer;
    if ( StateContainer )
    {
      LastWin32Error = WalkStructuredState::Walk(StateContainer, a2, a3, a4);
      CloseStateContainer(v10);
    }
    else
    {
      LastWin32Error = RtlGetLastWin32Error();
    }
    if ( LastWin32Error )
      Logging::LogApiSetError(L"RoamingTimestampFixer::FixStructuredRoamingTimestamps", LastWin32Error);
    result = RoamingTimestampFixer::FixUnstructuredRoamingTimestamps(
               a1,
               (struct RoamingTimestampFixer::WalkFileSystemVisitorContext *)v13);
    ++v8;
  }
  while ( v8 < 2 && (LastWin32Error || result) );
  if ( LastWin32Error )
    return LastWin32Error;
  return result;
}
