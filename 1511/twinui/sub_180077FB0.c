/*
 * XREFs of sub_180077FB0 @ 0x180077FB0
 * Callers:
 *     sub_1800812CC @ 0x1800812CC (sub_1800812CC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005D1D0 @ 0x18005D1D0 (sub_18005D1D0.c)
 *     sub_18005D3A8 @ 0x18005D3A8 (sub_18005D3A8.c)
 *     sub_18005D570 @ 0x18005D570 (sub_18005D570.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180123FD8 @ 0x180123FD8 (sub_180123FD8.c)
 *     sub_18012BA00 @ 0x18012BA00 (sub_18012BA00.c)
 *     sub_180135A3C @ 0x180135A3C (sub_180135A3C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801E3160 @ 0x1801E3160 (sub_1801E3160.c)
 *     sub_1801E31C8 @ 0x1801E31C8 (sub_1801E31C8.c)
 *     sub_1801E31E0 @ 0x1801E31E0 (sub_1801E31E0.c)
 *     sub_18027ADC0 @ 0x18027ADC0 (sub_18027ADC0.c)
 */

__int64 __fastcall sub_180077FB0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  void (__fastcall *v7)(__int64); // rbx
  _DWORD *v8; // rbx
  _DWORD *v9; // rsi
  __int64 (__fastcall *v10)(); // rdi
  __int64 v11; // rdi
  int v12; // eax
  int v13; // edi
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbx
  unsigned int *v17; // rsi
  bool v18; // zf
  __int64 v19; // rbx
  float v20; // xmm6_4
  unsigned int v21; // edi
  unsigned int *v22; // r12
  __int64 v23; // rdi
  float v24; // xmm6_4
  unsigned int v25; // ebx
  __int64 v26; // rcx
  _QWORD *v27; // rdx
  __int64 v28; // r14
  int v29; // eax
  _QWORD *v30; // rdx
  __int64 v31; // rsi
  int v32; // eax
  _QWORD **v33; // rcx
  _DWORD *v34; // rsi
  __int64 (__fastcall *v35)(); // rbx
  __int64 v36; // rax
  __int64 v37; // rsi
  _DWORD *v38; // rsi
  volatile signed __int32 *v39; // rsi
  __int64 (__fastcall *v40)(volatile signed __int32 *); // rbx
  __int64 v42; // rdi
  __int64 v43; // rdx
  __int64 v44; // r14
  __int64 v45; // r15
  HTHUMBNAIL *v46; // r14
  __int64 v47; // rax
  unsigned __int64 v48; // rbx
  void *v49; // rcx
  __int64 (__fastcall *v50)(); // rbx
  __int64 v51; // r14
  void *v52; // rbx
  __int64 v53; // r14
  void (__fastcall *v54)(_QWORD, void *); // r15
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // rdx
  _DWORD *v59; // rcx
  __int64 v60; // [rsp+20h] [rbp-A9h] BYREF
  volatile signed __int32 *v61; // [rsp+28h] [rbp-A1h]
  _DWORD *v62; // [rsp+30h] [rbp-99h]
  __int64 v63; // [rsp+38h] [rbp-91h]
  int v64; // [rsp+40h] [rbp-89h] BYREF
  int v65; // [rsp+44h] [rbp-85h] BYREF
  HTHUMBNAIL hThumbnailId; // [rsp+48h] [rbp-81h] BYREF
  __int64 v67; // [rsp+50h] [rbp-79h]
  __int64 v68; // [rsp+58h] [rbp-71h]
  char v69; // [rsp+60h] [rbp-69h]
  __int64 v70; // [rsp+68h] [rbp-61h]
  char v71; // [rsp+70h] [rbp-59h]
  _QWORD v72[5]; // [rsp+78h] [rbp-51h] BYREF
  void *retaddr; // [rsp+128h] [rbp+5Fh]

  v3 = a1 - 16;
  v61 = (volatile signed __int32 *)(a1 - 16);
  if ( a1 != 16 )
  {
    v7 = *(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL);
    if ( (char *)v7 == (char *)sub_180096DC0 )
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 572));
    else
      v7(a1 - 16);
  }
  v8 = *(_DWORD **)(v3 + 440);
  if ( v8 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 8LL))(v8);
  v62 = v8;
  if ( v8 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 8LL))(v8);
  v9 = v62;
  v63 = 0LL;
  if ( v62 )
  {
    v10 = *(__int64 (__fastcall **)())(*(_QWORD *)v62 + 24LL);
    if ( v10 == sub_18007D060 )
    {
      ++v62[29];
      if ( v9[29] == 1 )
      {
        v42 = *((_QWORD *)v9 + 2);
        v67 = v42;
        if ( v42 )
        {
          if ( *((_QWORD *)v9 + 3) )
          {
            memset(v72, 0, sizeof(v72));
            (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v42 + 40LL))(v67, v72);
            *((double *)v9 + 15) = (double)SLODWORD(v72[4]) / (double)SLODWORD(v72[3]);
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)v9 + 3) + 72LL))(
              *((_QWORD *)v9 + 3),
              v43,
              0LL);
          }
        }
      }
    }
    else
    {
      ((void (__fastcall *)(_DWORD *, __int128 *))v10)(v62, &xmmword_1805EE448);
    }
    if ( v63 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 24LL))(v63);
  }
  if ( v8 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 16LL))(v8);
  if ( !*(_QWORD *)(a1 + 144) )
  {
    v11 = *(_QWORD *)(a1 + 440);
    v60 = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, &v60);
    v13 = v12;
    if ( v12 < 0 )
    {
      v55 = 1129LL;
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 - 8) + 128LL))(
              *(_QWORD *)(a1 - 8),
              v60,
              0LL,
              0LL);
      v13 = v12;
      if ( v12 >= 0 )
      {
        v14 = v60;
        if ( *(_QWORD *)(a1 + 144) != v60 )
        {
          v15 = v60;
          if ( v60 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 8LL))(v60);
            v14 = v60;
          }
          v16 = *(_QWORD *)(a1 + 144);
          *(_QWORD *)(a1 + 144) = v15;
          if ( v16 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            v14 = v60;
          }
        }
        if ( v14 )
        {
          v60 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        goto LABEL_25;
      }
      v55 = 1130LL;
    }
    sub_1800E45D0(retaddr, v55, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v12);
    sub_180008184(&v60);
    goto LABEL_49;
  }
