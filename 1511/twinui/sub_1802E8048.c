/*
 * XREFs of sub_1802E8048 @ 0x1802E8048
 * Callers:
 *     sub_1802DBEBC @ 0x1802DBEBC (sub_1802DBEBC.c)
 *     sub_1802E7E88 @ 0x1802E7E88 (sub_1802E7E88.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D5EE8 @ 0x1802D5EE8 (sub_1802D5EE8.c)
 *     sub_1802D5F90 @ 0x1802D5F90 (sub_1802D5F90.c)
 *     sub_1802E87DC @ 0x1802E87DC (sub_1802E87DC.c)
 *     sub_180305DF0 @ 0x180305DF0 (sub_180305DF0.c)
 */

__int64 __fastcall sub_1802E8048(unsigned int *a1, unsigned int a2, int a3, unsigned int a4, unsigned int a5)
{
  int v5; // r14d
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rdi
  bool v12; // zf
  __int64 v13; // rdi
  _QWORD *v14; // r13
  char v15; // al
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rcx
  BOOL v19; // r14d
  unsigned int v20; // esi
  __int64 v21; // rcx
  unsigned int v22; // edi
  __int64 v23; // rsi
  unsigned int v24; // esi
  unsigned int v25; // r14d
  unsigned int v26; // esi
  unsigned int v28; // [rsp+30h] [rbp-28h]
  unsigned int v29; // [rsp+34h] [rbp-24h]
  unsigned int v30; // [rsp+38h] [rbp-20h]
  __int64 v31; // [rsp+40h] [rbp-18h] BYREF
  __int64 v32[2]; // [rsp+48h] [rbp-10h] BYREF
  __int64 v33; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v34; // [rsp+A8h] [rbp+50h]
  int v35; // [rsp+B0h] [rbp+58h]
  unsigned int v36; // [rsp+B8h] [rbp+60h]

  v36 = a4;
  v35 = a3;
  v5 = 0;
  *((_BYTE *)a1 + 6) = 1;
  v30 = *a1;
  if ( *a1 != a2 )
  {
    v8 = *((_QWORD *)a1 + 6);
    *((_BYTE *)a1 + 4) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 304LL))(v8);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 6) + 800LL))(*((_QWORD *)a1 + 6));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 6) + 736LL))(*((_QWORD *)a1 + 6));
    v9 = *((_QWORD *)a1 + 6);
    v32[0] = (__int64)sub_1805C2F60;
    LODWORD(v33) = 0;
    v34 = 0;
    v29 = 18;
    v28 = 4;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 728LL))(v9, 21000LL, 21000LL);
    switch ( a2 )
    {
      case 1u:
        v12 = *((_BYTE *)a1 + 5) == 0;
        v34 = 5;
        v5 = 5;
        if ( !v12 )
        {
          v5 = 13;
          *((_BYTE *)a1 + 5) = 0;
        }
        v13 = *((_QWORD *)a1 + 6);
        v28 = 2;
        LODWORD(v33) = 3;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 496LL))(v13, 2LL);
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)a1 + 6) + 728LL))(
          *((_QWORD *)a1 + 6),
          73856LL,
          73952LL);
        break;
      case 2u:
        v11 = *((_QWORD *)a1 + 6);
        v32[0] = (__int64)sub_1805C3030;
        v34 = 3;
        LODWORD(v33) = 4;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 496LL))(v11, 2LL);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 2) + 152LL))(*((_QWORD *)a1 + 2));
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)a1 + 6) + 728LL))(
          *((_QWORD *)a1 + 6),
          73824LL,
          73952LL);
        break;
      case 3u:
        v10 = *((_QWORD *)a1 + 6);
        v32[0] = (__int64)sub_1805C3100;
        v5 = 98;
        v29 = 22;
        LODWORD(v33) = 4;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 496LL))(v10, 2LL);
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)a1 + 6) + 728LL))(
          *((_QWORD *)a1 + 6),
          0x10000LL,
          73952LL);
        break;
    }
    v14 = a1 + 4;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)a1 + 2) + 232LL))(*((_QWORD *)a1 + 2), 7LL, 7LL);
    v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 6) + 752LL))(*((_QWORD *)a1 + 6));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 6) + 744LL))(
      *((_QWORD *)a1 + 6),
      (unsigned int)(v15 != 0) + 1);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 6) + 760LL))(*((_QWORD *)a1 + 6), (unsigned int)v33);
    sub_1802E87DC(a1, a2);
    v16 = *((_QWORD *)a1 + 2);
    v34 |= 8u;
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 48LL))(v16, v5 | 0x90u);
    v31 = 0LL;
    v5 = v17;
    if ( v17 >= 0 )
    {
      v19 = byte_18075D5C9 != 0;
      v20 = sub_18004C034(v18, 1);
      v22 = sub_18004C034(v21, 0);
      sub_180008184(&v31);
      v5 = ((__int64 (__fastcall *)(BOOL, _QWORD, _QWORD, _QWORD, __int64 *))v32[0])(
             v19,
             v20,
             v22,
             *((_QWORD *)a1 + 1),
             &v31);
      if ( v5 >= 0 )
      {
        v23 = *((_QWORD *)a1 + 5);
        if ( v23 )
          (*(void (__fastcall **)(_QWORD, bool))(*(_QWORD *)v23 + 32LL))(*((_QWORD *)a1 + 5), a2 == 3);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 4) + 264LL))(*((_QWORD *)a1 + 4), a2);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 7) + 24LL))(*((_QWORD *)a1 + 7), a2);
        if ( *((_QWORD *)a1 + 8) )
        {
          v33 = 0LL;
          if ( (int)sub_1802D5EE8((_QWORD *)a1 + 8, &v33) >= 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v33 + 24LL))(v33, v28);
          sub_180008184(&v33);
        }
      }
    }
    if ( !*a1 )
    {
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v14 + 40LL))(*v14, v31);
        if ( v5 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 6) + 56LL))(*((_QWORD *)a1 + 6), v31);
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v14 + 24LL))(*v14, 16LL, 0LL);
          v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)a1 + 3) + 72LL))(
                 *((_QWORD *)a1 + 3),
                 a2,
                 v36);
          if ( v5 >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 3) + 80LL))(*((_QWORD *)a1 + 3), a5);
            *a1 = a2;
