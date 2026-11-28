/*
 * XREFs of sub_1801281B8 @ 0x1801281B8
 * Callers:
 *     sub_180127DA8 @ 0x180127DA8 (sub_180127DA8.c)
 *     sub_18058E05C @ 0x18058E05C (sub_18058E05C.c)
 *     sub_18058E5E0 @ 0x18058E5E0 (sub_18058E5E0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E4F70 @ 0x1800E4F70 (sub_1800E4F70.c)
 *     sub_1801431FC @ 0x1801431FC (sub_1801431FC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801281B8(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // edi
  volatile signed __int32 *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  int v15; // eax
  int v16; // eax
  volatile signed __int32 *v17[2]; // [rsp+20h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v19; // [rsp+70h] [rbp+40h] BYREF
  __int64 v20; // [rsp+78h] [rbp+48h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v17[0] = 0LL;
  sub_1801431FC(v17);
  v9 = sub_1800E4F70(v8, v17);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0((int)retaddr, 79, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v9);
  }
  else
  {
    v20 = a1;
    sub_180007414(&v20);
    v11 = v17[0];
    if ( !a3
      || v20
      || (sub_180008184(&v20),
          v15 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)v11 + 32LL))(v11, &v20),
          v10 = v15,
          v15 >= 0) )
    {
      v19 = a2;
      sub_180007414(&v19);
      if ( !a4
        || v19
        || (sub_180008184(&v19),
            v16 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)v11 + 24LL))(v11, &v19),
            v10 = v16,
            v16 >= 0) )
      {
        if ( a3 )
        {
          v12 = v20;
          v20 = 0LL;
          *a3 = v12;
        }
        if ( a4 )
        {
          v13 = v19;
          v19 = 0LL;
          *a4 = v13;
        }
        v10 = 0;
      }
      else
      {
        sub_1800E45D0((int)retaddr, 90, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v16);
      }
      sub_180008184(&v19);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 84, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v15);
    }
    sub_180008184(&v20);
  }
  sub_1801431FC(v17);
  return v10;
}
