/*
 * XREFs of sub_180345528 @ 0x180345528
 * Callers:
 *     sub_180342DD0 @ 0x180342DD0 (sub_180342DD0.c)
 *     sub_18034815C @ 0x18034815C (sub_18034815C.c)
 * Callees:
 *     sub_18004C550 @ 0x18004C550 (sub_18004C550.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802CC338 @ 0x1802CC338 (sub_1802CC338.c)
 *     sub_180309F88 @ 0x180309F88 (sub_180309F88.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_18030A2A8 @ 0x18030A2A8 (sub_18030A2A8.c)
 *     sub_180342B94 @ 0x180342B94 (sub_180342B94.c)
 *     sub_180343EAC @ 0x180343EAC (sub_180343EAC.c)
 *     sub_180344758 @ 0x180344758 (sub_180344758.c)
 *     sub_180344D8C @ 0x180344D8C (sub_180344D8C.c)
 *     sub_180344EAC @ 0x180344EAC (sub_180344EAC.c)
 *     sub_18034518C @ 0x18034518C (sub_18034518C.c)
 *     sub_180346AEC @ 0x180346AEC (sub_180346AEC.c)
 *     sub_180346B0C @ 0x180346B0C (sub_180346B0C.c)
 *     sub_180346BB4 @ 0x180346BB4 (sub_180346BB4.c)
 *     sub_180346DA0 @ 0x180346DA0 (sub_180346DA0.c)
 *     sub_180347738 @ 0x180347738 (sub_180347738.c)
 *     sub_1803477B4 @ 0x1803477B4 (sub_1803477B4.c)
 */

