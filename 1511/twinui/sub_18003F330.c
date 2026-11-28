/*
 * XREFs of sub_18003F330 @ 0x18003F330
 * Callers:
 *     sub_18003EC70 @ 0x18003EC70 (sub_18003EC70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18003F3E0 @ 0x18003F3E0 (sub_18003F3E0.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180526110 @ 0x180526110 (sub_180526110.c)
 */

__int64 __fastcall sub_18003F330(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 (__fastcall *v4)(_QWORD); // rdi
  char v5; // al
  __int64 v6; // rdi
  int v7; // eax
  int v8; // ebx
  unsigned int v10; // ebx
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // r15d
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v21[4]; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+30h]
  unsigned int v23; // [rsp+80h] [rbp+38h] BYREF
  __int64 v24; // [rsp+88h] [rbp+40h] BYREF
  __int64 v25; // [rsp+90h] [rbp+48h] BYREF
  __int64 v26; // [rsp+98h] [rbp+50h] BYREF

  v24 = a2;
  v2 = 0;
  if ( !*(_QWORD *)(a1 + 40) )
  {
    v10 = -2147417848;
    sub_1800E45D0(
      retaddr,
      37LL,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      2147549448LL);
    return v10;
  }
  v4 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 32LL);
  if ( v4 == sub_18003F3E0 )
    v5 = sub_18003F3E0(*(_QWORD *)(a1 + 32));
  else
    v5 = v4(*(_QWORD *)(a1 + 32));
  if ( !v5 )
  {
    v6 = *(_QWORD *)(a1 + 40);
    v25 = 0LL;
    sub_180008184(&v25);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 72LL))(v6, &v25);
    v8 = v7;
    if ( v7 == -2147023728 )
    {
LABEL_6:
      sub_180008184(&v25);
      return v2;
    }
    if ( v7 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        46LL,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
        (unsigned int)v7);
      v2 = v8;
      goto LABEL_6;
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 24) + 24LL))(
           *(_QWORD *)(a1 + 24),
           v25,
           v24) )
    {
      goto LABEL_6;
    }
    sub_180008184(&v25);
  }
  v11 = *(_QWORD *)(a1 + 40);
  v26 = 0LL;
  sub_18008C238(&v26);
  v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 24LL))(v11, &v26);
  v10 = v12;
  if ( v12 < 0 )
  {
    v13 = 51LL;
LABEL_17:
    sub_1800E45D0(
      retaddr,
      v13,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (unsigned int)v12);
    goto LABEL_32;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v26 + 24LL))(v26, &v23);
  v10 = v12;
  if ( v12 < 0 )
  {
    v13 = 54LL;
    goto LABEL_17;
  }
  v20 = 0LL;
  v14 = 0;
  v21[1] = &v24;
  v21[0] = a1;
  v21[2] = &v20;
  if ( !v23 )
    goto LABEL_28;
  do
  {
    v15 = v26;
    v25 = 0LL;
    sub_180008184(&v25);
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v15 + 32LL))(
            v15,
            v14,
            &unk_1805F0E38,
            &v25);
    if ( v16 >= 0 )
    {
      v16 = sub_180526110(v21, v25);
      if ( v16 >= 0 )
        goto LABEL_24;
      v17 = 89LL;
    }
    else
    {
      v17 = 87LL;
    }
    sub_180145174(
      retaddr,
      v17,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (unsigned int)v16);
LABEL_24:
    sub_180008184(&v25);
    ++v14;
  }
  while ( v14 < v23 );
  if ( v20 )
  {
    v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
    v10 = v18;
    if ( v18 < 0 )
    {
      v19 = 99LL;
      goto LABEL_30;
    }
    goto LABEL_31;
  }
LABEL_28:
  v18 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32));
  v10 = v18;
  if ( v18 < 0 )
  {
    v19 = 95LL;
LABEL_30:
    sub_1800E45D0(
      retaddr,
      v19,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (unsigned int)v18);
  }
LABEL_31:
  sub_180008184(&v20);
LABEL_32:
  sub_18008C238(&v26);
  return v10;
}
