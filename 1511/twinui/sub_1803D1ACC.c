/*
 * XREFs of sub_1803D1ACC @ 0x1803D1ACC
 * Callers:
 *     sub_1803D191C @ 0x1803D191C (sub_1803D191C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180215DA0 @ 0x180215DA0 (sub_180215DA0.c)
 */

__int64 __fastcall sub_1803D1ACC(__int64 a1)
{
  int v2; // edi
  __int64 result; // rax
  WCHAR Buffer[128]; // [rsp+20h] [rbp-218h] BYREF
  WCHAR v5[128]; // [rsp+120h] [rbp-118h] BYREF

  v2 = *(_DWORD *)(a1 + 40) != 0 ? 0x15 : 0;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, *(_DWORD *)(a1 + 40) != 0 ? 10530 : 10511, Buffer, 128) - 1) > 0x7F )
    return 2147942522LL;
  result = sub_180215DA0(*(_QWORD *)(a1 + 24), 1u, (__int64)Buffer, 1);
  if ( (int)result < 0 )
    return result;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v2 + 10510, v5, 128) - 1) <= 0x7F )
    return sub_180215DA0(*(_QWORD *)(a1 + 24), 0, (__int64)v5, 2);
  else
    return 2147942522LL;
}
