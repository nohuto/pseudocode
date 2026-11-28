/*
 * XREFs of sub_1802AD440 @ 0x1802AD440
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805399B8 @ 0x1805399B8 (sub_1805399B8.c)
 */

HRESULT __fastcall sub_1802AD440(__int64 a1)
{
  HRESULT result; // eax
  __int64 v3; // rdx
  GUID pguid; // [rsp+20h] [rbp-28h] BYREF

  result = CoCreateGuid(&pguid);
  if ( result >= 0 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 24));
    result = sub_1805399B8(&pguid, a1 + 24);
    if ( result >= 0 )
    {
      LOBYTE(v3) = 1;
      return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16), v3);
    }
  }
  return result;
}
