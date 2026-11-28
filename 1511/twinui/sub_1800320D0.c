/*
 * XREFs of sub_1800320D0 @ 0x1800320D0
 * Callers:
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 *     sub_18002FFD0 @ 0x18002FFD0 (sub_18002FFD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800310CC @ 0x1800310CC (sub_1800310CC.c)
 *     sub_180031334 @ 0x180031334 (sub_180031334.c)
 *     sub_180031740 @ 0x180031740 (sub_180031740.c)
 *     sub_180076790 @ 0x180076790 (sub_180076790.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180123E40 @ 0x180123E40 (sub_180123E40.c)
 *     sub_18012BA00 @ 0x18012BA00 (sub_18012BA00.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18014A34C @ 0x18014A34C (sub_18014A34C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801DFB8C @ 0x1801DFB8C (sub_1801DFB8C.c)
 */

__int64 __fastcall sub_1800320D0(__int64 a1, unsigned int a2, __int64 a3)
{
  volatile signed __int32 *v4; // r13
  __int64 v6; // r15
  void (__fastcall *v7)(__int64); // rbx
  _DWORD *v8; // rbx
  _DWORD *v9; // rsi
  __int64 (__fastcall *v10)(); // rdi
  int v11; // eax
  __int64 v12; // rbx
  __int64 v13; // r8
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdi
  __int64 v17; // r15
  int v18; // esi
  _OWORD *v19; // rbx
  __int64 (__fastcall *v20)(); // rdi
  __int128 *v21; // r15
  volatile signed __int32 *v22; // rax
  volatile signed __int32 *v23; // rdi
  __int64 v24; // rsi
  __int128 v25; // xmm0
  void (__fastcall *v26)(volatile signed __int32 *); // rbx
  __int64 v27; // rdi
  __int64 v28; // rbx
  __int64 v29; // r12
  _QWORD *v30; // rbx
  __int64 (__fastcall *v31)(_DWORD, unsigned int, _DWORD, _DWORD, __int64); // rdi
  __int64 v32; // r10
  unsigned __int64 v33; // rdx
  int v34; // r11d
  unsigned __int64 v35; // r9
  _QWORD *v36; // rcx
  _DWORD *v37; // r8
  int v38; // edi
  int v39; // esi
  char v40; // bl
  _DWORD *v41; // rbx
  __int64 (__fastcall *v42)(); // rdi
  int v43; // eax
  __int64 v44; // rax
  _DWORD *v45; // rdi
  __int64 (__fastcall *v46)(); // rbx
  __int64 v47; // rax
  volatile signed __int32 *v48; // rdi
  __int64 (__fastcall *v49)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v51)(); // rbx
  __int64 v52; // r14
  __int64 v53; // r15
  HTHUMBNAIL *v54; // r14
  __int64 v55; // rax
  unsigned __int64 v56; // rbx
  void *v57; // rcx
  __int64 v58; // r15
  __int64 v59; // rdx
  __int64 (__fastcall *v60)(); // rbx
  __int64 v61; // r14
  void *v62; // r14
  _QWORD *v63; // rbx
  void (__fastcall *v64)(_QWORD, void *); // r15
  __int64 v65; // rdx
  _QWORD *v66; // rdx
  __int64 v67; // r9
  __int64 v68; // rdx
  int v69; // eax
  __int64 v70; // r14
  int v71; // [rsp+20h] [rbp-E0h]
  __int64 v72; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v73; // [rsp+58h] [rbp-A8h]
  _DWORD *v74; // [rsp+60h] [rbp-A0h]
  __int64 v75; // [rsp+68h] [rbp-98h]
  __int64 v76; // [rsp+70h] [rbp-90h]
  __int64 v77; // [rsp+78h] [rbp-88h]
  __int64 v78; // [rsp+80h] [rbp-80h]
  __int64 v79; // [rsp+88h] [rbp-78h] BYREF
  __int64 v80; // [rsp+90h] [rbp-70h] BYREF
  __int64 v81; // [rsp+98h] [rbp-68h] BYREF
  __int64 v82; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v83; // [rsp+A8h] [rbp-58h]
  __int128 v84; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v85; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v86; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v87[5]; // [rsp+E0h] [rbp-20h] BYREF
  void *retaddr; // [rsp+158h] [rbp+58h]

  v4 = (volatile signed __int32 *)(a1 - 16);
  v76 = a1;
  v73 = (volatile signed __int32 *)(a1 - 16);
  v6 = a1;
  if ( a1 != 16 )
  {
    v7 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL);
    if ( (char *)v7 == (char *)sub_180096DC0 )
      _InterlockedIncrement(v4 + 143);
    else
      v7(a1 - 16);
  }
  v8 = (_DWORD *)*((_QWORD *)v4 + 55);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 8LL))(*((_QWORD *)v4 + 55));
  v74 = v8;
  v9 = v8;
  if ( v8 )
  {
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 8LL))(v8);
    v9 = v74;
  }
  v75 = 0LL;
  if ( v9 )
  {
    v10 = *(__int64 (__fastcall **)())(*(_QWORD *)v9 + 24LL);
    if ( v10 == sub_18007D060 )
    {
      if ( ++v9[29] == 1 )
      {
        v58 = *((_QWORD *)v9 + 2);
        if ( v58 && *((_QWORD *)v9 + 3) )
        {
          memset(v87, 0, sizeof(v87));
          (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v58 + 40LL))(v58, v87);
          *((double *)v9 + 15) = (double)SLODWORD(v87[4]) / (double)SLODWORD(v87[3]);
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)v9 + 3) + 72LL))(
            *((_QWORD *)v9 + 3),
            v59,
            0LL);
        }
        v6 = v76;
      }
    }
    else
    {
      ((void (__fastcall *)(_DWORD *, __int128 *))v10)(v9, &xmmword_1805EE448);
    }
    if ( v75 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 24LL))(v75);
  }
  if ( v8 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 16LL))(v8);
  v11 = sub_180031740(v4);
  if ( v11 < 0 )
  {
    v67 = (unsigned int)v11;
    v68 = 643LL;
LABEL_117:
    sub_180145174(retaddr, v68, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v67);
    sub_1800CE624(v6 + 488);
    sub_1801DFB8C(v4);
    v18 = -2147024882;
    goto LABEL_62;
  }
  if ( *((_QWORD *)v4 + 63) )
    goto LABEL_23;
  v12 = *((_QWORD *)v4 + 22);
  v81 = v12;
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  v82 = v12;
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  sub_1800CE624(v4 + 126);
  v14 = sub_1800310CC((__int64)v4, (__int64)(v4 + 140), v13, (_QWORD *)v4 + 63, v71, &v82);
  v15 = v14;
  if ( v14 < 0 )
  {
    sub_1800E45D0(retaddr, 839LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v14);
    sub_180008184(&v81);
    v67 = v15;
    v68 = 644LL;
    goto LABEL_117;
  }
  sub_180008184(&v81);
