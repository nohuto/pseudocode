/*
 * XREFs of sub_1803D2BFC @ 0x1803D2BFC
 * Callers:
 *     sub_1803D2210 @ 0x1803D2210 (sub_1803D2210.c)
 * Callees:
 *     <none>
 */

UINT_PTR __fastcall sub_1803D2BFC(__int64 a1, __int64 a2)
{
  signed __int64 v3; // r8
  signed __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h]

  v8 = a2;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = SystemTimeAsFileTime.dwLowDateTime + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32);
  v4 = (unsigned int)v8 + ((unsigned __int64)HIDWORD(v8) << 32);
  if ( v4 <= v3 )
    LODWORD(v5) = 10;
  else
    v5 = (v4 - v3) / 0x2710uLL;
  return SetTimer(*(HWND *)(a1 + 80), 1uLL, v5, 0LL);
}
