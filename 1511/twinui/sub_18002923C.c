/*
 * XREFs of sub_18002923C @ 0x18002923C
 * Callers:
 *     sub_1800477BC @ 0x1800477BC (sub_1800477BC.c)
 * Callees:
 *     sub_180006C34 @ 0x180006C34 (sub_180006C34.c)
 *     sub_180006CE8 @ 0x180006CE8 (sub_180006CE8.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180007AAC @ 0x180007AAC (sub_180007AAC.c)
 *     sub_18001B050 @ 0x18001B050 (sub_18001B050.c)
 *     sub_18001B2C0 @ 0x18001B2C0 (sub_18001B2C0.c)
 *     sub_18002969C @ 0x18002969C (sub_18002969C.c)
 *     sub_18004B870 @ 0x18004B870 (sub_18004B870.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800BA720 @ 0x1800BA720 (sub_1800BA720.c)
 *     sub_1800BE540 @ 0x1800BE540 (sub_1800BE540.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F94E0 @ 0x1800F94E0 (sub_1800F94E0.c)
 *     sub_1800F9590 @ 0x1800F9590 (sub_1800F9590.c)
 *     sub_1800FB26C @ 0x1800FB26C (sub_1800FB26C.c)
 *     sub_1800FB90C @ 0x1800FB90C (sub_1800FB90C.c)
 *     sub_1800FBBC0 @ 0x1800FBBC0 (sub_1800FBBC0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_1800FC200 @ 0x1800FC200 (sub_1800FC200.c)
 *     sub_180114274 @ 0x180114274 (sub_180114274.c)
 *     sub_180115860 @ 0x180115860 (sub_180115860.c)
 *     sub_18013F61C @ 0x18013F61C (sub_18013F61C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002923C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // eax
  __int64 v11; // rax
  __int64 (__fastcall *v12)(__int64, __int64 *); // rbx
  __int64 v13; // rax
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  int v16; // edi
  __int64 v17; // rax
  _QWORD *(__fastcall *v18)(__int64, __int64 *); // rbx
  __int64 *v19; // rax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64 *); // rdi
  int v22; // eax
  _QWORD *(__fastcall *v23)(__int64, __int64 *); // rbx
  __int64 *v24; // rax
  __int64 v25; // r12
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, __int64, __int64); // rdi
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // ebx
  _QWORD *v32; // rax
  int v33; // r9d
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // r9
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // [rsp+30h] [rbp-20h] BYREF
  __int64 v42; // [rsp+38h] [rbp-18h] BYREF
  __int64 v43; // [rsp+40h] [rbp-10h] BYREF
  __int64 v44; // [rsp+48h] [rbp-8h] BYREF
  void *retaddr; // [rsp+88h] [rbp+38h]
  int v46; // [rsp+90h] [rbp+40h] BYREF
  __int64 v47; // [rsp+A0h] [rbp+50h]
  __int64 v48; // [rsp+A8h] [rbp+58h]

  v48 = a4;
  v47 = a3;
  v7 = sub_180114274(a1 + 16);
  v8 = v7;
  if ( v7 < 0 )
  {
    v35 = (unsigned int)v7;
    v36 = 63LL;
  }
  else
  {
    v44 = a1;
    sub_180007844((__int64 *)(a1 + 176));
    v9 = sub_18002969C(a1 + 176, &v44);
    v8 = v9;
    if ( v9 >= 0 )
    {
      sub_1800B27BC(a1 + 200);
      v10 = sub_180007AAC();
      if ( v10 < 0 )
        sub_180145174(retaddr, 69LL, "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp", (unsigned int)v10);
      v11 = *(_QWORD *)a2;
      v42 = 0LL;
      v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(v11 + 24);
      if ( (char *)v12 == (char *)sub_1800FBBC0 )
        v13 = sub_1800FBBC0(a2, &v44);
      else
        v13 = v12(a2, &v44);
      v14 = (_QWORD *)v13;
      sub_1800CA7D0(&v42);
      v16 = sub_1800FB26C(*v14, v15, &v42);
      sub_1800F9590(&v44);
      if ( v16 < 0 )
      {
        sub_1800E45D0(retaddr, 73LL, "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp", (unsigned int)v16);
        goto LABEL_24;
      }
      v17 = *(_QWORD *)a2;
      v41 = 0LL;
      v18 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(v17 + 32);
      if ( v18 == sub_18001B2C0 )
        v19 = sub_18001B2C0(a2, &v44);
      else
        v19 = v18(a2, &v44);
      v20 = *v19;
      sub_1800FC0EC(&v41);
      v21 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 48LL);
      if ( (char *)v21 == (char *)sub_1800BE540 )
        v22 = sub_1800BE540(v20, &v41);
      else
        v22 = v21(v20, &v41);
      v16 = v22;
      sub_1800FC200(&v44);
      if ( v16 < 0 )
      {
        v37 = 75LL;
      }
      else
      {
        v23 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 40LL);
        if ( v23 == sub_18001B050 )
          v24 = sub_18001B050(a2, &v44);
        else
          v24 = v23(a2, &v44);
        v25 = *v24;
        v26 = v42;
        v27 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v42 + 88LL);
        if ( v27 == sub_1800BA720 )
          v28 = sub_1800BA720(v42, v25, v41);
        else
          v28 = v27(v42, v25, v41);
        v16 = v28;
        sub_1800F94E0(&v44);
        if ( v16 < 0 )
        {
          v37 = 76LL;
        }
        else
        {
          v29 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v26 + 24LL))(v26, &v46);
          v16 = v29;
          if ( v29 < 0 )
          {
            v38 = (unsigned int)v29;
            v37 = 79LL;
LABEL_39:
            sub_1800E45D0(retaddr, v37, "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp", v38);
            goto LABEL_23;
          }
          if ( v46 )
          {
            sub_1800FB90C(a1 + 72, a2);
            sub_1800CE5C0(a1 + 80, v47);
            sub_180006C34((__int64 *)(a1 + 184), &v42);
            sub_1800D14D8(a1 + 88, v48);
            v43 = 0LL;
            sub_18013F61C(&v43);
            v30 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 80))(
                    *(_QWORD *)(a1 + 80),
                    &unk_18060BA00,
                    &v43);
            v16 = v30;
            if ( v30 < 0 )
            {
              v39 = (unsigned int)v30;
              v40 = 90LL;
            }
            else
            {
              sub_180115860(a1 + 168);
              v31 = v43;
              v32 = sub_180006CE8((_QWORD *)(a1 + 176), &v44);
              v16 = sub_18004B870(*v32, v31, a5, v33, a1 + 168);
              sub_180007844(&v44);
              if ( v16 >= 0 )
              {
LABEL_22:
                sub_18013F61C(&v43);
LABEL_23:
                sub_1800FC0EC(&v41);
LABEL_24:
                sub_1800CA7D0(&v42);
                return (unsigned int)v16;
              }
              v39 = (unsigned int)v16;
              v40 = 92LL;
            }
            sub_1800E45D0(retaddr, v40, "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp", v39);
            goto LABEL_22;
          }
          v16 = -2147024809;
          v37 = 82LL;
        }
      }
      v38 = (unsigned int)v16;
      goto LABEL_39;
    }
    sub_1800E45D0(retaddr, 49LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", (unsigned int)v9);
    v35 = v8;
    v36 = 66LL;
  }
  sub_1800E45D0(retaddr, v36, "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp", v35);
  return v8;
}