LABEL_23:
  v16 = *((_QWORD *)v4 + 58);
  v17 = 0LL;
  v72 = 0LL;
  v78 = 0LL;
  v77 = 0LL;
  v18 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, &v72);
  if ( v18 >= 0 )
  {
    v19 = (_OWORD *)*((_QWORD *)v4 + 55);
    v20 = *(__int64 (__fastcall **)())(*(_QWORD *)v19 + 112LL);
    if ( v20 == sub_18007D2D0 )
    {
      v21 = &v86;
      v86 = v19[8];
    }
    else
    {
      v21 = (__int128 *)((__int64 (__fastcall *)(_QWORD, __int128 *))v20)(*((_QWORD *)v4 + 55), &v86);
    }
    v83 = 0LL;
    v22 = (volatile signed __int32 *)operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v23 = v22;
    if ( v22 )
    {
      v24 = qword_18075FC18;
      *(_QWORD *)v22 = &off_1806581A0;
      *(_QWORD *)v22 = off_1805F9B60;
      *((_DWORD *)v22 + 3) = 1;
      if ( v24 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
      *(_QWORD *)v23 = off_1805F9B20;
      v25 = *v21;
      *((_DWORD *)v23 + 8) = a2;
      *((_BYTE *)v23 + 36) = 0;
      *((_OWORD *)v23 + 1) = v25;
      v18 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *, _QWORD))(*(_QWORD *)v72 + 128LL))(
              v72,
              v23,
              0LL);
      v83 = 0LL;
      v26 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL);
      if ( (char *)v26 == (char *)sub_1800FE810 )
      {
        if ( _InterlockedExchangeAdd(v23 + 3, 0xFFFFFFFF) == 1 )
        {
          v51 = *(__int64 (__fastcall **)())(*(_QWORD *)v23 + 56LL);
          if ( v51 == sub_180130810 )
          {
            *((_DWORD *)v23 + 3) = -1073741823;
            operator delete((void *)v23);
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64))v51)(v23, 1LL);
          }
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        }
        v17 = v77;
      }
      else
      {
        v26(v23);
        v17 = v78;
      }
      if ( v18 >= 0 )
      {
        if ( a3 )
          v18 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v72 + 160LL))(
                  v72,
                  a3,
                  0LL,
                  0LL);
        if ( v18 >= 0 )
        {
          v27 = v72;
          if ( v72 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 8LL))(v72);
            v27 = v72;
          }
          v77 = v27;
          v18 = 0;
          v17 = v27;
          goto LABEL_39;
        }
      }
    }
    else
    {
      v17 = v78;
      v18 = -2147024882;
    }
  }
  v27 = v72;
