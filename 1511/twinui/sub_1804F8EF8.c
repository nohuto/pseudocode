/*
 * XREFs of sub_1804F8EF8 @ 0x1804F8EF8
 * Callers:
 *     sub_1804EB650 @ 0x1804EB650 (sub_1804EB650.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804F8D10 @ 0x1804F8D10 (sub_1804F8D10.c)
 */

__int64 __fastcall sub_1804F8EF8(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  sub_180008184((__int64 *)&v8);
  v3 = sub_1804F8D10(&v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, _DWORD *, __int64))v8)(v8, dword_180625A98, a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 304;
  }
  else
  {
    v5 = 303;
  }
  sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp", v3);
LABEL_7:
  sub_180008184((__int64 *)&v8);
  return v4;
}
