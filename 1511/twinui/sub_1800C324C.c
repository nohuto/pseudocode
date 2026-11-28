/*
 * XREFs of sub_1800C324C @ 0x1800C324C
 * Callers:
 *     sub_180046210 @ 0x180046210 (sub_180046210.c)
 *     sub_1800C2FE8 @ 0x1800C2FE8 (sub_1800C2FE8.c)
 *     sub_1803EA208 @ 0x1803EA208 (sub_1803EA208.c)
 * Callees:
 *     sub_180046C48 @ 0x180046C48 (sub_180046C48.c)
 *     sub_18009E5A0 @ 0x18009E5A0 (sub_18009E5A0.c)
 *     sub_1800BA29C @ 0x1800BA29C (sub_1800BA29C.c)
 *     sub_1800BBEE0 @ 0x1800BBEE0 (sub_1800BBEE0.c)
 *     sub_1800C3770 @ 0x1800C3770 (sub_1800C3770.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C324C(__int64 a1, int (__fastcall ***a2)(__int64, void *, __int64 *))
{
  int (__fastcall **v2)(__int64, void *, __int64 *); // rax
  int v5; // eax
  int v6; // esi
  __int64 (__fastcall *v7)(_QWORD, int (__fastcall ***)(__int64, void *, __int64 *), _DWORD *, char **); // rdi
  int v8; // eax
  IMalloc *v9; // r8
  __int64 v10; // rdx
  char **v11; // rdx
  __int64 v12; // rbx
  int v13; // eax
  char *v14; // rbx
  __int64 (__fastcall *v15)(char *); // rdi
  __int64 v16; // rdi
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // [rsp+20h] [rbp-10h] BYREF
  __int64 v22; // [rsp+28h] [rbp-8h] BYREF
  void *retaddr; // [rsp+58h] [rbp+28h]
  int v24; // [rsp+68h] [rbp+38h] BYREF
  int v25; // [rsp+70h] [rbp+40h] BYREF
  char *v26; // [rsp+78h] [rbp+48h] BYREF

  v2 = *a2;
  v22 = 0LL;
  if ( (*v2)((__int64)a2, &unk_1805F0D30, &v22) >= 0 )
  {
    v21 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 24LL))(v22, &v21) < 0
      || (unsigned int)sub_180046C48(v21)
      || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 56LL))(v21, &v24) < 0
      || !v24 )
    {
      sub_1800CA7D0(&v21);
      goto LABEL_27;
    }
    sub_1800CA7D0(&v21);
  }
  v5 = ((__int64 (__fastcall *)(int (__fastcall ***)(__int64, void *, __int64 *), int *))(*a2)[24])(a2, &v25);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0(retaddr, 150LL, "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp", (unsigned int)v5);
    goto LABEL_18;
  }
  if ( !v25 )
  {
LABEL_27:
    v6 = 0;
    goto LABEL_18;
  }
  v26 = 0LL;
  v7 = *(__int64 (__fastcall **)(_QWORD, int (__fastcall ***)(__int64, void *, __int64 *), _DWORD *, char **))(**(_QWORD **)(a1 + 176) + 24LL);
  if ( (char *)v7 == (char *)sub_1800C3770 )
    v8 = sub_1800C3770(*(_QWORD *)(a1 + 176), a2, &dword_1805F0CE0, &v26);
  else
    v8 = v7(*(_QWORD *)(a1 + 176), a2, &dword_1805F0CE0, &v26);
  v6 = v8;
  if ( v8 < 0 )
  {
    v18 = 157LL;
    goto LABEL_35;
  }
  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 == *(_QWORD *)(a1 + 32) )
  {
    v6 = sub_1800BA29C(a1 + 8, v10 + 1, v9);
    if ( v6 < 0 )
    {
      v19 = (unsigned int)v6;
      v20 = 46LL;
LABEL_33:
      sub_1800E45D0(retaddr, v20, "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", v19);
      goto LABEL_14;
    }
  }
  v11 = (char **)(*(_QWORD *)(a1 + 8) + 8 * (*(_QWORD *)(a1 + 16))++);
  if ( v11 )
  {
    *v11 = v26;
    v12 = (__int64)v26;
    if ( !v26 )
      goto LABEL_13;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v26 + 8LL))(v26);
  }
  v12 = (__int64)v26;
LABEL_13:
  v13 = sub_18009E5A0((RTL_SRWLOCK *)a1, (void (__fastcall *)(__int64, RTL_SRWLOCK *, __int64))sub_18016FBE0, 0, v12);
  v6 = v13;
  if ( v13 < 0 )
  {
    v19 = (unsigned int)v13;
    v20 = 47LL;
    goto LABEL_33;
  }
LABEL_14:
  if ( v6 >= 0 )
    goto LABEL_15;
  v18 = 158LL;
LABEL_35:
  sub_1800E45D0(retaddr, v18, "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp", (unsigned int)v6);
LABEL_15:
  v14 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    v15 = *(__int64 (__fastcall **)(char *))(*(_QWORD *)v14 + 16LL);
    if ( v15 == sub_1800BBEE0 )
      sub_1800BBEE0(v14);
    else
      v15(v14);
  }
LABEL_18:
  v16 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v6;
}
