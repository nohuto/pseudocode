/*
 * XREFs of sub_1802EE320 @ 0x1802EE320
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802ECEA8 @ 0x1802ECEA8 (sub_1802ECEA8.c)
 *     sub_1802ED140 @ 0x1802ED140 (sub_1802ED140.c)
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 *     sub_1802EDDC0 @ 0x1802EDDC0 (sub_1802EDDC0.c)
 *     sub_1802F154C @ 0x1802F154C (sub_1802F154C.c)
 */

__int64 __fastcall sub_1802EE320(__int64 a1)
{
  unsigned int v1; // ebx
  bool v3; // zf
  __int128 v5; // [rsp+30h] [rbp-50h]
  __int128 v6; // [rsp+48h] [rbp-38h] BYREF
  __int64 *v7; // [rsp+58h] [rbp-28h]
  __int64 v8; // [rsp+60h] [rbp-20h] BYREF
  __int64 v9; // [rsp+68h] [rbp-18h]
  __int64 v10; // [rsp+70h] [rbp-10h]
  __int64 v11; // [rsp+78h] [rbp-8h]
  int v12; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v13; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v14; // [rsp+B0h] [rbp+30h] BYREF

  v1 = 0;
  v3 = (*(_QWORD *)(a1 + 144))-- == 1LL;
  v12 = 0;
  if ( v3 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v12 = sub_1802EDDC0((__int64 *)(a1 + 96), (__int64)&v8);
    if ( v12 >= 0 )
    {
      v14 = 0LL;
      v12 = sub_1802F154C((int)a1 - 48, v9, v8, (int)a1 + 152, (__int64)&v14);
      if ( v12 >= 0 )
      {
        v13 = 0LL;
        v12 = sub_1802ECEA8((_QWORD *)(a1 + 24), &v13);
        if ( v12 >= 0 )
        {
          *(_QWORD *)&v5 = &v12;
          if ( v14 )
          {
            *((_QWORD *)&v5 + 1) = a1 - 48;
            v6 = v5;
            v7 = &v13;
            sub_1802ED140(v14, (__int64)&v6);
          }
        }
        sub_180008184(&v13);
        if ( v12 >= 0 )
          v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 32) + 120LL))(
                  *(_QWORD *)(a1 + 32),
                  v9,
                  v8);
      }
      sub_1802ED758(&v14);
    }
    sub_1801E312C((__int64)&v8);
    return (unsigned int)v12;
  }
  return v1;
}
