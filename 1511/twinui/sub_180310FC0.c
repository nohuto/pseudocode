/*
 * XREFs of sub_180310FC0 @ 0x180310FC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C518 @ 0x18004C518 (sub_18004C518.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5A2C @ 0x1800C5A2C (sub_1800C5A2C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180309A9C @ 0x180309A9C (sub_180309A9C.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_18030B954 @ 0x18030B954 (sub_18030B954.c)
 *     sub_180316AB4 @ 0x180316AB4 (sub_180316AB4.c)
 *     sub_180319888 @ 0x180319888 (sub_180319888.c)
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 *     sub_18031D630 @ 0x18031D630 (sub_18031D630.c)
 *     sub_1803FF020 @ 0x1803FF020 (sub_1803FF020.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_180310FC0(__int64 a1, _DWORD *a2, int a3, __int64 a4)
{
  unsigned __int64 v4; // rbx
  bool v5; // zf
  int v6; // r13d
  _DWORD *v7; // r12
  int v9; // esi
  unsigned int v10; // r15d
  __int64 v11; // rsi
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rdi
  unsigned __int64 v15; // r15
  __int64 v16; // r13
  int v17; // eax
  _QWORD *v18; // rax
  unsigned __int64 v19; // rax
  __int64 v20; // r13
  __int64 v21; // rdi
  __int64 v22; // rdi
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned __int64 v25; // rcx
  _QWORD *v26; // rcx
  __int64 *v27; // rbx
  __int64 v28; // rax
  __int64 (__fastcall ***v29)(_QWORD); // rdi
  __int64 v30; // rax
  void *v31; // rcx
  __int64 v32; // rbx
  unsigned __int64 i; // rdi
  int v35; // [rsp+40h] [rbp-89h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-81h] BYREF
  __int64 v37; // [rsp+50h] [rbp-79h] BYREF
  __int64 v38; // [rsp+58h] [rbp-71h] BYREF
  __int64 v39; // [rsp+60h] [rbp-69h] BYREF
  LPVOID v40; // [rsp+68h] [rbp-61h] BYREF
  unsigned __int64 v41; // [rsp+70h] [rbp-59h]
  __int64 v42; // [rsp+78h] [rbp-51h]
  __int64 v43; // [rsp+80h] [rbp-49h]
  __int64 v44; // [rsp+88h] [rbp-41h] BYREF
  __int64 v45; // [rsp+90h] [rbp-39h]
  __int64 v46; // [rsp+98h] [rbp-31h]
  __int64 v47; // [rsp+A0h] [rbp-29h]
  unsigned __int64 v48; // [rsp+A8h] [rbp-21h]
  __int64 v49; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v50; // [rsp+B8h] [rbp-11h]
  __int64 v51; // [rsp+C0h] [rbp-9h]
  __int64 v52; // [rsp+C8h] [rbp-1h]
  _QWORD v53[3]; // [rsp+D0h] [rbp+7h] BYREF
  __int64 v54[7]; // [rsp+E8h] [rbp+1Fh] BYREF

  v4 = 0LL;
  v52 = a4;
  v5 = *a2 == 35;
  v6 = a3;
  LODWORD(v37) = a3;
  v7 = a2;
  v9 = 0;
  if ( v5 )
  {
    LOBYTE(a2) = *(_BYTE *)(a1 + 1234) == 0;
    sub_18031D108(a1 - 128, a2, 0LL, 4LL);
    v10 = -1;
    pv = 0LL;
    v37 = 0LL;
    if ( *(_QWORD *)(a1 + 280) )
    {
      v11 = *(_QWORD *)(a1 + 112);
      v10 = **(_DWORD **)(a1 + 272);
      sub_180008184(&v37);
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 328LL))(
             v11,
             **(unsigned int **)(a1 + 272),
             &v37);
      if ( v9 >= 0 )
      {
        v12 = *(_QWORD *)(a1 + 144);
        CoTaskMemFree(pv);
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v12 + 32LL))(
               v12,
               **(unsigned int **)(a1 + 272),
               &pv);
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 120) + 704LL))(a1 - 120, 0LL);
    }
    v13 = *(_QWORD *)(a1 + 160);
    if ( v13 )
      (*(void (__fastcall **)(_QWORD, LPVOID, __int64, _QWORD, int, _QWORD, _QWORD))(*(_QWORD *)v13 + 96LL))(
        *(_QWORD *)(a1 + 160),
        pv,
        v37,
        v10,
        -1,
        *(_QWORD *)(a1 + 112),
        *((_QWORD *)v7 + 1));
    sub_180008184(&v37);
    CoTaskMemFree(pv);
    goto LABEL_53;
  }
  if ( *a2 != 36 )
  {
    if ( *a2 == 26 )
    {
      sub_180316AB4(a1 - 128);
      goto LABEL_54;
    }
    v14 = 0LL;
    v44 = 0LL;
    v15 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    if ( *(_QWORD *)(a1 + 280) )
    {
      do
      {
        v16 = *(_QWORD *)(*(_QWORD *)(a1 + 272) + 8 * v4);
        if ( (unsigned __int8)sub_180319888(a1 - 128, (unsigned int)v16, *((_QWORD *)v7 + 1)) )
        {
          if ( v15 != v47 || (v17 = sub_18051ECDC(&v44, v15 + 1), v15 = v45, v14 = v44, v17 >= 0) )
          {
            v45 = ++v15;
            v18 = (_QWORD *)(v14 + 8 * (v15 - 1));
            if ( v18 )
              *v18 = v16;
          }
        }
        ++v4;
      }
      while ( v4 < *(_QWORD *)(a1 + 280) );
    }
    (*(void (__fastcall **)(__int64, __int64, __int64, LPVOID *))(*(_QWORD *)(a1 - 120) + 64LL))(
      a1 - 120,
      1LL,
      4LL,
      &pv);
    v40 = 0LL;
    v19 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v48 = 0LL;
    if ( !v15 )
    {
LABEL_46:
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID *, _QWORD, __int64))(**(_QWORD **)(a1 + 112) + 120LL))(
             *(_QWORD *)(a1 + 112),
             *(_QWORD *)(a1 + 880),
             &v40,
             *((_QWORD *)v7 + 1),
             v52);
      if ( v9 == -2147483638 )
        v9 = 0;
LABEL_48:
      (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)(a1 - 120) + 72LL))(a1 - 120, &pv);
      v31 = v40;
      v32 = 0LL;
      if ( v40 )
      {
        for ( i = 0LL; i < v41; v32 += 32LL )
        {
          sub_18030B954((__int64)v31 + v32);
          v31 = v40;
          ++i;
        }
        CoTaskMemFree(v31);
        v40 = 0LL;
      }
      v41 = 0LL;
      v43 = 0LL;
      sub_1801E312C((__int64)&v44);
      v6 = v37;
LABEL_53:
      if ( v9 < 0 )
        goto LABEL_59;
      goto LABEL_54;
    }
    LODWORD(v20) = v52;
    while ( 1 )
    {
      if ( v9 < 0 )
        goto LABEL_48;
      v9 = -2147316575;
      if ( v19 < v15 )
      {
        v20 = *(_QWORD *)(v14 + 8 * v19);
        v9 = 0;
      }
      v38 = 0LL;
      if ( v9 >= 0 )
      {
        v21 = *(_QWORD *)(a1 + 112);
        sub_180008184(&v38);
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v21 + 328LL))(
               v21,
               (unsigned int)v20,
               &v38);
      }
      v49 = 0LL;
      v50 = 0LL;
      v51 = 0LL;
      if ( v9 >= 0 )
      {
        v22 = *(_QWORD *)(a1 + 144);
        sub_1800C57DC((__int64)&v49);
        v50 = -1LL;
        v51 = -1LL;
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v22 + 32LL))(
               v22,
               (unsigned int)v20,
               &v49);
      }
      memset(v53, 0, sizeof(v53));
      v54[0] = 0LL;
      if ( v9 >= 0 )
      {
        sub_1800C5A2C(v53, &v49);
        sub_180006C98(v54, &v38);
        v25 = v41;
        v9 = 0;
        if ( v41 != v43 )
          goto LABEL_33;
        v9 = sub_1803FF020(&v40, v41 + 1, v23, v24);
        if ( v9 >= 0 )
          break;
      }
LABEL_35:
      v39 = 0LL;
      if ( v9 >= 0 )
      {
        v35 = v20;
        v28 = sub_18030546C(a1 - 128);
        v29 = 0LL;
        v9 = sub_1802EE768(v28 + 216, (__int64)&v35, &v39);
        if ( v9 >= 0 )
        {
          if ( *(_QWORD *)(a1 + 160) )
          {
            v35 = -1;
            if ( sub_18030546C(a1 - 128) )
            {
              v30 = sub_18030546C(a1 - 128);
              v29 = (__int64 (__fastcall ***)(_QWORD))sub_180309A9C(v30, v20);
            }
            if ( v29 )
              v35 = (**v29)(v29);
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, int, _QWORD, _QWORD))(**(_QWORD **)(a1 + 160) + 96LL))(
              *(_QWORD *)(a1 + 160),
              v53[0],
              v54[0],
              (unsigned int)v20,
              v35,
              *(_QWORD *)(a1 + 112),
              *((_QWORD *)v7 + 1));
            v39 = sub_18030A118(v39);
            if ( v39 )
              (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, int))(**(_QWORD **)(a1 + 160) + 80LL))(
                *(_QWORD *)(a1 + 160),
                (unsigned int)v20,
                v39,
                *(_QWORD *)(a1 + 120),
                3);
          }
        }
      }
      sub_18030B954((__int64)v53);
      sub_1800C57DC((__int64)&v49);
      sub_180008184(&v38);
      v14 = v44;
      v19 = v48 + 1;
      v48 = v19;
      if ( v19 >= v15 )
      {
        if ( v9 < 0 )
          goto LABEL_48;
        goto LABEL_46;
      }
    }
    v25 = v41;
LABEL_33:
    v41 = v25 + 1;
    v26 = (char *)v40 + 32 * v25;
    if ( v26 )
    {
      *v26 = 0LL;
      v26[1] = 0LL;
      v26[2] = 0LL;
      v27 = v26 + 3;
      v26[3] = 0LL;
      sub_18004C518((__int64)v26, v53);
      sub_180006C98(v27, v54);
    }
    goto LABEL_35;
  }
  LOBYTE(a2) = *(_BYTE *)(a1 + 1243) == 0;
  sub_18031D630(a1 - 128, a2);
LABEL_54:
  if ( (v7[6] & 4) != 0 || *v7 == 26 )
  {
    if ( *((char *)v7 + 24) < 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 112) + 88LL))(a1 - 112);
  }
  else
  {
    sub_180316AB4(a1 - 128);
  }
LABEL_59:
  *(_DWORD *)(a1 + 1208) = 38;
  if ( (v7[6] & 0x40) != 0 && (unsigned int)(v6 - 1) <= 1 && *(_BYTE *)(a1 + 1234) )
  {
    if ( (v7[6] & 4) != 0 )
      *(_DWORD *)(a1 + 1208) = *v7;
    else
      sub_18031D108(a1 - 128, 0LL, 0LL, 4LL);
  }
  return (unsigned int)v9;
}
