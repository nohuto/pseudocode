/*
 * XREFs of sub_1802512B4 @ 0x1802512B4
 * Callers:
 *     sub_180250AB0 @ 0x180250AB0 (sub_180250AB0.c)
 * Callees:
 *     sub_18004A51C @ 0x18004A51C (sub_18004A51C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802512B4(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp-248h] BYREF
  __int64 v7; // [rsp+38h] [rbp-240h]
  __int64 v8; // [rsp+40h] [rbp-238h]
  _WORD v9[264]; // [rsp+50h] [rbp-228h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v3 = sub_18004A51C(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient",
         (const WCHAR *)L"MachineId",
         2u,
         v9,
         0x104u);
  if ( v3 >= 0 )
  {
    v3 = sub_1800C58B0((__int64)&v6, (__int64)v9, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v3 >= 0 )
    {
      v4 = v6;
      v6 = 0LL;
      v8 = 0LL;
      v7 = 0LL;
      *a2 = v4;
    }
  }
  sub_1800C57DC((__int64)&v6);
  return (unsigned int)v3;
}
