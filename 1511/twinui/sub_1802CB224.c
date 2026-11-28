/*
 * XREFs of sub_1802CB224 @ 0x1802CB224
 * Callers:
 *     sub_1802CB010 @ 0x1802CB010 (sub_1802CB010.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CB1D8 @ 0x1802CB1D8 (sub_1802CB1D8.c)
 *     sub_1802CBD58 @ 0x1802CBD58 (sub_1802CBD58.c)
 *     sub_1805492D4 @ 0x1805492D4 (sub_1805492D4.c)
 */

__int64 __fastcall sub_1802CB224(__int64 *a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v8[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v9; // [rsp+68h] [rbp+28h] BYREF
  volatile signed __int32 *v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+78h] [rbp+38h] BYREF

  v3 = sub_1805492D4(a1);
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)(v2 + 144);
    v10 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, volatile signed __int32 **))(*(_QWORD *)v4 + 24LL))(
           v4,
           0LL,
           &iid,
           &v10);
    if ( v3 >= 0 )
    {
      sub_180008184(a1 + 19);
      v3 = sub_1802CB1D8((__int64 (__fastcall ***)(_QWORD, void *, __int64))v10, v5, (__int64)(a1 + 19));
      if ( v3 >= 0 )
      {
        v3 = sub_1802CBD58((int)a1);
        if ( v3 >= 0 )
        {
          v9 = 0LL;
          sub_180008184(&v9);
          v3 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*a1 + 144))(a1, &v9);
          if ( v3 >= 0 )
          {
            v6 = a1[19];
            v8[0] = 0LL;
            v11 = 0LL;
            v3 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *, void *, __int64 *))(*(_QWORD *)v6 + 56LL))(
                   v6,
                   v9,
                   &unk_1806AA018,
                   v8,
                   &unk_1806AA018,
                   &v11);
            sub_180008184(&v11);
            sub_180008184(v8);
          }
          sub_180008184(&v9);
        }
      }
    }
    sub_1800B27BC(&v10);
  }
  return (unsigned int)v3;
}
