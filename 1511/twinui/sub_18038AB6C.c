/*
 * XREFs of sub_18038AB6C @ 0x18038AB6C
 * Callers:
 *     sub_18038A854 @ 0x18038A854 (sub_18038A854.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805506C4 @ 0x1805506C4 (sub_1805506C4.c)
 */

__int64 __fastcall sub_18038AB6C(_QWORD *a1)
{
  __int64 v2; // rcx
  HRESULT v3; // ebx
  __int64 v4; // rsi
  LPVOID v5; // rax
  __int64 (__fastcall **v7)(); // [rsp+30h] [rbp-10h] BYREF
  __int64 v8; // [rsp+38h] [rbp-8h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+30h] BYREF
  _BYTE *v10; // [rsp+78h] [rbp+38h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v7 = &off_18060DDA0;
  ppv = (LPVOID)0xFFFFFFFF00000001LL;
  sub_1800516EC((__int64)&v7);
  v3 = sub_1805506C4(v2, &ppv, &v10, &v8);
  if ( v3 >= 0 )
  {
    v10[3] = 51;
    v10[2] = 0;
    v10[1] = 0;
    *v10 = 0;
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v3 = CoCreateInstance(&stru_18060EDF8, 0LL, 1u, &stru_18060DDC0, &ppv);
    if ( v3 >= 0 )
    {
      v4 = v8;
      v8 = 0LL;
      v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 48LL))(ppv, v4, 2LL);
      if ( v3 >= 0 )
      {
        v5 = ppv;
        ppv = 0LL;
        *a1 = v5;
      }
    }
    sub_180008184((__int64 *)&ppv);
  }
  v7 = &off_18060DDA0;
  sub_1800516EC((__int64)&v7);
  return (unsigned int)v3;
}
