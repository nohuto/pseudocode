/*
 * XREFs of sub_180254284 @ 0x180254284
 * Callers:
 *     sub_18023D108 @ 0x18023D108 (sub_18023D108.c)
 *     sub_18023D54C @ 0x18023D54C (sub_18023D54C.c)
 *     sub_18023DC14 @ 0x18023DC14 (sub_18023DC14.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_18025665C @ 0x18025665C (sub_18025665C.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 *     sub_180256BEC @ 0x180256BEC (sub_180256BEC.c)
 *     sub_180257420 @ 0x180257420 (sub_180257420.c)
 *     sub_180257524 @ 0x180257524 (sub_180257524.c)
 *     sub_180257600 @ 0x180257600 (sub_180257600.c)
 *     sub_180257648 @ 0x180257648 (sub_180257648.c)
 */

__int64 __fastcall sub_180254284(__int64 a1, unsigned int a2, int a3, unsigned int a4, __int64 a5, __int64 *a6)
{
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // edx
  int v18; // ecx
  __int64 v20; // [rsp+30h] [rbp-48h] BYREF
  int v21; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-38h] BYREF
  __int64 v23; // [rsp+58h] [rbp-20h]

  v20 = 0LL;
  *a6 = 0LL;
  v23 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
  v11 = sub_180253658(v23, &v20);
  if ( v11 >= 0 )
  {
    v12 = sub_180256BEC(v10, a2);
    v11 = sub_1802567E4(a1, L"Type", v12, v20);
    if ( v11 >= 0 )
    {
      v11 = sub_18025665C(a1, L"TS", v13, v20);
      if ( v11 >= 0 )
      {
        v15 = sub_180257600(v14, a4);
        v11 = sub_1802567E4(a1, L"ViewMode", v15, v20);
        if ( v11 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a5 + 32LL))(a5, &v21);
          if ( v11 >= 0 )
          {
            if ( v21 == 1 )
              v11 = sub_1802567E4(a1, L"Result", L"SameIG", v20);
            if ( v11 >= 0 )
            {
              v11 = sub_180257420(a1, a5, v20);
              if ( v11 >= 0 )
              {
                v11 = sub_180257524(v16, v20, a6);
                if ( v11 >= 0 && (qword_18075F640 & 8) != 0 )
                  sub_180257648(v18, v17, a2, a3, a4, *a6);
              }
            }
          }
        }
      }
    }
  }
  sub_180008184(&v20);
  return (unsigned int)v11;
}
