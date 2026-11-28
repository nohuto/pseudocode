/*
 * XREFs of sub_18003EC70 @ 0x18003EC70
 * Callers:
 *     sub_18003E83C @ 0x18003E83C (sub_18003E83C.c)
 *     sub_180125B00 @ 0x180125B00 (sub_180125B00.c)
 *     sub_180526FB0 @ 0x180526FB0 (sub_180526FB0.c)
 *     sub_1805287D0 @ 0x1805287D0 (sub_1805287D0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18003EF00 @ 0x18003EF00 (sub_18003EF00.c)
 *     sub_18003F080 @ 0x18003F080 (sub_18003F080.c)
 *     sub_18003F170 @ 0x18003F170 (sub_18003F170.c)
 *     sub_18003F230 @ 0x18003F230 (sub_18003F230.c)
 *     sub_18003F250 @ 0x18003F250 (sub_18003F250.c)
 *     sub_18003F330 @ 0x18003F330 (sub_18003F330.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800BD110 @ 0x1800BD110 (sub_1800BD110.c)
 *     sub_1800BE05C @ 0x1800BE05C (sub_1800BE05C.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_1800FC184 @ 0x1800FC184 (sub_1800FC184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003EC70(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 (__fastcall *v5)(_QWORD, __int64); // rdi
  char v6; // al
  __int64 *v7; // r13
  __int64 v8; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // r15d
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(_QWORD, __int64); // r15
  int v16; // eax
  __int64 (__fastcall *v17)(_QWORD, __int64); // r15
  int v18; // eax
  __int64 v19; // rdi
  __int64 (__fastcall *v20)(__int64, __int64, __int64); // r14
  int v21; // eax
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v27; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD v28[4]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v29[320]; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+1C8h] [rbp+C8h]

  sub_18003F170(v29);
  v4 = 0;
  if ( *(_DWORD *)(a1 + 112) )
  {
    v4 = -2147019873;
    v23 = 213LL;
LABEL_32:
    sub_1800E45D0(retaddr, v23, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v4);
    goto LABEL_27;
  }
  v5 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 32LL);
  if ( v5 == sub_1800BD110 )
    v6 = sub_1800BD110(*(_QWORD *)(a1 + 48), a2);
  else
    v6 = v5(*(_QWORD *)(a1 + 48), a2);
  if ( !v6 )
  {
    v4 = -2147024809;
    v23 = 214LL;
    goto LABEL_32;
  }
  if ( !*(_QWORD *)(a1 + 56) )
  {
    v4 = -2147417848;
    v23 = 215LL;
    goto LABEL_32;
  }
  v7 = (__int64 *)(a1 + 104);
  if ( !(unsigned int)sub_1800C113C(a2, *(_QWORD *)(a1 + 104)) )
  {
    v8 = *(_QWORD *)(a1 + 56);
    v27 = 0LL;
    sub_18008C238(&v27);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v27);
    v10 = v9;
    if ( v9 < 0 )
    {
      v24 = 219LL;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v27 + 24LL))(v27, v28);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v11 = 0;
        if ( !v28[0] )
        {
LABEL_13:
          v14 = *v7;
          v26 = *v7;
          sub_180007414(&v26);
          sub_1800FC184(a1 + 104, a2);
          v15 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 80) + 24LL);
          if ( v15 == sub_18003F330 )
            v16 = sub_18003F330(*(_QWORD *)(a1 + 80), *v7);
          else
            v16 = v15(*(_QWORD *)(a1 + 80), *v7);
          if ( v16 < 0 )
            sub_180145174(
              retaddr,
              234LL,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              (unsigned int)v16);
          v17 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 32LL);
          if ( v17 == sub_18003F250 )
            v18 = sub_18003F250(*(_QWORD *)(a1 + 88), *v7);
          else
            v18 = v17(*(_QWORD *)(a1 + 88), *v7);
          if ( v18 < 0 )
            sub_180145174(
              retaddr,
              235LL,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              (unsigned int)v18);
          v19 = *(_QWORD *)(a1 + 72);
          v20 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v19 + 64LL);
          if ( v20 == sub_18003F230 )
            v21 = sub_18003F230(v19, v14, *v7);
          else
            v21 = v20(v19, v14, *v7);
          if ( v21 < 0 )
            sub_180145174(
              retaddr,
              236LL,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              (unsigned int)v21);
          sub_18003EF00(v29, v14, *v7);
          sub_1800FC0EC(&v26);
          goto LABEL_26;
        }
        while ( 1 )
        {
          v12 = v27;
          v26 = 0LL;
          sub_180008184(&v26);
          v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v12 + 32LL))(
                  v12,
                  v11,
                  &unk_1805F0E38,
                  &v26);
          v10 = v13;
          if ( v13 < 0 )
            break;
          v13 = sub_1800BE05C(a1, v26, a2);
          v10 = v13;
          if ( v13 < 0 )
          {
            v25 = 227LL;
            goto LABEL_38;
          }
          sub_180008184(&v26);
          if ( ++v11 >= v28[0] )
            goto LABEL_13;
        }
        v25 = 226LL;
LABEL_38:
        sub_1800E45D0(retaddr, v25, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", (unsigned int)v13);
        sub_180008184(&v26);
LABEL_39:
        v4 = v10;
LABEL_26:
        sub_18008C238(&v27);
        goto LABEL_27;
      }
      v24 = 222LL;
    }
    sub_1800E45D0(retaddr, v24, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", (unsigned int)v9);
    goto LABEL_39;
  }
LABEL_27:
  sub_18003F080(v29);
  return v4;
}
