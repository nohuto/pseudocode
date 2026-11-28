/*
 * XREFs of sub_1800DC2AC @ 0x1800DC2AC
 * Callers:
 *     sub_1800117D0 @ 0x1800117D0 (sub_1800117D0.c)
 *     sub_1800DC4AC @ 0x1800DC4AC (sub_1800DC4AC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D9F7C @ 0x1800D9F7C (sub_1800D9F7C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800DC2AC(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rdi
  int v9; // eax
  __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15[3]; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  int v17; // [rsp+68h] [rbp+28h] BYREF
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF
  __int64 v19; // [rsp+78h] [rbp+38h] BYREF

  v15[1] = -2LL;
  v14 = 0LL;
  sub_180008184(&v14);
  v4 = (**a2)(a2, &unk_1805F0D30, &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 80LL, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v4);
    goto LABEL_12;
  }
  v19 = 0LL;
  v6 = v14;
  sub_1800CA7D0(&v19);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v19);
  v5 = v7;
  if ( v7 < 0 )
  {
    v11 = 83LL;
LABEL_16:
    sub_1800E45D0(retaddr, v11, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v7);
    goto LABEL_11;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 352LL))(v19, &v17);
  v5 = v7;
  if ( v7 < 0 )
  {
    v11 = 87LL;
    goto LABEL_16;
  }
  if ( v17 )
    *(_DWORD *)(a1 + 24) |= 2u;
  v18 = 0LL;
  v8 = v19;
  sub_180008184(&v18);
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, 0LL, &unk_1805F0D20, &v18) < 0
    || (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 32LL))(v18, v15) < 0 )
  {
    v12 = v19;
    sub_180008184(&v18);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v12 + 24LL))(
           v12,
           5LL,
           &unk_1805F0D20,
           &v18);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 32LL))(v18, v15);
      v5 = v9;
      if ( v9 >= 0 )
        goto LABEL_8;
      v13 = 103LL;
    }
    else
    {
      v13 = 102LL;
    }
LABEL_22:
    sub_1800E45D0(retaddr, v13, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v9);
    goto LABEL_10;
  }
LABEL_8:
  v9 = sub_1800D9F7C(v15[0], (unsigned int *)(a1 + 40));
  v5 = v9;
  if ( v9 < 0 )
  {
    v13 = 108LL;
    goto LABEL_22;
  }
  v5 = 0;
LABEL_10:
  sub_180008184(&v18);
LABEL_11:
  sub_1800CA7D0(&v19);
LABEL_12:
  sub_180008184(&v14);
  return v5;
}