LABEL_39:
  if ( v27 )
  {
    v72 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  if ( v18 < 0 )
  {
    sub_1800E45D0(retaddr, 652LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v18);
  }
  else
  {
    v28 = v76;
    sub_180031334((__int64)v4, a2, 1, v17, *(_QWORD *)(v76 + 464));
    v29 = *(_QWORD *)(v28 + 488);
    v30 = (_QWORD *)*((_QWORD *)v4 + 55);
    v31 = *(__int64 (__fastcall **)(_DWORD, unsigned int, _DWORD, _DWORD, __int64))(*v30 + 72LL);
    if ( v31 == sub_18007CF30 )
    {
      v32 = 0LL;
      v33 = 0LL;
      v80 = 0LL;
      v34 = -2147023728;
      v79 = 0LL;
      v35 = v30[7];
      if ( v35 )
      {
        v36 = (_QWORD *)v30[6];
        while ( 1 )
        {
          v37 = (_DWORD *)*v36;
          if ( *(_DWORD *)*v36 == a2 && **((_DWORD **)v37 + 1) == 2 )
            break;
          ++v33;
          ++v36;
          if ( v33 >= v35 )
            goto LABEL_50;
        }
        v32 = *((_QWORD *)v37 + 1);
        v80 = v32;
        v34 = 0;
        v79 = *((_QWORD *)v37 + 2);
      }
    }
    else
    {
      v69 = v31(v30, a2, 2LL, &v80, (__int64)&v79);
      v32 = v80;
      v34 = v69;
    }
LABEL_50:
    if ( v34 >= 0 )
    {
      v38 = *(_DWORD *)(v32 + 8);
      v39 = *(_DWORD *)(v32 + 12);
      v84 = 0LL;
      v85 = 0LL;
      *(double *)&v84 = *(float *)(v32 + 24);
      *(double *)&v85 = *(float *)(v32 + 20);
      if ( (*(_BYTE *)(v32 + 16) & 2) != 0 )
      {
        v40 = 1;
        v34 = sub_180076790((_DWORD)v4, 0, 0, 0, v17, v29, (__int64)&v84, 1, 0);
      }
      else
      {
        v40 = 0;
      }
      if ( v34 >= 0 )
        sub_180076790((_DWORD)v4, v38, v39, v79, v17, v29, (__int64)&v85, 1, v40);
    }
    v41 = *(_DWORD **)(v76 + 424);
    v42 = *(__int64 (__fastcall **)())(*(_QWORD *)v41 + 64LL);
    if ( v42 == sub_18007D010 )
    {
      if ( !v41[29] )
        sub_18014A34C(v41 - 16, v33);
    }
    else
    {
      ((void (__fastcall *)(_QWORD, unsigned __int64))v42)(*(_QWORD *)(v76 + 424), v33);
    }
    v43 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, _QWORD))(*(_QWORD *)v17 + 96LL))(v17, v33, 0LL);
    v18 = v43;
    if ( v43 < 0 )
      sub_1800E45D0(retaddr, 655LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v43);
  }
  if ( v17 )
  {
    v44 = *(_QWORD *)v17;
    v77 = 0LL;
    (*(void (__fastcall **)(__int64))(v44 + 16))(v17);
  }