LABEL_44:
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)a1 + 6) + 168LL))(
              *((_QWORD *)a1 + 6),
              v29,
              31LL);
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 6) + 176LL))(*((_QWORD *)a1 + 6), 3LL);
            (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 6) + 784LL))(*((_QWORD *)a1 + 6), a2);
            if ( (v30 != 3 || a2 != 2) && (v30 != 2 || a2 != 3) )
              (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v14 + 96LL))(*v14, 1LL);
            (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 6) + 536LL))(*((_QWORD *)a1 + 6), v34);
            v32[0] = 0LL;
            if ( (int)sub_1802D5F90((_QWORD *)a1 + 2, v32) >= 0 )
            {
              v33 = 0LL;
              sub_180008184(&v33);
              if ( (int)sub_180305DF0(v31, v32[0], &v33) >= 0 )
                (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 6) + 592LL))(*((_QWORD *)a1 + 6), v33);
              sub_180008184(&v33);
            }
            sub_180008184(v32);
            if ( *((_BYTE *)a1 + 4) )
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 240LL))(*v14);
          }
        }
      }
LABEL_55:
      sub_180008184(&v31);
      goto LABEL_56;
    }
    if ( v5 < 0 )
      goto LABEL_55;
    v24 = 2;
    if ( *a1 != 3 )
    {
      if ( a2 == 3 )
      {
LABEL_31:
        v25 = 0;
        if ( v35 == 1 )
        {
          v25 = 2;
        }
        else if ( v35 == 2 )
        {
          v25 = 3;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)*v14 + 24LL))(*v14, v24, v25, 1LL);
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)a1 + 3) + 72LL))(
               *((_QWORD *)a1 + 3),
               a2,
               v36);
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BD8(RegHandle, &stru_180659020, v24);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v14 + 40LL))(*v14, v31);
          if ( v5 >= 0 )
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 6) + 56LL))(*((_QWORD *)a1 + 6), v31);
        }
        *a1 = a2;
        if ( v5 < 0 )
          goto LABEL_55;
        v26 = -1;
        if ( a2 == 1 )
          v26 = a5;
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 3) + 80LL))(*((_QWORD *)a1 + 3), v26);
        goto LABEL_44;
      }
      v24 = 66;
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 272LL))(*v14) )
        v24 = 68;
    }
    if ( a2 != 3 && (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 6) + 88LL))(*((_QWORD *)a1 + 6)) )
      v24 |= 8u;
    goto LABEL_31;
  }
LABEL_56:
  *((_BYTE *)a1 + 6) = 0;
  return (unsigned int)v5;
}
