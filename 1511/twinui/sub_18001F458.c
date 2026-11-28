/*
 * XREFs of sub_18001F458 @ 0x18001F458
 * Callers:
 *     sub_18001F26C @ 0x18001F26C (sub_18001F26C.c)
 *     sub_1803ECF80 @ 0x1803ECF80 (sub_1803ECF80.c)
 *     sub_18059EE8C @ 0x18059EE8C (sub_18059EE8C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180012E00 @ 0x180012E00 (sub_180012E00.c)
 *     sub_180012FC0 @ 0x180012FC0 (sub_180012FC0.c)
 *     sub_180013770 @ 0x180013770 (sub_180013770.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001F458(__int64 a1, _DWORD *a2, __int64 *a3, __int64 *a4)
{
  __int64 v7; // rax
  __int64 (__fastcall *v8)(__int64, int); // rbx
  int v9; // eax
  int v10; // r14d
  __int64 (__fastcall *v11)(__int64, int, int, __int64, __int64 *); // rbx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64, __int64 *); // r15
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rdi
  void *retaddr; // [rsp+68h] [rbp+38h]
  __int64 v25; // [rsp+70h] [rbp+40h] BYREF
  _DWORD *v26; // [rsp+78h] [rbp+48h]
  __int64 v27; // [rsp+80h] [rbp+50h] BYREF
  __int64 v28; // [rsp+88h] [rbp+58h] BYREF

  v26 = a2;
  *a3 = 0LL;
  *a4 = 0LL;
  v7 = *(_QWORD *)a1;
  *a2 = 0;
  v8 = *(__int64 (__fastcall **)(__int64, int))(v7 + 80);
  if ( v8 == sub_180012E00 )
    v9 = sub_180012E00(a1, 1);
  else
    v9 = v8(a1, 1);
  v10 = v9;
  if ( !v9 )
    return 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v25 = 0LL;
  sub_1800CA7D0(&v25);
  v11 = *(__int64 (__fastcall **)(__int64, int, int, __int64, __int64 *))(*(_QWORD *)a1 + 96LL);
  if ( v11 == sub_180012FC0 )
    v12 = sub_180012FC0(a1, 0, 1, (__int64)&unk_18060B958, &v25);
  else
    v12 = v11(a1, 0, 1, (__int64)&unk_18060B958, &v25);
  v13 = v12;
  if ( v12 < 0 )
  {
    v20 = (unsigned int)v12;
    v21 = 64LL;
  }
  else
  {
    v14 = v25;
    sub_180008184(&v27);
    v15 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v14 + 40LL);
    if ( v15 == sub_180013770 )
      v16 = sub_180013770(v14, (__int64)&unk_1805F0E38, &v27);
    else
      v16 = v15(v14, (__int64)&unk_1805F0E38, &v27);
    v13 = v16;
    if ( v16 < 0 )
    {
      v20 = (unsigned int)v16;
      v21 = 65LL;
    }
    else
    {
      if ( v10 != 2 )
      {
LABEL_11:
        v17 = v27;
        v27 = 0LL;
        *a3 = v17;
        v18 = v28;
        v28 = 0LL;
        *a4 = v18;
        *v26 = v10;
        sub_1800CA7D0(&v25);
        sub_180008184(&v28);
        sub_180008184(&v27);
        return 0LL;
      }
      sub_1800CA7D0(&v25);
      v22 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, void *, __int64 *))(*(_QWORD *)a1 + 96LL))(
              a1,
              1LL,
              1LL,
              &unk_18060B958,
              &v25);
      v13 = v22;
      if ( v22 >= 0 )
      {
        v23 = v25;
        sub_180008184(&v28);
        v22 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v23 + 40LL))(v23, &unk_1805F0E38, &v28);
        v13 = v22;
        if ( v22 >= 0 )
          goto LABEL_11;
        v21 = 70LL;
      }
      else
      {
        v21 = 69LL;
      }
      v20 = (unsigned int)v22;
    }
  }
  sub_1800E45D0(retaddr, v21, "shell\\twinui\\common\\tabletmodepositionerhelpers.cpp", v20);
  sub_1800CA7D0(&v25);
  sub_180008184(&v28);
  sub_180008184(&v27);
  return v13;
}
