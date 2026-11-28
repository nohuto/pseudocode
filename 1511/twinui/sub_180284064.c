/*
 * XREFs of sub_180284064 @ 0x180284064
 * Callers:
 *     sub_1802849AC @ 0x1802849AC (sub_1802849AC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1801408A4 @ 0x1801408A4 (sub_1801408A4.c)
 *     sub_1801408E4 @ 0x1801408E4 (sub_1801408E4.c)
 *     sub_180169490 @ 0x180169490 (sub_180169490.c)
 */

// Hidden C++ exception states: #wind=2
__int64 sub_180284064(__int64 a1, volatile signed __int32 *a2, __int64 a3, ...)
{
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx
  volatile signed __int32 *v9[4]; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  volatile signed __int32 *v11; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  __int64 v13; // [rsp+70h] [rbp+28h]
  va_list va1; // [rsp+78h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, volatile signed __int32 *);
  v13 = va_arg(va1, _QWORD);
  if ( *(_DWORD *)(a1 + 104) )
  {
    sub_1800E45D0((int)retaddr, 40, (int)"Shell\\inc\\SmartCookie.h", -2147019873);
    return 2147947423LL;
  }
  else
  {
    v6 = sub_180169490();
    v7 = v6;
    if ( v6 >= 0 )
    {
      v11 = a2;
      sub_180007414((volatile signed __int32 **)va);
      v9[0] = a2;
      sub_180007414(v9);
      v9[1] = (volatile signed __int32 *)sub_1801611D0;
      sub_1801408A4(a1, v8);
      *(_QWORD *)a1 = off_18066A4C0;
      sub_1801408E4((_QWORD *)(a1 + 8), v9);
      *(_QWORD *)(a1 + 96) = a1;
      sub_1800FCF00(v9);
      sub_1800FCF00((volatile signed __int32 **)va);
      return 0LL;
    }
    else
    {
      sub_1800E45D0((int)retaddr, 41, (int)"Shell\\inc\\SmartCookie.h", v6);
      return v7;
    }
  }
}
