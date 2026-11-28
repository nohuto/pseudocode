/*
 * XREFs of sub_18032B6D4 @ 0x18032B6D4
 * Callers:
 *     sub_18032C4DC @ 0x18032C4DC (sub_18032C4DC.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180328F70 @ 0x180328F70 (sub_180328F70.c)
 *     sub_18032A72C @ 0x18032A72C (sub_18032A72C.c)
 *     sub_18032AC44 @ 0x18032AC44 (sub_18032AC44.c)
 *     sub_18032AC74 @ 0x18032AC74 (sub_18032AC74.c)
 *     sub_18032C680 @ 0x18032C680 (sub_18032C680.c)
 *     sub_18032D254 @ 0x18032D254 (sub_18032D254.c)
 */

__int64 __fastcall sub_18032B6D4(DirectUI::Element *a1, _QWORD *a2)
{
  DirectUI::Element *v3; // r15
  struct DirectUI::Element *v4; // rax
  _DWORD *Children; // rax
  _DWORD *v6; // rsi
  int v7; // r14d
  unsigned __int64 v8; // r13
  int v9; // ebx
  __int64 v10; // rdi
  _QWORD *v11; // r13
  __int64 v12; // r12
  _DWORD *v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r14
  __int64 v18; // r12
  _DWORD *v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // rcx
  int v22; // r13d
  char *v23; // rdi
  __int64 v24; // r14
  DirectUI::Value *Value; // rbx
  int v26; // eax
  int v27; // edi
  int v28; // ecx
  __int64 v29; // r9
  char *v30; // rax
  __int64 v31; // r12
  _QWORD *v32; // r15
  __int64 v33; // r14
  _DWORD *v34; // rcx
  __int64 v35; // rdi
  __int64 v36; // rcx
  int v37; // eax
  int v38; // ecx
  int v39; // esi
  __int64 v40; // r13
  int v41; // r14d
  _DWORD *v42; // r13
  char *v43; // rax
  int v44; // r12d
  DirectUI::Value *v45; // rbx
  int v46; // eax
  int v47; // edi
  int v48; // ecx
  __int64 v49; // r9
  int v50; // ecx
  __int64 v51; // r13
  char *v52; // rax
  char v53; // r14
  __int64 v54; // r12
  _QWORD *v55; // r15
  _DWORD *v56; // rcx
  __int64 v57; // rdi
  _QWORD *v58; // rsi
  __int64 *v59; // r12
  int v60; // eax
  __int64 v61; // rcx
  __int64 v62; // rdi
  DirectUI::Value *v63; // rbx
  int v64; // eax
  int v65; // edi
  int v66; // ecx
  __int64 v67; // r9
  int v69; // [rsp+30h] [rbp-59h]
  int v70; // [rsp+30h] [rbp-59h]
  int v71; // [rsp+30h] [rbp-59h]
  LPCWCH lpString1; // [rsp+38h] [rbp-51h] BYREF
  __int64 v73; // [rsp+40h] [rbp-49h]
  __int64 v74; // [rsp+48h] [rbp-41h]
  __int64 v75; // [rsp+50h] [rbp-39h]
  _QWORD *v76; // [rsp+58h] [rbp-31h]
  __int64 v77; // [rsp+60h] [rbp-29h]
  char *v78; // [rsp+68h] [rbp-21h]
  __int64 v79; // [rsp+70h] [rbp-19h] BYREF
  __int64 v80; // [rsp+78h] [rbp-11h]
  DirectUI::Element *v81; // [rsp+80h] [rbp-9h]
  _DWORD *v82; // [rsp+88h] [rbp-1h]
  DirectUI::Value *v83; // [rsp+90h] [rbp+7h] BYREF
  _QWORD v84[2]; // [rsp+98h] [rbp+Fh] BYREF

  v83 = 0LL;
  v76 = a2;
  v3 = a1;
  v81 = a1;
  v4 = sub_18032AC44(a1);
  Children = (_DWORD *)DirectUI::Element::GetChildren(v4, &v83);
  v82 = Children;
  v6 = Children;
  if ( Children )
    v7 = *Children & 0xFFFFFFF;
  else
    v7 = 0;
  v8 = a2[1];
  v75 = v8;
  if ( v8 > 0x7FFFFFFF )
  {
    LODWORD(v8) = -1;
    v9 = -2147024362;
    v75 = 0xFFFFFFFFLL;
  }
  else
  {
    v9 = 0;
  }
  v10 = (unsigned int)(v7 - 1);
  if ( v9 >= 0 )
  {
    v11 = v76;
    v12 = (int)v10;
    do
    {
      if ( (int)v10 < 0 )
        break;
      if ( (*v6 & 0x10000000) != 0 )
        v13 = (_DWORD *)*((_QWORD *)v6 + 1);
      else
        v13 = v6 + 2;
      v14 = sub_180328F70(*(_QWORD *)&v13[2 * v10]);
      v77 = v14;
      lpString1 = 0LL;
      v73 = 0LL;
      v74 = 0LL;
      sub_1800C57DC((__int64)&lpString1);
      v73 = -1LL;
      v74 = -1LL;
      v9 = (*(__int64 (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v14 + 8LL))(v77, &lpString1);
      if ( v9 >= 0 )
      {
        v9 = sub_18032C680((_DWORD)v3, v77, (_DWORD)v6, v10, (__int64)v11, (__int64)v3 + (int)v10 + 336);
        *((_BYTE *)v84 + v12) = *((_BYTE *)v3 + v12 + 336);
      }
      sub_1800C57DC((__int64)&lpString1);
      v10 = (unsigned int)(v10 - 1);
      --v12;
    }
    while ( v9 >= 0 );
    LODWORD(v8) = v75;
  }
  v15 = 0LL;
  v16 = v7;
  v17 = (int)v8;
  v80 = (int)v8;
  v69 = 0;
  v77 = v16;
  if ( v9 < 0 )
    goto LABEL_39;
  v18 = 0LL;
  do
  {
    if ( v18 >= v16 )
      break;
    if ( *((_BYTE *)v84 + v18) )
      goto LABEL_38;
    if ( (*v6 & 0x10000000) != 0 )
      v19 = (_DWORD *)*((_QWORD *)v6 + 1);
    else
      v19 = v6 + 2;
    v20 = sub_180328F70(*(_QWORD *)&v19[2 * v15]);
    lpString1 = 0LL;
    v73 = 0LL;
    v74 = 0LL;
    sub_1800C57DC((__int64)&lpString1);
    v73 = -1LL;
    v74 = -1LL;
    v9 = (*(__int64 (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v20 + 8LL))(v20, &lpString1);
    if ( v9 < 0 || (int)sub_18032AC74(v21, lpString1, (__int64)v76) >= 0 )
      goto LABEL_37;
    v22 = v8 - 1;
    v23 = (char *)(v17 - 1);
    v78 = (char *)(v17 - 1);
    if ( v22 < 0 )
      goto LABEL_36;
    v24 = 32LL * (_QWORD)v23;
    while ( 1 )
    {
      if ( (unsigned __int8)sub_18032D254(lpString1, *(LPCWCH *)(v24 + *v76 + 8))
        || !(unsigned __int8)sub_18032D254(lpString1, *(LPCWCH *)(v24 + *v76 + 8)) )
      {
        goto LABEL_32;
      }
      Value = DirectUI::Element::GetValue(v3, (const struct DirectUI::PropertyInfo *(*)(void))sub_180163F60, 2, 0LL);
      DirectUI::Value::GetInt(Value);
      v27 = v26;
      DirectUI::Value::Release(Value);
      v9 = sub_18032A72C(v28, *(_DWORD *)v76 + 32 * v22, v27, v29, (__int64 *)v3 + v69 + 43);
      if ( v9 >= 0 )
        break;
      v23 = v78;
LABEL_32:
      --v23;
      v24 -= 32LL;
      --v22;
      v78 = v23;
      if ( v22 < 0 )
        goto LABEL_35;
    }
    v30 = v78;
    *((_BYTE *)v84 + v18) = 1;
    *((_BYTE *)&v84[1] + (_QWORD)v30) = 1;
LABEL_35:
    v17 = v80;
LABEL_36:
    LODWORD(v8) = v75;
LABEL_37:
    sub_1800C57DC((__int64)&lpString1);
    LODWORD(v15) = v69;
    v16 = v77;
LABEL_38:
    v15 = (unsigned int)(v15 + 1);
    ++v18;
    v69 = v15;
  }
  while ( v9 >= 0 );
LABEL_39:
  v31 = 0LL;
  if ( v9 >= 0 )
  {
    v32 = v76;
    v33 = 0LL;
    do
    {
      if ( v33 >= v16 )
        break;
      if ( !*((_BYTE *)v84 + v33) )
      {
        if ( (*v6 & 0x10000000) != 0 )
          v34 = (_DWORD *)*((_QWORD *)v6 + 1);
        else
          v34 = v6 + 2;
        v35 = sub_180328F70(*(_QWORD *)&v34[2 * v31]);
        lpString1 = 0LL;
        v73 = 0LL;
        v74 = 0LL;
        sub_1800C57DC((__int64)&lpString1);
        v73 = -1LL;
        v74 = -1LL;
        v9 = (*(__int64 (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v35 + 8LL))(v35, &lpString1);
        v37 = sub_18032AC74(v36, lpString1, (__int64)v32);
        if ( v37 >= 0 )
        {
          *((_BYTE *)v84 + v33) = 1;
          if ( (unsigned int)(v8 - v37 - 2) <= 5 )
            *((_BYTE *)v84 + (int)v8 - v37 + 7) = 1;
        }
        sub_1800C57DC((__int64)&lpString1);
        v16 = v77;
      }
      v31 = (unsigned int)(v31 + 1);
      ++v33;
    }
    while ( v9 >= 0 );
    v3 = v81;
  }
  v38 = 0;
  v70 = 0;
  if ( v9 >= 0 )
  {
    v39 = v75;
    v40 = 0LL;
    v79 = 0LL;
    do
    {
      if ( v40 >= v16 )
        break;
      if ( !*((_BYTE *)v84 + v40) )
      {
        v41 = v39 - 1;
        if ( v39 - 1 >= 0 )
        {
          v42 = v76;
          v43 = (char *)v84 + v80 + 7;
          v44 = 32 * v41;
          v78 = (char *)v84 + v80 + 7;
          do
          {
            if ( !*v43 )
            {
              v45 = DirectUI::Element::GetValue(
                      v3,
                      (const struct DirectUI::PropertyInfo *(*)(void))sub_180163F60,
                      2,
                      0LL);
              DirectUI::Value::GetInt(v45);
              v47 = v46;
              DirectUI::Value::Release(v45);
              v9 = sub_18032A72C(v48, v44 + *v42, v47, v49, (__int64 *)v3 + v70 + 51);
              v43 = v78;
            }
            --v43;
            v44 -= 32;
            --v41;
            v78 = v43;
          }
          while ( v41 >= 0 );
          v40 = v79;
          v39 = v75;
          v38 = v70;
          v16 = v77;
        }
      }
      ++v38;
      ++v40;
      v70 = v38;
      v79 = v40;
    }
    while ( v9 >= 0 );
    v6 = v82;
  }
  v50 = v75 - 1;
  v71 = v75 - 1;
  if ( v9 >= 0 )
  {
    v51 = 32LL * v50;
    v52 = (char *)v3 + 8 * (v80 - v50) + 464;
    v84[0] = v52;
    do
    {
      if ( v50 < 0 )
        break;
      v53 = 0;
      if ( v6 )
      {
        v54 = 0LL;
        v55 = v76;
        do
        {
          if ( v53 || (unsigned int)v54 >= (*v6 & 0xFFFFFFFu) )
            break;
          if ( (*v6 & 0x10000000) != 0 )
            v56 = (_DWORD *)*((_QWORD *)v6 + 1);
          else
            v56 = v6 + 2;
          v57 = sub_180328F70(*(_QWORD *)&v56[2 * v54]);
          lpString1 = 0LL;
          v73 = 0LL;
          v74 = 0LL;
          sub_1800C57DC((__int64)&lpString1);
          v73 = -1LL;
          v74 = -1LL;
          v9 = (*(__int64 (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v57 + 8LL))(v57, &lpString1);
          if ( v9 >= 0 )
            v53 = sub_18032D254(*(LPCWCH *)(v51 + *v55 + 8), lpString1);
          sub_1800C57DC((__int64)&lpString1);
          v54 = (unsigned int)(v54 + 1);
        }
        while ( v9 >= 0 );
        v3 = v81;
        v50 = v71;
        v52 = (char *)v84[0];
      }
      if ( v9 >= 0 )
      {
        if ( !v53 )
        {
          v58 = v76;
          v59 = (__int64 *)((char *)v3 + 408);
          v60 = 0;
          LODWORD(v75) = 0;
          do
          {
            if ( v53 || v60 >= *((_DWORD *)v3 + 83) )
              break;
            v61 = *(v59 - 8);
            if ( v61 )
            {
              if ( *v59 )
                v61 = *v59;
              v62 = sub_180328F70(v61);
              lpString1 = 0LL;
              v73 = 0LL;
              v74 = 0LL;
              sub_1800C57DC((__int64)&lpString1);
              v73 = -1LL;
              v74 = -1LL;
              v9 = (*(__int64 (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v62 + 8LL))(v62, &lpString1);
              if ( v9 >= 0 )
                v53 = sub_18032D254(*(LPCWCH *)(v51 + *v58 + 8), lpString1);
              sub_1800C57DC((__int64)&lpString1);
              v60 = v75;
            }
            ++v60;
            ++v59;
            LODWORD(v75) = v60;
          }
          while ( v9 >= 0 );
          v6 = v82;
        }
        if ( v9 >= 0 && !v53 )
        {
          v63 = DirectUI::Element::GetValue(v3, (const struct DirectUI::PropertyInfo *(*)(void))sub_180163F60, 2, 0LL);
          DirectUI::Value::GetInt(v63);
          v65 = v64;
          DirectUI::Value::Release(v63);
          v9 = sub_18032A72C(v66, *(_DWORD *)v76 + 32 * v71, v65, v67, &v79);
          if ( v9 >= 0 )
            *(_QWORD *)v84[0] = v79;
        }
        v52 = (char *)v84[0];
        v50 = v71;
      }
      --v50;
      v52 += 8;
      v51 -= 32LL;
      v71 = v50;
      v84[0] = v52;
    }
    while ( v9 >= 0 );
  }
  if ( v76 == (_QWORD *)((char *)v3 + 600) )
  {
    sub_1801E312C((__int64)v3 + 600);
    *((_WORD *)v3 + 316) = 0;
  }
  sub_18021A9A4(&v83);
  return (unsigned int)v9;
}
