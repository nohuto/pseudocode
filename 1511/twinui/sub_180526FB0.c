/*
 * XREFs of sub_180526FB0 @ 0x180526FB0
 * Callers:
 *     sub_180526E60 @ 0x180526E60 (sub_180526E60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18003EC70 @ 0x18003EC70 (sub_18003EC70.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800BE05C @ 0x1800BE05C (sub_1800BE05C.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805263D0 @ 0x1805263D0 (sub_1805263D0.c)
 *     sub_18052657C @ 0x18052657C (sub_18052657C.c)
 *     sub_1805265D4 @ 0x1805265D4 (sub_1805265D4.c)
 *     sub_1805278AC @ 0x1805278AC (sub_1805278AC.c)
 *     sub_180528928 @ 0x180528928 (sub_180528928.c)
 */

__int64 __fastcall sub_180526FB0(__int64 a1, volatile signed __int32 *a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // r9d
  int v7; // edx
  int v8; // eax
  __int64 v9; // rdi
  bool v10; // r12
  int v11; // eax
  int v12; // edx
  char v13; // r15
  __int64 v14; // rax
  __int64 (__fastcall *v15)(volatile signed __int32 *, unsigned int *); // rdi
  int v16; // eax
  unsigned int v17; // r14d
  volatile signed __int32 *v18; // rdi
  int v19; // eax
  __int64 v20; // r8
  int v21; // eax
  int v22; // edx
  int v23; // edx
  volatile signed __int32 *v25; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v26; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v27; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v28; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v29; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v30; // [rsp+48h] [rbp-B8h]
  __int64 *v31; // [rsp+58h] [rbp-A8h]
  __int128 v32; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v33; // [rsp+70h] [rbp-90h]
  char v34; // [rsp+78h] [rbp-88h]
  _QWORD v35[40]; // [rsp+80h] [rbp-80h] BYREF
  _UNKNOWN *retaddr; // [rsp+208h] [rbp+108h]

  v25 = a2;
  v26 = a3;
  sub_1805263D0(v35, (char)a2);
  v4 = sub_180528928(a1, v25, v26);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( !*(_QWORD *)(a1 + 56) )
    {
      v5 = -2147417848;
      v7 = 289;
      v6 = -2147417848;
      goto LABEL_5;
    }
    v8 = sub_1800C113C(v25, *(volatile signed __int32 **)(a1 + 104));
    v9 = *(_QWORD *)(a1 + 56);
    v10 = v8 != 0;
    v29 = 0LL;
    sub_18008C238(&v29);
    v11 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v9 + 24LL))(v9, &v29);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 294;
LABEL_10:
      sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v11);
LABEL_36:
      sub_18008C238(&v29);
      goto LABEL_37;
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *, __int64))(**(_QWORD **)(a1 + 72) + 32LL))(
            *(_QWORD *)(a1 + 72),
            v25,
            v26);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 296;
      goto LABEL_10;
    }
    *((_QWORD *)&v30 + 1) = &v25;
    v13 = 1;
    *(_QWORD *)&v30 = a1;
    v31 = &v26;
    v14 = *(_QWORD *)v29;
    v32 = v30;
    v15 = *(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(v14 + 24);
    v33 = &v26;
    v16 = v15(v29, &v28);
    v5 = v16;
    if ( v16 < 0 )
    {
      sub_1800E45D0((int)retaddr, 302, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v16);
      goto LABEL_35;
    }
    v17 = 0;
    if ( v28 )
    {
      while ( 1 )
      {
        v27 = 0LL;
        v18 = v29;
        sub_180008184(&v27);
        v19 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v18 + 32LL))(
                v18,
                v17,
                &unk_1805F0E38,
                &v27);
        v5 = v19;
        if ( v19 < 0 )
          break;
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, volatile signed __int32 *))(**(_QWORD **)(a1 + 64)
                                                                                           + 32LL))(
               *(_QWORD *)(a1 + 64),
               v27,
               v25) )
        {
          v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 40LL))(
                  *(_QWORD *)(a1 + 64),
                  v27,
                  v26);
          v5 = v19;
          if ( v19 < 0 )
          {
            v23 = 309;
            goto LABEL_27;
          }
          v20 = v26;
          if ( !v10 )
            v20 = *(_QWORD *)(a1 + 104);
          v19 = sub_1800BE05C(a1, v27, v20);
          v5 = v19;
          if ( v19 < 0 )
          {
            v23 = 310;
            goto LABEL_27;
          }
        }
        sub_180008184(&v27);
        if ( ++v17 >= v28 )
          goto LABEL_21;
      }
      v23 = 306;
LABEL_27:
      sub_1800E45D0((int)retaddr, v23, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v19);
      sub_180008184(&v27);
LABEL_34:
      if ( !v13 )
        goto LABEL_36;
LABEL_35:
      v34 = 0;
      sub_1805265D4((_QWORD **)&v32);
      goto LABEL_36;
    }
LABEL_21:
    if ( v10 && (v21 = sub_18003EC70(a1, v26), v5 = v21, v21 < 0) )
    {
      v22 = 316;
    }
    else
    {
      v21 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)(a1 + 48) + 64LL))(
              *(_QWORD *)(a1 + 48),
              v25);
      v5 = v21;
      if ( v21 >= 0 )
      {
        v13 = 0;
        v21 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *, __int64))(**(_QWORD **)(a1 + 72) + 48LL))(
                *(_QWORD *)(a1 + 72),
                v25,
                v26);
        v5 = v21;
        if ( v21 >= 0 )
        {
          sub_1805278AC(v35, v25, v26);
          v5 = 0;
          goto LABEL_34;
        }
        v22 = 322;
      }
      else
      {
        v22 = 319;
      }
    }
    sub_1800E45D0((int)retaddr, v22, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v21);
    goto LABEL_34;
  }
  v6 = v4;
  v7 = 288;
LABEL_5:
  sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v6);
LABEL_37:
  sub_18052657C(v35);
  return v5;
}