__int64 __fastcall sub_180345528(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // r13
  int v5; // esi
  unsigned int v6; // eax
  _DWORD *v7; // r12
  __int64 v8; // rax
  bool v9; // zf
  unsigned __int64 v10; // r13
  unsigned int v11; // esi
  __int64 v12; // rdi
  __int64 v13; // rdi
  unsigned int v14; // edx
  __int64 v15; // rdi
  __int64 v16; // rcx
  int v17; // esi
  __int64 v18; // rdx
  char v19; // al
  __int64 v20; // rsi
  unsigned __int64 v21; // rbx
  void (__fastcall *v22)(__int64, _QWORD, __int64, _QWORD, _DWORD, int, unsigned __int64, __int64); // rdi
  char v23; // al
  __int64 v24; // rax
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rdi
  __int64 v28; // r8
  __int64 *v29; // rdi
  __int64 v30; // rdx
  __int64 v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // rbx
  __int64 v35; // [rsp+38h] [rbp-C8h]
  int v36; // [rsp+40h] [rbp-C0h]
  int v37; // [rsp+44h] [rbp-BCh]
  int v38; // [rsp+48h] [rbp-B8h]
  __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v40; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v41; // [rsp+70h] [rbp-90h]
  __int128 v42; // [rsp+80h] [rbp-80h]
  __int64 v43; // [rsp+90h] [rbp-70h]
  int v44; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-58h]
  __int64 v46; // [rsp+B0h] [rbp-50h]
  int v47; // [rsp+B8h] [rbp-48h]
  int v48; // [rsp+BCh] [rbp-44h]
  int v49; // [rsp+C0h] [rbp-40h]
  int v50; // [rsp+C4h] [rbp-3Ch]
  int v51; // [rsp+C8h] [rbp-38h]
  int v52; // [rsp+CCh] [rbp-34h]
  __int64 v53; // [rsp+D0h] [rbp-30h]
  __int128 v54; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v55; // [rsp+E8h] [rbp-18h]
  __int128 v56; // [rsp+F8h] [rbp-8h]
  __int64 v57; // [rsp+108h] [rbp+8h]
  __int64 v58; // [rsp+150h] [rbp+50h] BYREF
  __int64 v59; // [rsp+158h] [rbp+58h]
  unsigned int v60; // [rsp+168h] [rbp+68h] BYREF

  v59 = a2;
  v3 = a2;
  v5 = 0;
  v36 = 0;
  if ( !*(_BYTE *)(a1 + 440) || a3 )
  {
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_180659470);
    *(_BYTE *)(a1 + 443) = 0;
    *(_DWORD *)(a1 + 612) = 4;
    *(_DWORD *)(v3 + 32) += *(_DWORD *)(a1 + 340);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 648LL))(*(_QWORD *)(a1 + 224), 0LL);
    v6 = *(_DWORD *)(a1 + 256);
    v60 = v6;
    if ( v6 != -1 )
    {
      v7 = (_DWORD *)(a1 + 348);
      if ( *(_DWORD *)(a1 + 348) != -1
        && (*v7 != v6 || *(_BYTE *)(a1 + 357))
        && (*(_BYTE *)(a1 + 441)
         || !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 176LL))(*(_QWORD *)(a1 + 24)))
        && !*(_BYTE *)(a1 + 442)
        && !*(_BYTE *)(v3 + 48) )
      {
        goto LABEL_19;
      }
    }
    if ( *(_BYTE *)(v3 + 48) )
    {
      v8 = sub_18030A118(*(_QWORD *)(v3 + 56));
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 168LL))(v8);
    }
    v5 = sub_180344EAC(a1, *(_QWORD *)(v3 + 56), (__int64)&v60);
    if ( v5 < 0
      || (*(_DWORD *)(a1 + 256) = v60,
          v7 = (_DWORD *)(a1 + 348),
          LOBYTE(v58) = 0,
          v36 = sub_180343EAC(
                  a1,
                  v3,
                  (_DWORD *)(a1 + 348),
                  (_DWORD *)(a1 + 352),
                  (_BYTE *)(a1 + 356),
                  &v58,
                  (_BYTE *)(a1 + 358)),
          v5 = v36,
          v36 < 0) )
    {
      sub_18034518C(a1, 0);
    }
    else
    {
LABEL_19:
      v9 = *(_QWORD *)(a1 + 624) == 0LL;
      v58 = 0LL;
      if ( !v9 )
      {
        v10 = v58;
        do
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 224) + 664LL))(
            *(_QWORD *)(a1 + 224),
            *(unsigned int *)(*(_QWORD *)(a1 + 616) + 4 * v10++),
            1LL,
            0LL);
        while ( v10 < *(_QWORD *)(a1 + 624) );
        v3 = v59;
      }
      sub_1801E312C(a1 + 616);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 232) + 232LL))(*(_QWORD *)(a1 + 232), v60);
      sub_180344758(a1, v60);
      sub_1803477B4(a1, *(_QWORD *)(v3 + 56), 0LL);
      v11 = v60;
      *(_DWORD *)(a1 + 256) = -1;
      if ( *v7 == v11 && *(_BYTE *)(a1 + 357) && !*(_BYTE *)(a1 + 441) )
      {
        v12 = *(_QWORD *)(a1 + 224);
        *(_QWORD *)&v42 = -1LL;
        LODWORD(v40) = 0;
        *((_QWORD *)&v40 + 1) = 0LL;
        *(_QWORD *)&v41 = 0LL;
        *((_QWORD *)&v41 + 1) = 0x100000000LL;
        *((_QWORD *)&v42 + 1) = 0x100000000LL;
        v43 = 0LL;
        v36 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v12 + 32LL))(
                v12,
                v11,
                0LL,
                &v40,
                0LL,
                0LL);
        v5 = v36;
        v48 = 1;
        v49 = -1;
        v44 = 0;
        v45 = 0LL;
        v46 = 0LL;
        v47 = 0;
        v50 = -1;
        v51 = 0;
        v52 = 1;
        v53 = 0LL;
        if ( v36 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64, int *))(**(_QWORD **)(a1 + 224) + 64LL))(
                 *(_QWORD *)(a1 + 224),
                 &v40,
                 1LL,
                 &v44);
          v36 = v5;
          if ( v5 >= 0 )
            *v7 = v44;
        }
      }
      else
      {
        v5 = v36;
      }
      v13 = *(_QWORD *)(a1 + 224);
      *(_QWORD *)&v56 = -1LL;
      LODWORD(v54) = 0;
      *((_QWORD *)&v54 + 1) = 0LL;
      *(_QWORD *)&v55 = 0LL;
      *((_QWORD *)&v55 + 1) = 0x100000000LL;
      *((_QWORD *)&v56 + 1) = 0x100000000LL;
      v57 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v13 + 32LL))(
             v13,
             (unsigned int)*v7,
             0LL,
             &v54,
             0LL,
             0LL) >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 576LL))(
               *(_QWORD *)(a1 + 224),
               *((_QWORD *)&v54 + 1),
               0LL);
        v36 = v5;
      }
      if ( *v7 != v60 || *(_BYTE *)(a1 + 441) && *(_BYTE *)(a1 + 356) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 104LL))(
          *(_QWORD *)(a1 + 24),
          *(_QWORD *)(v3 + 56));
        v48 = 1;
        v44 = 0;
        v49 = -1;
        v50 = -1;
        v45 = 0LL;
        v46 = 0LL;
        v47 = 0;
        v51 = 0;
        v52 = 1;
        v53 = 0LL;
        if ( (unsigned __int8)sub_180346AEC(a1) )
        {
          v15 = *(_QWORD *)(a1 + 224);
          LODWORD(v42) = v14;
          *(_QWORD *)((char *)&v42 + 4) = v14;
          LODWORD(v40) = 0;
          *((_QWORD *)&v40 + 1) = 0LL;
          *(_QWORD *)&v41 = 0LL;
          *((_QWORD *)&v41 + 1) = 0x100000000LL;
          HIDWORD(v42) = 1;
          v43 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v15 + 32LL))(
                 v15,
                 (unsigned int)*v7,
                 0LL,
                 &v40,
                 0LL,
                 0LL) >= 0
            && (*(int (__fastcall **)(_QWORD, __int64 *, __int64 *))(**(_QWORD **)(a1 + 232) + 240LL))(
                 *(_QWORD *)(a1 + 232),
                 &v39,
                 &v58) >= 0 )
          {
            v16 = v58;
            if ( *(_DWORD *)(a1 + 352) != 1 )
              v16 = v39;
            sub_180342B94(v16, (__int64)&v40 + 8, (__int64)&v44);
          }
        }
        v17 = 4;
        if ( (unsigned __int8)sub_180346AEC(a1) )
          v17 = 5;
        v37 = v17;
        v38 = 2;
        if ( *(_BYTE *)(a1 + 345) || *(_BYTE *)(a1 + 358) )
        {
          v40 = v54;
          v41 = v55;
          v42 = v56;
          v43 = v57;
          if ( !(unsigned __int8)sub_180346B0C(a1, &v40, v60) )
          {
            v17 |= 2u;
            v37 = v17;
          }
        }
        v39 = *(_QWORD *)(v3 + 40);
        if ( (int)sub_180346BB4(a1, v39, v60, &v58) >= 0 )
        {
          LOBYTE(v18) = v58;
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 272LL))(*(_QWORD *)(a1 + 24), v18);
        }
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 456LL))(*(_QWORD *)(a1 + 224), 0LL);
        if ( *(_BYTE *)(a1 + 446) && (v17 & 1) != 0 && sub_18004C550((_WORD **)(a1 + 416)) )
        {
          v19 = sub_180346AEC(a1);
          v20 = *(_QWORD *)(a1 + 232);
          v21 = (unsigned __int64)&v44 & -(__int64)(v19 != 0);
          v22 = *(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _DWORD, int, unsigned __int64, __int64))(*(_QWORD *)v20 + 144LL);
          v35 = *(_QWORD *)(a1 + 416);
        }
        else
        {
          v23 = sub_180346AEC(a1);
          v20 = *(_QWORD *)(a1 + 232);
          v21 = (unsigned __int64)&v44 & -(__int64)(v23 != 0);
          v22 = *(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _DWORD, int, unsigned __int64, __int64))(*(_QWORD *)v20 + 144LL);
          v35 = 0LL;
        }
        v22(v20, v60, a1 + 496, (unsigned int)*v7, *(_DWORD *)(a1 + 352), v37, v21, v35);
        if ( !*(_BYTE *)(a1 + 357) )
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 640LL))(*(_QWORD *)(a1 + 224), v60);
        v24 = sub_18030A2A8(*(_QWORD *)(v3 + 56));
        if ( v24 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 72LL))(v24);
        sub_180347738(a1, *(_QWORD *)(v3 + 56));
        v26 = sub_180344D8C(a1, v25);
        v27 = *(_QWORD *)(a1 + 232);
        LODWORD(v58) = v26;
        LOBYTE(v28) = 1;
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v27 + 288LL))(v27, a1 + 496, v28);
        sub_1801E312C(a1 + 496);
        v29 = *(__int64 **)(a1 + 224);
        v30 = *v29;
        LOBYTE(v30) = 1;
        (*(void (__fastcall **)(__int64 *, __int64))(*v29 + 456))(v29, v30);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 152LL))(
          *(_QWORD *)(a1 + 24),
          0LL,
          0LL,
          0LL);
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 56) + 272LL))(*(_QWORD *)(v3 + 56)) )
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 88LL))(
            *(_QWORD *)(a1 + 24),
            *(_QWORD *)(v3 + 56));
        v31 = sub_180309F88(*(_QWORD *)(v3 + 56));
        if ( v31 && sub_1802CC338() )
        {
          LOBYTE(v32) = 1;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 64LL))(v31, v32);
        }
        if ( !*(_BYTE *)(a1 + 441) )
          v38 = *(_BYTE *)(v3 + 49) != 0 ? 4 : 1;
        v33 = sub_18030A118(*(_QWORD *)(v3 + 56));
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD, int))(**(_QWORD **)(a1 + 240) + 112LL))(
          *(_QWORD *)(a1 + 240),
          v60,
          (unsigned int)v58,
          v33,
          *(_QWORD *)(a1 + 224),
          v38);
        if ( !*(_BYTE *)(v3 + 48) )
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 232) + 96LL))(*(_QWORD *)(a1 + 232), v60);
        sub_1800C57DC(a1 + 416);
        sub_180346DA0(a1, *(_QWORD *)(v3 + 56));
        v5 = v36;
      }
      else
      {
        sub_18034518C(a1, 0);
      }
    }
    *(_DWORD *)(a1 + 612) = 0;
    *(_BYTE *)(a1 + 441) = 0;
    *(_BYTE *)(a1 + 447) = 0;
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_180658DB0);
  }
  else
  {
    *(_BYTE *)(a1 + 443) = 1;
  }
  return (unsigned int)v5;
}