LABEL_25:
  v17 = (unsigned int *)(a1 + 288);
  v18 = *(_QWORD *)(a1 + 352) == 0LL;
  *(_DWORD *)(a1 + 296) = *(_DWORD *)a3;
  if ( !v18 )
    sub_1801E31C8(a1 + 288);
  v19 = *(_QWORD *)(a1 + 344);
  v20 = *(float *)(a3 + 8);
  v21 = *(_DWORD *)(a3 + 4);
  if ( v19 && (*v17 != v21 || *(float *)(a1 + 292) != v20) )
  {
    sub_180135A3C(&v65, (unsigned int)(int)(float)(v20 * 255.0), v21);
    sub_18005D1D0(v19, v65);
  }
  *(float *)(a1 + 292) = v20;
  v22 = (unsigned int *)(a1 + 168);
  *v17 = v21;
  v18 = *(_QWORD *)(a1 + 232) == 0LL;
  *(_DWORD *)(a1 + 176) = -*(_DWORD *)a2;
  if ( !v18 )
    sub_1801E31C8(a1 + 168);
  v23 = *(_QWORD *)(a1 + 224);
  v24 = *(float *)(a2 + 8);
  v25 = *(_DWORD *)(a2 + 4);
  if ( v23 && (*v22 != v25 || *(float *)(a1 + 172) != v24) )
  {
    sub_180135A3C(&v64, (unsigned int)(int)(float)(v24 * 255.0), v25);
    sub_18005D1D0(v23, v64);
  }
  *(float *)(a1 + 172) = v24;
  v26 = v3 + 304;
  *v22 = v25;
  if ( *(_QWORD *)(v3 + 480) )
  {
    sub_1801E31E0(v26, *(_QWORD *)(v3 + 32));
    sub_1801E31E0(v3 + 184, *(_QWORD *)(v3 + 32));
  }
  else
  {
    *(_QWORD *)(v3 + 316) = *(_QWORD *)(v3 + 32);
    *(_QWORD *)(v3 + 328) = *(_QWORD *)(v3 + 544);
    *(_QWORD *)(v3 + 336) = *(_QWORD *)(v3 + 552);
    if ( *(_QWORD *)(v3 + 368) )
      sub_1801E31C8(v26);
    *(_QWORD *)(v3 + 196) = *(_QWORD *)(v3 + 32);
    *(_QWORD *)(v3 + 208) = *(_QWORD *)(v3 + 544);
    *(_QWORD *)(v3 + 216) = *(_QWORD *)(v3 + 552);
    if ( *(_QWORD *)(v3 + 248) )
      sub_1801E31C8(v3 + 184);
  }
  if ( *(_QWORD *)(a1 + 352) )
    goto LABEL_42;
  v27 = *(_QWORD **)(a1 + 440);
  v28 = *(_QWORD *)(a1 + 144);
  v70 = a1 + 288;
  v29 = sub_18005D570((float *)(a1 + 288), v27);
  v13 = v29;
  if ( v29 < 0 )
  {
    v56 = 16LL;
  }
  else
  {
    if ( *(_QWORD *)(a1 + 328) )
    {
      sub_18027ADC0(a1 + 288);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 392) + 32LL))(*(_QWORD *)(a1 + 392));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 400) + 48LL))(*(_QWORD *)(a1 + 400));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 400) + 32LL))(*(_QWORD *)(a1 + 400));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 392) + 48LL))(*(_QWORD *)(a1 + 392));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 384) + 32LL))(*(_QWORD *)(a1 + 384));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 368) + 32LL))(*(_QWORD *)(a1 + 368));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 48LL))(*(_QWORD *)(a1 + 360));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 376) + 48LL))(*(_QWORD *)(a1 + 376));
    }
    v29 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v28 + 128LL))(
            v28,
            *(_QWORD *)(a1 + 352),
            0LL,
            0LL);
    v13 = v29;
    if ( v29 >= 0 )
    {
      v71 = 0;
LABEL_42:
      if ( *(_QWORD *)(a1 + 232) )
      {
LABEL_48:
        v13 = 0;
        goto LABEL_49;
      }
      v30 = *(_QWORD **)(a1 + 440);
      v31 = *(_QWORD *)(a1 + 144);
      v68 = a1 + 168;
      v32 = sub_18005D570((float *)(a1 + 168), v30);
      v13 = v32;
      if ( v32 < 0 )
      {
        v58 = 16LL;
      }
      else
      {
        v33 = (_QWORD **)(a1 + 168);
        if ( *(_QWORD *)(a1 + 208) )
          sub_18027ADC0(v33);
        else
          sub_18005D3A8(v33);
        v32 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v31 + 128LL))(
                v31,
                *(_QWORD *)(a1 + 232),
                0LL,
                0LL);
        v13 = v32;
        if ( v32 >= 0 )
        {
          v69 = 0;
          goto LABEL_48;
        }
        v58 = 19LL;
      }
      sub_1800E45D0(
        retaddr,
        v58,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        (unsigned int)v32);
      v69 = 0;
      sub_1801E3160(a1 + 168);
      if ( v13 >= 0 )
        goto LABEL_48;
      v57 = 1150LL;
      goto LABEL_116;
    }
    v56 = 19LL;
  }
  sub_1800E45D0(retaddr, v56, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp", (unsigned int)v29);
  v71 = 0;
  sub_1801E3160(a1 + 288);
  if ( v13 >= 0 )
    goto LABEL_42;
  v57 = 1145LL;
LABEL_116:
  sub_1800E45D0(retaddr, v57, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v13);
LABEL_49:
  v34 = v62;
  if ( !v62 )
    goto LABEL_53;
  v35 = *(__int64 (__fastcall **)())(*(_QWORD *)v62 + 32LL);
  if ( v35 != sub_18007C380 )
  {
    v59 = v62;
    goto LABEL_119;
  }
  v36 = *(_QWORD *)v62;
  --v62[29];
  v35 = *(__int64 (__fastcall **)())(v36 + 40);
  if ( v35 != sub_18007CE00 )
  {
    v59 = v34;
LABEL_119:
    ((void (__fastcall *)(_DWORD *, _QWORD))v35)(v59, 0LL);
    goto LABEL_53;
  }
  if ( !v34[29] )
  {
    v44 = *((_QWORD *)v34 + 2);
    if ( v44 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v44 + 24LL))(*((_QWORD *)v34 + 2));
      v45 = 0LL;
      *((_OWORD *)v34 + 8) = xmmword_1805EE448;
      v46 = (HTHUMBNAIL *)*((_QWORD *)v34 + 10);
      v47 = *((_QWORD *)v34 + 11);
      v48 = (unsigned __int64)(8 * v47 + 7) >> 3;
      if ( v46 > &v46[v47] )
        v48 = 0LL;
      if ( v48 )
      {
        do
        {
          DwmUnregisterThumbnail(*v46);
          ++v45;
          ++v46;
        }
        while ( v45 != v48 );
      }
      v49 = (void *)*((_QWORD *)v34 + 10);
      if ( v49 )
      {
        CoTaskMemFree(v49);
        *((_QWORD *)v34 + 10) = 0LL;
      }
      *((_QWORD *)v34 + 11) = 0LL;
      *((_QWORD *)v34 + 13) = 0LL;
    }
  }
