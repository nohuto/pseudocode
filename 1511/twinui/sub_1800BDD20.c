/*
 * XREFs of sub_1800BDD20 @ 0x1800BDD20
 * Callers:
 *     sub_1800BE320 @ 0x1800BE320 (sub_1800BE320.c)
 * Callees:
 *     sub_18009D380 @ 0x18009D380 (sub_18009D380.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BDD20(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v6)(__int64, __int128 *); // rbx
  __int64 v7; // rax
  int v8; // eax
  __int64 (__fastcall *v9)(__int64, __int128 *); // rbx
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(_QWORD, __int64); // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // eax
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // [rsp+20h] [rbp-68h] BYREF
  __int64 v26; // [rsp+28h] [rbp-60h] BYREF
  __int128 v27; // [rsp+30h] [rbp-58h] BYREF
  __int128 v28; // [rsp+40h] [rbp-48h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v3 = a3;
  v6 = *(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a3 + 32LL);
  if ( (char *)v6 == (char *)sub_1800C0350 )
  {
    v28 = *(_OWORD *)(a3 + 56);
  }
  else
  {
    v19 = v6(a3, &v28);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = (unsigned int)v19;
      v21 = 130LL;
LABEL_32:
      sub_1800E45D0(retaddr, v21, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp", v20);
      return v12;
    }
  }
  v7 = v28 - 0x4658059A45DB96FFLL;
  if ( (_QWORD)v28 == 0x4658059A45DB96FFLL )
    v7 = *((_QWORD *)&v28 + 1) - 0x1012647F7CCD4687LL;
  if ( !v7 )
    v3 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 312LL))(a2, &v25);
  if ( v8 < 0 )
  {
    sub_180145174(
      retaddr,
      118LL,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (unsigned int)v8);
  }
  else if ( v25 )
  {
    v12 = -2147024809;
    sub_1800E45D0(
      retaddr,
      97LL,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      2147942487LL);
LABEL_31:
    v20 = v12;
    v21 = 135LL;
    goto LABEL_32;
  }
  v27 = xmmword_1805EE448;
  if ( v3 )
  {
    v9 = *(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v3 + 32LL);
    if ( (char *)v9 == (char *)sub_1800C0350 )
    {
      v27 = *(_OWORD *)(v3 + 56);
    }
    else
    {
      v22 = v9(v3, &v27);
      v12 = v22;
      if ( v22 < 0 )
      {
        v23 = (unsigned int)v22;
        v24 = 103LL;
        goto LABEL_30;
      }
    }
    v10 = v27 - 0x4658059A45DB96FFLL;
    if ( (_QWORD)v27 == 0x4658059A45DB96FFLL )
      v10 = *((_QWORD *)&v27 + 1) - 0x1012647F7CCD4687LL;
    if ( !v10 )
    {
      v12 = -2147024809;
      sub_1800E45D0(
        retaddr,
        107LL,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
        2147942487LL);
      goto LABEL_31;
    }
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 184LL))(a2, &v27);
  v12 = v11;
  if ( v11 < 0 )
  {
    v23 = (unsigned int)v11;
    v24 = 111LL;
    goto LABEL_30;
  }
  v13 = *(_QWORD *)(a1 + 16);
  v14 = *(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v13 + 56LL);
  if ( v14 == sub_1800C0250 )
  {
    v15 = *(_QWORD *)a2;
    v26 = a2;
    (*(void (__fastcall **)(__int64))(v15 + 8))(a2);
    v17 = sub_18009D380(v13 - 8, v16, &v26);
  }
  else
  {
    v17 = v14(*(_QWORD *)(a1 + 16), a2);
  }
  v12 = v17;
  if ( v17 < 0 )
  {
    v23 = (unsigned int)v17;
    v24 = 112LL;
LABEL_30:
    sub_1800E45D0(retaddr, v24, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp", v23);
    if ( (v12 & 0x80000000) == 0 )
      return v12;
    goto LABEL_31;
  }
  return v12;
}
