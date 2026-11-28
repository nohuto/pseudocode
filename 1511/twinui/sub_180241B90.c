/*
 * XREFs of sub_180241B90 @ 0x180241B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18025AB58 @ 0x18025AB58 (sub_18025AB58.c)
 */

__int64 __fastcall sub_180241B90(RTL_SRWLOCK *a1)
{
  PVOID Ptr; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME v5; // [rsp+38h] [rbp+10h]
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+18h] BYREF

  sub_1800D466C(a1 + 25, &v6);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  Ptr = a1[26].Ptr;
  v5 = SystemTimeAsFileTime;
  a1[32].Ptr = (PVOID)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
  if ( Ptr )
    sub_18025AB58();
  sub_180133920(&v6);
  return 0LL;
}
