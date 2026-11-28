/*
 * XREFs of sub_1802C3B48 @ 0x1802C3B48
 * Callers:
 *     sub_1802C5660 @ 0x1802C5660 (sub_1802C5660.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CEB98 @ 0x1800CEB98 (sub_1800CEB98.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802BCDE4 @ 0x1802BCDE4 (sub_1802BCDE4.c)
 *     sub_1802BCF10 @ 0x1802BCF10 (sub_1802BCF10.c)
 *     sub_1802BCF64 @ 0x1802BCF64 (sub_1802BCF64.c)
 *     sub_1802BD7A4 @ 0x1802BD7A4 (sub_1802BD7A4.c)
 *     sub_1802C033C @ 0x1802C033C (sub_1802C033C.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall sub_1802C3B48(__int64 a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  int v4; // edx
  HSTRING v5; // rcx
  LPVOID v6; // rsi
  PCWSTR StringRawBuffer; // rax
  int v8; // eax
  __int64 *v9; // rax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rdi
  int v15; // eax
  int v16; // edx
  unsigned int v17; // r15d
  unsigned int v18; // r14d
  __int64 v19; // rdi
  int v20; // eax
  unsigned int v21; // esi
  volatile signed __int32 *v22; // rdi
  int v23; // eax
  __int64 v24; // rcx
  int v25; // eax
  int v26; // edx
  LPVOID v27; // rdi
  int v28; // eax
  int v29; // edx
  unsigned int v30; // r14d
  volatile signed __int32 *v31; // rdi
  int v32; // eax
  __int64 v33; // rcx
  __int64 (__fastcall ***v34)(_QWORD, _QWORD, _QWORD); // rdi
  int v35; // eax
  __int64 v36; // rdx
  int v37; // edx
  int v38; // eax
  int v39; // edx
  __int64 v40; // rsi
  volatile signed __int32 *v42; // [rsp+38h] [rbp-89h] BYREF
  __int64 (__fastcall ***v43)(_QWORD, void *, volatile signed __int32 **); // [rsp+40h] [rbp-81h] BYREF
  volatile signed __int32 *v44; // [rsp+48h] [rbp-79h] BYREF
  __int64 v45; // [rsp+50h] [rbp-71h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-69h] BYREF
  volatile signed __int32 *v47; // [rsp+60h] [rbp-61h] BYREF
  unsigned int v48; // [rsp+68h] [rbp-59h] BYREF
  __int64 v49; // [rsp+70h] [rbp-51h] BYREF
  unsigned int v50; // [rsp+78h] [rbp-49h] BYREF
  unsigned int v51; // [rsp+7Ch] [rbp-45h] BYREF
  __int64 v52; // [rsp+80h] [rbp-41h] BYREF
  __int64 v53; // [rsp+88h] [rbp-39h] BYREF
  __int64 v54; // [rsp+90h] [rbp-31h] BYREF
  __int64 v55; // [rsp+98h] [rbp-29h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-21h] BYREF
  char v57; // [rsp+A8h] [rbp-19h]
  HSTRING *p_string; // [rsp+B0h] [rbp-11h] BYREF
  _BYTE v59[8]; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v60; // [rsp+C0h] [rbp-1h]
  HSTRING string; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v62; // [rsp+D0h] [rbp+Fh]
  __int64 v63; // [rsp+D8h] [rbp+17h]
  _UNKNOWN *retaddr; // [rsp+120h] [rbp+5Fh]

  v60 = -2LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_1806D8058, 0LL, 3u, &stru_1806B4160, &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 538;
LABEL_6:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v2);
    goto LABEL_88;
  }
  v5 = *(HSTRING *)(a1 + 64);
  if ( v5 )
  {
    v6 = ppv;
    StringRawBuffer = WindowsGetStringRawBuffer(v5, 0LL);
    v2 = (*(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v6 + 24LL))(v6, StringRawBuffer);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 541;
      goto LABEL_6;
    }
  }
  v49 = 0LL;
  v8 = sub_1802BCF10(&ppv, &v49);
  v3 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0((int)retaddr, 545, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v8);
    goto LABEL_87;
  }
  v55 = 0LL;
  v9 = (__int64 *)sub_1802BCDE4(&string, L"Windows.UI.StartScreen.JumpList");
  v10 = sub_1802BD7A4(*v9, &v55);
  v3 = v10;
  if ( v10 < 0 )
  {
    sub_1800E45D0((int)retaddr, 548, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v10);
    goto LABEL_86;
  }
  v54 = 0LL;
  v11 = sub_1802BCF64(&v55, &v54);
  v3 = v11;
  if ( v11 < 0 )
  {
    sub_1800E45D0((int)retaddr, 551, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v11);
    goto LABEL_85;
  }
  v45 = 0LL;
  v12 = v54;
  sub_180008184(&v45);
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, qword_180760E18, &v45);
  v3 = v13;
  if ( v13 < 0 )
  {
    sub_1800E45D0((int)retaddr, 554, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v13);
    goto LABEL_84;
  }
  v52 = 0LL;
  v14 = v45;
  sub_180008184(&v52);
  v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, &v52);
  v3 = v15;
  if ( v15 < 0 )
  {
    v16 = 557;
LABEL_54:
    sub_1800E45D0((int)retaddr, v16, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v15);
    goto LABEL_83;
  }
  v17 = 2;
  v15 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v49 + 48LL))(v49, &v51);
  v3 = v15;
  if ( v15 < 0 )
  {
    v16 = 562;
    goto LABEL_54;
  }
  v18 = 0;
  if ( !v51 )
  {
LABEL_52:
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v45 + 64LL))(v45, v17);
    v3 = v15;
    if ( v15 < 0 )
    {
      v16 = 613;
      goto LABEL_54;
    }
    v47 = 0LL;
    v27 = ppv;
    sub_18008C238(&v47);
    v28 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, _DWORD *, volatile signed __int32 **))(*(_QWORD *)v27 + 32LL))(
            v27,
            v59,
            dword_1805EF050,
            &v47);
    v3 = v28;
    if ( v28 < 0 )
    {
      v29 = 617;
LABEL_59:
      sub_1800E45D0((int)retaddr, v29, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v28);
LABEL_82:
      sub_18008C238(&v47);
      goto LABEL_83;
    }
    v28 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v47 + 24LL))(v47, &v48);
    v3 = v28;
    if ( v28 < 0 )
    {
      v29 = 621;
      goto LABEL_59;
    }
    v30 = 0;
    if ( v48 )
    {
      while ( 1 )
      {
        v42 = 0LL;
        v31 = v47;
        sub_1800B27BC(&v42);
        v32 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, const IID *, volatile signed __int32 **))(*(_QWORD *)v31 + 32LL))(
                v31,
                v30,
                &iid,
                &v42);
        v3 = v32;
        if ( v32 < 0 )
          break;
        v43 = 0LL;
        sub_180008184((__int64 *)&v43);
        if ( (int)sub_1802C033C(v33, (int (__fastcall ***)(_QWORD, const IID *, _QWORD))v42, (__int64 *)&v43) >= 0 )
        {
          v44 = 0LL;
          sub_180008184((__int64 *)&v44);
          v34 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v43;
          v35 = (**v43)(v43, &unk_1806B4818, &v44);
          v3 = v35;
          if ( v35 < 0 )
          {
            v37 = 631;
            goto LABEL_72;
          }
          LOBYTE(v36) = 1;
          v35 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v44 + 48LL))(v44, v36);
          v3 = v35;
          if ( v35 < 0 )
          {
            v37 = 633;
            goto LABEL_72;
          }
          v35 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v52 + 104LL))(
                  v52,
                  v34);
          v3 = v35;
          if ( v35 < 0 )
          {
            v37 = 635;
LABEL_72:
            sub_1800E45D0((int)retaddr, v37, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v35);
            sub_180008184((__int64 *)&v44);
            sub_180008184((__int64 *)&v43);
            goto LABEL_74;
          }
          sub_180008184((__int64 *)&v44);
        }
        sub_180008184((__int64 *)&v43);
        sub_1800B27BC(&v42);
        if ( ++v30 >= v48 )
          goto LABEL_75;
      }
      sub_1800E45D0((int)retaddr, 625, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v32);
LABEL_74:
      sub_1800B27BC(&v42);
      goto LABEL_82;
    }
LABEL_75:
    v53 = 0LL;
    sub_180008184(&v53);
    v38 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v45)(v45, &unk_1806B4808, &v53);
    v3 = v38;
    if ( v38 >= 0 )
    {
      v40 = v53;
      WindowsDeleteString(*(HSTRING *)(a1 + 80));
      *(_QWORD *)(a1 + 80) = 0LL;
      v38 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v40 + 48LL))(v40, a1 + 80);
      v3 = v38;
      if ( v38 >= 0 )
      {
        v3 = 0;
        goto LABEL_81;
      }
      v39 = 642;
    }
    else
    {
      v39 = 641;
    }
    sub_1800E45D0((int)retaddr, v39, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v38);
LABEL_81:
    sub_180008184(&v53);
    goto LABEL_82;
  }
  while ( 1 )
  {
    string = 0LL;
    v62 = 0LL;
    v63 = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, HSTRING *))(*(_QWORD *)v49 + 56LL))(
            v49,
            v18,
            1LL,
            &string);
    v3 = v15;
    if ( v15 < 0 )
    {
      v16 = 566;
      goto LABEL_54;
    }
    p_string = &string;
    sub_1800CEB98((__int64)&v56, &p_string);
    if ( (_DWORD)string == 1 )
    {
      switch ( (_DWORD)v62 )
      {
        case 2:
          v17 = 2;
          break;
        case 1:
          v17 = 1;
          break;
        case 0xFFFFFFFF:
          v17 = 0;
          break;
      }
      goto LABEL_37;
    }
    if ( ((unsigned int)string & 0xFFFFFFFD) == 0 )
      break;
LABEL_37:
    if ( v57 )
    {
      v57 = 0;
      if ( !*(_DWORD *)v56 )
        CoTaskMemFree(*(LPVOID *)(v56 + 8));
    }
    if ( ++v18 >= v51 )
      goto LABEL_52;
  }
  v42 = 0LL;
  v19 = v49;
  sub_18012B434(&v42);
  v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, volatile signed __int32 **))(*(_QWORD *)v19 + 72LL))(
          v19,
          v18,
          &stru_1805EEB80,
          &v42);
  v3 = v20;
  if ( v20 < 0 )
  {
    v26 = 595;
    goto LABEL_47;
  }
  v20 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v42 + 24LL))(v42, &v50);
  v3 = v20;
  if ( v20 < 0 )
  {
    v26 = 598;
LABEL_47:
    sub_1800E45D0((int)retaddr, v26, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v20);
    goto LABEL_48;
  }
  v21 = 0;
  if ( !v50 )
  {
LABEL_36:
    sub_18012B434(&v42);
    goto LABEL_37;
  }
  while ( 1 )
  {
    v44 = 0LL;
    v22 = v42;
    sub_1800B27BC(&v44);
    v23 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, const IID *, volatile signed __int32 **))(*(_QWORD *)v22 + 32LL))(
            v22,
            v21,
            &iid,
            &v44);
    v3 = v23;
    if ( v23 < 0 )
      break;
    v43 = 0LL;
    sub_180008184((__int64 *)&v43);
    if ( (int)sub_1802C033C(v24, (int (__fastcall ***)(_QWORD, const IID *, _QWORD))v44, (__int64 *)&v43) >= 0 )
    {
      v25 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, void *, volatile signed __int32 **)))(*(_QWORD *)v52 + 104LL))(
              v52,
              v43);
      v3 = v25;
      if ( v25 < 0 )
      {
        sub_1800E45D0((int)retaddr, 607, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v25);
        sub_180008184((__int64 *)&v43);
        goto LABEL_44;
      }
    }
    sub_180008184((__int64 *)&v43);
    sub_1800B27BC(&v44);
    if ( ++v21 >= v50 )
      goto LABEL_36;
  }
  sub_1800E45D0((int)retaddr, 602, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v23);
LABEL_44:
  sub_1800B27BC(&v44);
LABEL_48:
  sub_18012B434(&v42);
  if ( v57 )
  {
    v57 = 0;
    if ( !*(_DWORD *)v56 )
      CoTaskMemFree(*(LPVOID *)(v56 + 8));
  }
LABEL_83:
  sub_180008184(&v52);
LABEL_84:
  sub_180008184(&v45);
LABEL_85:
  sub_180008184(&v54);
LABEL_86:
  sub_180008184(&v55);
LABEL_87:
  sub_180008184(&v49);
LABEL_88:
  sub_180008184((__int64 *)&ppv);
  return v3;
}
