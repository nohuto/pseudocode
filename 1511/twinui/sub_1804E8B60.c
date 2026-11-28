/*
 * XREFs of sub_1804E8B60 @ 0x1804E8B60
 * Callers:
 *     sub_1804E6870 @ 0x1804E6870 (sub_1804E6870.c)
 * Callees:
 *     sub_1800089D4 @ 0x1800089D4 (sub_1800089D4.c)
 *     sub_180008A34 @ 0x180008A34 (sub_180008A34.c)
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804E8B60(_DWORD *a1, __int64 *a2, char a3)
{
  unsigned int v3; // ebx
  __int64 v7; // rdi
  __int64 v8; // rdx
  char *v9; // rax
  __int128 v11; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-48h] BYREF
  char v13; // [rsp+34h] [rbp-44h] BYREF
  char v14; // [rsp+44h] [rbp-34h] BYREF

  v3 = 0;
  v7 = 1LL;
  while ( 1 )
  {
    sub_1800089D4((__int64)&v12);
    if ( (int)sub_180008A34(v7, v8, a2, (__int64)&v12) >= 0 )
    {
      v9 = &v13;
      if ( !a3 )
        v9 = &v14;
      v11 = *(_OWORD *)v9;
      if ( sub_1800DA6B4(&v11, a1) )
        break;
    }
    if ( (unsigned __int64)++v7 >= 9 )
      return v3;
  }
  return v12;
}