LABEL_62:
  v45 = v74;
  if ( v74 )
  {
    v46 = *(__int64 (__fastcall **)())(*(_QWORD *)v74 + 32LL);
    if ( v46 == sub_18007C380
      && (v47 = *(_QWORD *)v74, --v74[29], v46 = *(__int64 (__fastcall **)())(v47 + 40), v46 == sub_18007CE00) )
    {
      if ( !v45[29] )
      {
        v52 = *((_QWORD *)v45 + 2);
        if ( v52 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v52 + 24LL))(*((_QWORD *)v45 + 2));
          v53 = 0LL;
          *((_OWORD *)v45 + 8) = xmmword_1805EE448;
          v54 = (HTHUMBNAIL *)*((_QWORD *)v45 + 10);
          v55 = *((_QWORD *)v45 + 11);
          v56 = (unsigned __int64)(8 * v55 + 7) >> 3;
          if ( v54 > &v54[v55] )
            v56 = 0LL;
          if ( v56 )
          {
            do
            {
              DwmUnregisterThumbnail(*v54);
              ++v53;
              ++v54;
            }
            while ( v53 != v56 );
          }
          v57 = (void *)*((_QWORD *)v45 + 10);
          if ( v57 )
          {
            CoTaskMemFree(v57);
            *((_QWORD *)v45 + 10) = 0LL;
          }
          *((_QWORD *)v45 + 11) = 0LL;
          *((_QWORD *)v45 + 13) = 0LL;
        }
      }
    }
    else
    {
      ((void (__fastcall *)(_DWORD *, _QWORD))v46)(v45, 0LL);
    }
    v45 = v74;
  }
  if ( v75 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 32LL))(v75);
    v70 = v75;
    v45 = v74;
    if ( v75 )
    {
      v75 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
      v45 = v74;
    }
  }
  if ( v45 )
  {
    v74 = 0LL;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v45 + 16LL))(v45);
  }
  v48 = v73;
  if ( v73 )
  {
    v73 = 0LL;
    v49 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL);
    if ( (char *)v49 != (char *)sub_180096DE0 )
      goto LABEL_93;
    if ( _InterlockedExchangeAdd(v48 + 143, 0xFFFFFFFF) != 1 )
      return (unsigned int)v18;
    v60 = *(__int64 (__fastcall **)())(*(_QWORD *)v48 + 56LL);
    if ( v60 == sub_18009BF80 )
      goto LABEL_90;
    if ( v60 == sub_1800FEB80 )
    {
      v61 = *((_QWORD *)v48 + 72);
      if ( v61 )
      {
        *((_QWORD *)v48 + 72) = 0LL;
LABEL_98:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
      }
    }
    else
    {
      if ( v60 != sub_1800FF2B0 )
      {
        if ( (char *)v60 == (char *)sub_18012BA00 )
          sub_18012BA00(v48, 1LL);
        else
          ((void (__fastcall *)(volatile signed __int32 *, __int64))v60)(v48, 1LL);
        goto LABEL_91;
      }
      v62 = (void *)*((_QWORD *)v48 + 74);
      *(_QWORD *)v48 = off_1805F9E80;
      *((_QWORD *)v48 + 2) = off_1805F9D98;
      *((_QWORD *)v48 + 3) = off_1805EE928;
      if ( v62 )
      {
        v63 = (_QWORD *)*((_QWORD *)v48 + 55);
        v64 = *(void (__fastcall **)(_QWORD, void *))(*v63 + 120LL);
        if ( (char *)v64 == (char *)&sub_18007CFB0 )
        {
          v65 = v63[11];
          if ( v65 == v63[13] && (int)sub_180123E40(v63 + 10, v65 + 1) < 0 )
          {
            DwmUnregisterThumbnail(v62);
          }
          else
          {
            v66 = (_QWORD *)(v63[10] + 8 * v63[11]++);
            if ( v66 )
              *v66 = v62;
          }
        }
        else
        {
          v64(*((_QWORD *)v48 + 55), v62);
        }
        *((_QWORD *)v48 + 74) = 0LL;
      }
      v61 = *((_QWORD *)v48 + 76);
      if ( v61 )
      {
        *((_QWORD *)v48 + 76) = 0LL;
        goto LABEL_98;
      }
    }
LABEL_90:
    *((_DWORD *)v48 + 143) = -1073741823;
    sub_180077060(v48);
    operator delete((void *)v48);
LABEL_91:
    v48 = (volatile signed __int32 *)qword_18075FC18;
    if ( !qword_18075FC18 )
      return (unsigned int)v18;
    v49 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_93:
    v49(v48);
  }
  return (unsigned int)v18;
}
