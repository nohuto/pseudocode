/*
 * XREFs of sub_1804FB7A4 @ 0x1804FB7A4
 * Callers:
 *     sub_1804FB564 @ 0x1804FB564 (sub_1804FB564.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804FB2E0 @ 0x1804FB2E0 (sub_1804FB2E0.c)
 */

__int64 __fastcall sub_1804FB7A4(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  int v9; // eax
  int v10; // ebx
  int v11; // edx
  __int64 v12; // rcx
  __int64 v14[5]; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  int v16; // [rsp+68h] [rbp+10h] BYREF

  v14[0] = 0LL;
  sub_180008184(v14);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, a4, v14);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 24LL))(a3, &v16);
    v10 = v9;
    if ( v9 >= 0 )
    {
      if ( v16 == 1 )
      {
        v12 = v14[0];
        v14[0] = 0LL;
        *a5 = v12;
      }
      else
      {
        v10 = sub_1804FB2E0(a1, a2, v14[0], a3, 1u, a5);
        if ( v10 < 0 )
          goto LABEL_10;
      }
      v10 = 0;
      goto LABEL_10;
    }
    v11 = 108;
  }
  else
  {
    v11 = 104;
  }
  sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp", v9);
LABEL_10:
  sub_180008184(v14);
  return (unsigned int)v10;
}
