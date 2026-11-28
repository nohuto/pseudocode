/*
 * XREFs of sub_18051E5BC @ 0x18051E5BC
 * Callers:
 *     sub_18051F454 @ 0x18051F454 (sub_18051F454.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     sub_1800F8744 @ 0x1800F8744 (sub_1800F8744.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180252478 @ 0x180252478 (sub_180252478.c)
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 *     sub_1803793BC @ 0x1803793BC (sub_1803793BC.c)
 *     sub_180396820 @ 0x180396820 (sub_180396820.c)
 *     sub_180398428 @ 0x180398428 (sub_180398428.c)
 *     sub_18051E378 @ 0x18051E378 (sub_18051E378.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_18051F8F0 @ 0x18051F8F0 (sub_18051F8F0.c)
 *     sub_1805200C8 @ 0x1805200C8 (sub_1805200C8.c)
 *     sub_18054D460 @ 0x18054D460 (sub_18054D460.c)
 */

__int64 __fastcall sub_18051E5BC(__int64 a1)
{
  int v2; // r15d
  bool v3; // al
  __int64 *v4; // r14
  int *v5; // r12
  __int64 v6; // rsi
  _DWORD *v7; // rdi
  unsigned int v8; // eax
  __int64 v9; // rbx
  bool v10; // al
  __int64 v11; // rax
  __int128 v12; // xmm0
  void *v13; // rdi
  void *v14; // r12
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // rdx
  unsigned __int64 *v21; // rdx
  unsigned __int16 v22; // ax
  LPVOID v23; // r8
  __int64 v24; // rdx
  _QWORD *v25; // rdx
  __int64 v26; // rax
  __int128 v27; // xmm0
  unsigned int *v28; // rsi
  __int64 v29; // r12
  unsigned int *v30; // r14
  int v32; // [rsp+28h] [rbp-E0h]
  bool v33; // [rsp+58h] [rbp-B0h]
  bool v34; // [rsp+59h] [rbp-AFh]
  void *ppv; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-A0h] BYREF
  DirectUI::Element *v37; // [rsp+70h] [rbp-98h] BYREF
  __int64 v38; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v39; // [rsp+80h] [rbp-88h]
  int *v40; // [rsp+88h] [rbp-80h]
  unsigned int v41; // [rsp+90h] [rbp-78h]
  __int64 v42; // [rsp+98h] [rbp-70h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v44[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v45; // [rsp+B8h] [rbp-50h] BYREF
  int v46; // [rsp+C8h] [rbp-40h]
  ULONG v47; // [rsp+D8h] [rbp-30h] BYREF
  ULONG v48; // [rsp+DCh] [rbp-2Ch] BYREF
  __int16 v49; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v50; // [rsp+E8h] [rbp-20h]
  ULONG v51; // [rsp+F8h] [rbp-10h] BYREF
  ULONG v52; // [rsp+FCh] [rbp-Ch] BYREF
  ULONG v53; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int64 v54; // [rsp+104h] [rbp-4h]
  _QWORD *v55; // [rsp+110h] [rbp+8h]
  __int128 v56; // [rsp+118h] [rbp+10h] BYREF
  int v57; // [rsp+128h] [rbp+20h]
  __int128 v58; // [rsp+138h] [rbp+30h] BYREF
  int v59; // [rsp+148h] [rbp+40h]
  __int128 v60; // [rsp+158h] [rbp+50h] BYREF
  int v61; // [rsp+168h] [rbp+60h]
  __int128 v62; // [rsp+178h] [rbp+70h] BYREF
  int v63; // [rsp+188h] [rbp+80h]
  _QWORD v64[2]; // [rsp+198h] [rbp+90h] BYREF

  v44[0] = 0LL;
  v64[0] = 0LL;
  v64[1] = 0LL;
  sub_180008184(v44);
  v2 = sub_1803793BC(v44);
  if ( v2 < 0 )
    goto LABEL_57;
  v43 = 0LL;
  sub_180008184(&v43);
  v2 = sub_180396820(&v43);
  if ( v2 < 0 )
    goto LABEL_56;
  sub_1800F83FC(&ppv, 0LL);
  v2 = PSCreateMemoryPropertyStore(&stru_1805F6738, &ppv);
  if ( v2 < 0 )
    goto LABEL_55;
  v2 = sub_18054D460(ppv, *(_QWORD *)(a1 + 40));
  if ( v2 < 0 )
    goto LABEL_55;
  v46 = 4;
  v45 = xmmword_18063B040;
  sub_1800F8744((__int64 *)&ppv, &v45, 0, &v47);
  v46 = 5;
  v45 = xmmword_18063C908;
  sub_1800F8744((__int64 *)&ppv, &v45, 0, &v53);
  v46 = 20;
  v45 = xmmword_18063C878;
  v3 = sub_180252478(&ppv, &v45);
  v4 = (__int64 *)v44[0];
  v5 = (int *)&unk_1806D4CE0;
  v6 = v43;
  v7 = v64;
  v34 = v3;
  v8 = 0;
  v41 = 0;
  v40 = (int *)&unk_1806D4CE0;
  v55 = v64;
  do
  {
    if ( v2 < 0 )
      goto LABEL_55;
    v9 = 0LL;
    v39 = 0;
    if ( !*(_QWORD *)(a1 + 232) )
      goto LABEL_49;
    while ( v2 >= 0 )
    {
      v10 = *v5 == *(_DWORD *)(a1 + 140) && !(_DWORD)v9;
      v33 = v10;
      if ( !*(_BYTE *)(a1 + 72) && !v10 )
        goto LABEL_47;
      sub_1800F83FC(&v38, *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8 * v9));
      v11 = *((_QWORD *)v5 + 1);
      pv = 0LL;
      v12 = *(_OWORD *)v11;
      v46 = *(_DWORD *)(v11 + 16);
      v45 = v12;
      CoTaskMemFree(0LL);
      if ( (int)sub_1800F8508(&v38, &v45, (LARGE_INTEGER *)&pv) >= 0 )
      {
        ++*v7;
LABEL_17:
        v13 = pv;
        v49 = 31;
        v50 = pv;
        (*(void (__fastcall **)(void *, _QWORD, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, *((_QWORD *)v5 + 1), &v49);
        v56 = xmmword_18063B040;
        v57 = 4;
        sub_1800F8744(&v38, &v56, v47, &v51);
        v58 = xmmword_18063C908;
        v59 = 5;
        sub_1800F8744(&v38, &v58, v53, &v52);
        LODWORD(v50) = v51;
        v49 = 19;
        if ( (*(int (__fastcall **)(void *, __int128 *, __int16 *))(*(_QWORD *)ppv + 48LL))(
               ppv,
               &xmmword_18063B040,
               &v49) >= 0 )
        {
          LODWORD(v50) = v52;
          v49 = 19;
          if ( (*(int (__fastcall **)(void *, __int128 *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &xmmword_18063C908,
                 &v49) >= 0 )
          {
            v61 = 14;
            v60 = xmmword_18063B090;
            sub_1800F8744(&v38, &v60, 0, &v48);
            LODWORD(v50) = v48;
            v49 = 19;
            (*(void (__fastcall **)(void *, __int128 *, __int16 *))(*(_QWORD *)ppv + 48LL))(
              ppv,
              &xmmword_18063B090,
              &v49);
          }
        }
        v42 = 0LL;
        sub_180008184(&v42);
        v14 = ppv;
        v15 = *v4;
        v32 = sub_18004C034(v16, 1);
        v2 = (*(__int64 (__fastcall **)(__int64 *, void *, __int64, _QWORD))(v15 + 32))(
               v4,
               v14,
               2LL,
               (unsigned int)*v40);
        if ( v2 < 0
          || (v2 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, DirectUI::Element **))(*(_QWORD *)v6 + 24LL))(
                     v6,
                     v42,
                     0LL,
                     &v37),
              v2 < 0) )
        {
          v5 = v40;
        }
        else
        {
          v18 = sub_18004C034(v17, 1);
          v5 = v40;
          pv = (LPVOID)sub_180398428(2, *v40, v18, 0, v32);
          v2 = DirectUI::Element::SetWidth(v37, (_DWORD)pv);
          if ( v2 < 0 )
            goto LABEL_44;
          v2 = DirectUI::Element::SetHeight(v37, HIDWORD(pv));
          if ( v2 < 0 )
            goto LABEL_44;
          v2 = DirectUI::Element::SetPadding(v37, 0, 0, 0, 0);
          if ( v2 < 0 )
            goto LABEL_44;
          v19 = v39;
          v2 = sub_18051F8F0(v37, (unsigned int)*v5, v39);
          if ( v2 < 0 )
            goto LABEL_44;
          v2 = 0;
          v20 = *(_QWORD *)(a1 + 168);
          v54 = __PAIR64__(v19, *v5);
          if ( v20 != *(_QWORD *)(a1 + 184) || (v2 = sub_18051ECDC(a1 + 160, v20 + 1), v2 >= 0) )
          {
            v21 = (unsigned __int64 *)(*(_QWORD *)(a1 + 160) + 8 * (*(_QWORD *)(a1 + 168))++);
            if ( v21 )
              *v21 = v54;
          }
          if ( v2 < 0 || (v2 = sub_1805200C8(*(_QWORD *)(a1 + 64), v37), v2 < 0) )
          {
LABEL_44:
            DirectUI::Element::Destroy(v37, 0);
          }
          else
          {
            v22 = StrToID(L"DisplayName");
            pv = DirectUI::Element::FindDescendent(v37, v22);
            v23 = pv;
            if ( pv )
            {
              v24 = *(_QWORD *)(a1 + 200);
              if ( v24 == *(_QWORD *)(a1 + 216) )
              {
                if ( (int)sub_18051ECDC(a1 + 192, v24 + 1) >= 0 )
                {
                  v23 = pv;
                  goto LABEL_36;
                }
              }
              else
              {
LABEL_36:
                v25 = (_QWORD *)(*(_QWORD *)(a1 + 192) + 8 * (*(_QWORD *)(a1 + 200))++);
                if ( v25 )
                  *v25 = v23;
              }
            }
            if ( v33 )
              *(_QWORD *)(a1 + 152) = *(_QWORD *)(a1 + 168) - 1LL;
          }
        }
        sub_180008184(&v42);
        CoTaskMemFree(v13);
        sub_1800F83B0(&v38);
        LODWORD(v9) = v39;
        v7 = v55;
        goto LABEL_47;
      }
      if ( !v34 || !(unsigned int)sub_1802CCBAC(*((_QWORD *)v5 + 1), (__int64)&xmmword_18063C878) )
      {
        v26 = *((_QWORD *)v5 + 2);
        v27 = *(_OWORD *)v26;
        v63 = *(_DWORD *)(v26 + 16);
        v62 = v27;
        CoTaskMemFree(pv);
        if ( (int)sub_1800F8508(&v38, &v62, (LARGE_INTEGER *)&pv) >= 0 )
          goto LABEL_17;
      }
      CoTaskMemFree(pv);
      sub_1800F83B0(&v38);
LABEL_47:
      v9 = (unsigned int)(v9 + 1);
      v39 = v9;
      if ( (unsigned __int64)(unsigned int)v9 >= *(_QWORD *)(a1 + 232) )
        break;
    }
    v8 = v41;
LABEL_49:
    ++v8;
    ++v7;
    v5 += 8;
    v41 = v8;
    v55 = v7;
    v40 = v5;
  }
  while ( v8 < 4 );
  if ( v2 >= 0 && (unsigned int)WinSqmIsOptedIn() )
  {
    v28 = (unsigned int *)&unk_1806D4CF8;
    v29 = 4LL;
    v30 = (unsigned int *)v64;
    do
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 256) + 24LL))(
        *(_QWORD *)(a1 + 256),
        *v28,
        *v30++);
      v28 += 8;
      --v29;
    }
    while ( v29 );
    sub_18051E378(a1);
  }
LABEL_55:
  sub_1800F83B0(&ppv);
LABEL_56:
  sub_180008184(&v43);
LABEL_57:
  sub_180008184(v44);
  return (unsigned int)v2;
}
