/*
 * XREFs of ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B783C
 * Callers:
 *     OverrideRoamingDataModificationTimesInRange @ 0x1800B5E20 (OverrideRoamingDataModificationTimesInRange.c)
 * Callees:
 *     CompareFileTime @ 0x18005C790 (CompareFileTime.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     ?FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B790C (-FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 *     ?FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext@1@@Z @ 0x1800B79A0 (-FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext.c)
 */

__int64 __fastcall RoamingTimestampFixer::FixRoamingTimestamps(
        void *a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  int v8; // ebp
  unsigned int fixed; // ebx
  __int64 result; // rax
  _QWORD v11[3]; // [rsp+20h] [rbp-58h] BYREF

  if ( !CompareFileTime(&StateFileTime::ReservedBegin, a2)
    || !CompareFileTime(a3, &StateFileTime::ReservedEnd)
    || CompareFileTime(a2, a3) > 0 )
  {
    return 1901LL;
  }
  v8 = 0;
  v11[0] = *a2;
  v11[1] = *a3;
  v11[2] = *a4;
  do
  {
    fixed = RoamingTimestampFixer::FixStructuredRoamingTimestamps(a1, a2, a3, a4);
    result = RoamingTimestampFixer::FixUnstructuredRoamingTimestamps(
               a1,
               (struct RoamingTimestampFixer::WalkFileSystemVisitorContext *)v11);
    ++v8;
  }
  while ( v8 < 2 && (fixed || (_DWORD)result) );
  if ( fixed )
    return fixed;
  return result;
}