LABEL_53:
  if ( v63 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 32LL))(v63);
  v37 = v63;
  if ( v63 )
  {
    v63 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  }
  v38 = v62;
  if ( v62 )
  {
    v62 = 0LL;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v38 + 16LL))(v38);
  }
  v39 = v61;
  if ( v61 )
  {
    v61 = 0LL;
    v40 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL);
    if ( (char *)v40 != (char *)sub_180096DE0 )
      goto LABEL_77;
    if ( _InterlockedExchangeAdd(v39 + 143, 0xFFFFFFFF) != 1 )
      return (unsigned int)v13;
    v50 = *(__int64 (__fastcall **)())(*(_QWORD *)v39 + 56LL);
    if ( v50 == sub_18009BF80 )
      goto LABEL_74;
    if ( v50 == sub_1800FEB80 )
    {
      v51 = *((_QWORD *)v39 + 72);
      if ( v51 )
      {
        *((_QWORD *)v39 + 72) = 0LL;
LABEL_88:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
      }
    }
    else
    {
      if ( v50 != sub_1800FF2B0 )
      {
        if ( (char *)v50 == (char *)sub_18012BA00 )
          sub_18012BA00(v39, 1LL);
        else
          ((void (__fastcall *)(volatile signed __int32 *, __int64))v50)(v39, 1LL);
        goto LABEL_75;
      }
      v52 = (void *)*((_QWORD *)v39 + 74);
      *(_QWORD *)v39 = off_1805F9E80;
      *((_QWORD *)v39 + 2) = off_1805F9D98;
      *((_QWORD *)v39 + 3) = off_1805EE928;
      if ( v52 )
      {
        v53 = *((_QWORD *)v39 + 55);
        v54 = *(void (__fastcall **)(_QWORD, void *))(*(_QWORD *)v53 + 120LL);
        if ( (char *)v54 == (char *)&sub_18007CFB0 )
        {
          hThumbnailId = v52;
          if ( (int)sub_180123FD8(v53 + 80, &hThumbnailId) < 0 )
            DwmUnregisterThumbnail(hThumbnailId);
        }
        else
        {
          v54(*((_QWORD *)v39 + 55), v52);
        }
        *((_QWORD *)v39 + 74) = 0LL;
      }
      v51 = *((_QWORD *)v39 + 76);
      if ( v51 )
      {
        *((_QWORD *)v39 + 76) = 0LL;
        goto LABEL_88;
      }
    }
LABEL_74:
    *((_DWORD *)v39 + 143) = -1073741823;
    sub_180077060(v39);
    operator delete((void *)v39);
LABEL_75:
    v39 = (volatile signed __int32 *)qword_18075FC18;
    if ( !qword_18075FC18 )
      return (unsigned int)v13;
    v40 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_77:
    v40(v39);
  }
  return (unsigned int)v13;
}
