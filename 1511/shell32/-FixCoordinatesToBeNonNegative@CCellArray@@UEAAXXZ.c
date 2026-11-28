/*
 * XREFs of ?FixCoordinatesToBeNonNegative@CCellArray@@UEAAXXZ @ 0x180186780
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CCellArray::FixCoordinatesToBeNonNegative(CCellArray *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h]

  *((_QWORD *)this + 6) = 0LL;
  DWORD2(v1) = *((_DWORD *)this + 6) - *((_DWORD *)this + 4);
  HIDWORD(v1) = *((_DWORD *)this + 7) - *((_DWORD *)this + 5);
  *(_QWORD *)&v1 = 0LL;
  *((_OWORD *)this + 1) = v1;
}
