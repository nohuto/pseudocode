/*
 * XREFs of sub_18049BB10 @ 0x18049BB10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

signed __int32 __fastcall sub_18049BB10(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  __int64 v7; // [rsp+20h] [rbp-A8h]
  WCHAR Buffer[64]; // [rsp+30h] [rbp-98h] BYREF

  *a2 = 0LL;
  if ( LoadStringW((HINSTANCE)&_ImageBase, *(_DWORD *)(a1 + 16), Buffer, 64) <= 0 )
    return sub_1800B1F90();
  v5 = -1LL;
  do
    ++v5;
  while ( Buffer[v5] );
  return sub_1800B2050(v4, v3, Buffer, v5, v7, a2);
}
