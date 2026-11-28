/*
 * XREFs of sub_180077060 @ 0x180077060
 * Callers:
 *     sub_1800320D0 @ 0x1800320D0 (sub_1800320D0.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_180074FD0 @ 0x180074FD0 (sub_180074FD0.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_180077AD0 @ 0x180077AD0 (sub_180077AD0.c)
 *     sub_180077FB0 @ 0x180077FB0 (sub_180077FB0.c)
 *     sub_1800788E0 @ 0x1800788E0 (sub_1800788E0.c)
 *     sub_1800795E0 @ 0x1800795E0 (sub_1800795E0.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_18007D3E0 @ 0x18007D3E0 (sub_18007D3E0.c)
 *     sub_18007F5F0 @ 0x18007F5F0 (sub_18007F5F0.c)
 *     sub_180081410 @ 0x180081410 (sub_180081410.c)
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 *     sub_180086ED0 @ 0x180086ED0 (sub_180086ED0.c)
 *     sub_180089170 @ 0x180089170 (sub_180089170.c)
 *     sub_180096DE0 @ 0x180096DE0 (sub_180096DE0.c)
 *     sub_180099A10 @ 0x180099A10 (sub_180099A10.c)
 *     sub_18009A2D0 @ 0x18009A2D0 (sub_18009A2D0.c)
 *     sub_18009AAD0 @ 0x18009AAD0 (sub_18009AAD0.c)
 *     sub_18009BF80 @ 0x18009BF80 (sub_18009BF80.c)
 *     sub_1800FEB80 @ 0x1800FEB80 (sub_1800FEB80.c)
 *     sub_1800FECF0 @ 0x1800FECF0 (sub_1800FECF0.c)
 *     sub_1800FF2B0 @ 0x1800FF2B0 (sub_1800FF2B0.c)
 *     sub_18012BA00 @ 0x18012BA00 (sub_18012BA00.c)
 *     sub_180276ADC @ 0x180276ADC (sub_180276ADC.c)
 *     sub_180276BD0 @ 0x180276BD0 (sub_180276BD0.c)
 *     sub_180276C68 @ 0x180276C68 (sub_180276C68.c)
 *     sub_180276E40 @ 0x180276E40 (sub_180276E40.c)
 * Callees:
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_1800998D0 @ 0x1800998D0 (sub_1800998D0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011DF80 @ 0x18011DF80 (sub_18011DF80.c)
 *     sub_180123FD8 @ 0x180123FD8 (sub_180123FD8.c)
 *     sub_18012BA00 @ 0x18012BA00 (sub_18012BA00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180077060(_QWORD *a1)
{
  __int64 v1; // rsi
  __int64 *v2; // rdi
  _QWORD *v3; // rbx
  _QWORD **v4; // rbp
  void (__fastcall *v5)(_QWORD, __int64 *); // rsi
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64, __int64); // rsi
  int v8; // eax
  int v9; // eax
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 (__fastcall *v12)(); // rdi
  __int64 v13; // rsi
  __int64 v14; // rsi
  __int64 v15; // rsi
  __int64 v16; // rsi
  __int64 v17; // rsi
  __int64 v18; // rsi
  __int64 v19; // rsi
  __int64 v20; // rsi
  __int64 v21; // rsi
  __int64 v22; // rbp
  __int64 (__fastcall *v23)(); // rdi
  __int64 v24; // rbp
  volatile signed __int32 *v25; // rdi
  void (__fastcall *v26)(volatile signed __int32 *); // rbp
  __int64 v27; // rsi
  __int64 v28; // rsi
  __int64 v29; // rsi
  __int64 v30; // rsi
  __int64 v31; // rsi
  __int64 v32; // rsi
  __int64 v33; // rsi
  __int64 v34; // rsi
  __int64 v35; // rsi
  __int64 v36; // rsi
  __int64 v37; // rsi
  __int64 v38; // rsi
  __int64 v39; // rsi
  __int64 v40; // rsi
  __int64 v41; // rsi
  __int64 v42; // rsi
  __int64 v43; // rsi
  __int64 v44; // rsi
  __int64 v45; // rsi
  __int64 v46; // rsi
  __int64 v47; // rsi
  __int64 v48; // rsi
  __int64 v49; // rsi
  __int64 v50; // rsi
  __int64 v51; // rsi
  __int64 v52; // rsi
  __int64 v53; // rsi
  __int64 v54; // rsi
  __int64 v55; // rsi
  __int64 v56; // rsi
  __int64 v57; // rsi
  __int64 v58; // rsi
  __int64 v59; // rsi
  __int64 v60; // rsi
  __int64 v61; // rsi
  __int64 v62; // rsi
  __int64 v63; // rdi
  __int64 v64; // rax
  __int64 (__fastcall *v65)(__int64, __int64); // rsi
  int v66; // eax
  int v67; // eax
  __int64 (__fastcall *v68)(); // rdi
  __int64 v69; // rbp
  HTHUMBNAIL *v70; // rbp
  unsigned __int64 v71; // rdi
  void *v72; // rcx
  __int64 v73; // rax
  void *v74; // rdi
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 i; // rbx
  void (__fastcall *v78)(volatile signed __int32 *, __int64); // rsi
  void (__fastcall *v79)(__int64, void *); // [rsp+20h] [rbp-38h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v82; // [rsp+68h] [rbp+10h] BYREF
  __int64 v83; // [rsp+70h] [rbp+18h] BYREF
  HTHUMBNAIL hThumbnailId; // [rsp+78h] [rbp+20h] BYREF

  v1 = a1[1];
  *a1 = &off_1805FD100;
  a1[2] = &off_1805FD018;
  a1[3] = &off_1805FD138;
  v2 = a1 + 3;
  v3 = a1;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 144LL))(v1);
    v2 = v3 + 3;
  }
  v4 = (_QWORD **)v3[56];
  if ( v4 )
  {
    v5 = (void (__fastcall *)(_QWORD, __int64 *))(*v4)[4];
    if ( (char *)v5 == (char *)sub_180079F20 )
    {
      v6 = *v2;
      v82 = 0LL;
      v7 = *(__int64 (__fastcall **)(__int64, __int64))(v6 + 24);
      if ( v7 == sub_1800762C0 )
        v8 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v2[14])(v2[14], &unk_1805EE438, &v82);
      else
        v8 = v7((__int64)v2, (__int64)&v82);
      if ( v8 < 0 )
      {
        sub_1800E45D0(retaddr, 184LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v8);
        sub_1800CA7D0(&v82);
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*v4[18] + 136LL))(v4[18], v82);
        if ( v9 < 0 )
          sub_1800E45D0(
            retaddr,
            185LL,
            "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
            (unsigned int)v9);
        v10 = v82;
        if ( v82 )
        {
          v82 = 0LL;
LABEL_12:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
      }
    }
    else if ( (char *)v5 == (char *)sub_18011DDB0 )
    {
      v64 = *v2;
      v83 = 0LL;
      v65 = *(__int64 (__fastcall **)(__int64, __int64))(v64 + 24);
      if ( v65 == sub_1800762C0 )
        v66 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v2[14])(v2[14], &unk_1805EE438, &v83);
      else
        v66 = v65((__int64)v2, (__int64)&v83);
      if ( v66 < 0 )
      {
        sub_1800E45D0(retaddr, 54LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v66);
        sub_1800CA7D0(&v83);
      }
      else
      {
        v67 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*v4[1] + 136LL))(v4[1], v83);
        if ( v67 < 0 )
          sub_1800E45D0(
            retaddr,
            55LL,
            "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
            (unsigned int)v67);
        v10 = v83;
        if ( v83 )
        {
          v83 = 0LL;
          goto LABEL_12;
        }
      }
    }
    else
    {
      v5(v3[56], v2);
    }
  }
  v11 = v3[55];
  if ( v11 )
  {
    v12 = *(__int64 (__fastcall **)())(*(_QWORD *)v11 + 40LL);
    if ( v12 == sub_18007CE00 )
    {
      if ( !*(_DWORD *)(v11 + 116) )
      {
        v69 = *(_QWORD *)(v11 + 16);
        if ( v69 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v69 + 24LL))(*(_QWORD *)(v11 + 16));
          *(_OWORD *)(v11 + 128) = xmmword_1805EE448;
          v70 = *(HTHUMBNAIL **)(v11 + 80);
          v71 = (unsigned __int64)(8LL * *(_QWORD *)(v11 + 88) + 7) >> 3;
          if ( v70 > &v70[*(_QWORD *)(v11 + 88)] )
            v71 = 0LL;
          if ( v71 )
          {
            for ( i = 0LL; i != v71; ++i )
              DwmUnregisterThumbnail(*v70++);
            v3 = a1;
          }
          v72 = *(void **)(v11 + 80);
          if ( v72 )
          {
            CoTaskMemFree(v72);
            *(_QWORD *)(v11 + 80) = 0LL;
          }
          *(_QWORD *)(v11 + 88) = 0LL;
          *(_QWORD *)(v11 + 104) = 0LL;
        }
      }
    }
    else
    {
      ((void (__fastcall *)(_QWORD, _QWORD))v12)(v3[55], 0LL);
    }
  }
  v13 = v3[65];
  if ( v13 )
  {
    v3[65] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = v3[64];
  if ( v14 )
  {
    v3[64] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v15 = v3[63];
  if ( v15 )
  {
    v3[63] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v16 = v3[62];
  if ( v16 )
  {
    v3[62] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v17 = v3[61];
  if ( v17 )
  {
    v3[61] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  v18 = v3[60];
  if ( v18 )
  {
    v3[60] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v19 = v3[59];
  if ( v19 )
  {
    v3[59] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v20 = v3[58];
  if ( v20 )
  {
    v3[58] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v21 = v3[57];
  if ( v21 )
  {
    v3[57] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v22 = v3[56];
  if ( v22 )
  {
    v3[56] = 0LL;
    v23 = *(__int64 (__fastcall **)())(*(_QWORD *)v22 + 16LL);
    if ( (char *)v23 == (char *)sub_180096DE0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 572), 0xFFFFFFFF) != 1 )
        goto LABEL_37;
      v68 = *(__int64 (__fastcall **)())(*(_QWORD *)v22 + 56LL);
      if ( v68 == sub_18009BF80 )
        goto LABEL_137;
      if ( v68 == sub_1800FEB80 )
      {
        v73 = *(_QWORD *)(v22 + 576);
        if ( v73 )
        {
          *(_QWORD *)(v22 + 576) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
        }
LABEL_137:
        *(_DWORD *)(v22 + 572) = -1073741823;
        sub_180077060(v22);
        operator delete((void *)v22);
        goto LABEL_138;
      }
      if ( v68 == sub_1800FF2B0 )
      {
        v74 = *(void **)(v22 + 592);
        *(_QWORD *)v22 = off_1805F9E80;
        *(_QWORD *)(v22 + 16) = off_1805F9D98;
        *(_QWORD *)(v22 + 24) = off_1805EE928;
        if ( v74 )
        {
          v75 = *(_QWORD *)(v22 + 440);
          v79 = *(void (__fastcall **)(__int64, void *))(*(_QWORD *)v75 + 120LL);
          if ( (char *)v79 == (char *)&sub_18007CFB0 )
          {
            hThumbnailId = v74;
            if ( (int)sub_180123FD8(v75 + 80, &hThumbnailId) < 0 )
              DwmUnregisterThumbnail(hThumbnailId);
          }
          else
          {
            v79(v75, v74);
          }
          *(_QWORD *)(v22 + 592) = 0LL;
        }
        v76 = *(_QWORD *)(v22 + 608);
        if ( v76 )
        {
          *(_QWORD *)(v22 + 608) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
        }
        goto LABEL_137;
      }
      if ( (char *)v68 == (char *)sub_18012BA00 )
      {
        sub_18012BA00(v22, 1LL);
        goto LABEL_138;
      }
    }
    else
    {
      if ( v23 != sub_18011DF00 )
      {
LABEL_140:
        ((void (__fastcall *)(__int64))v23)(v22);
        goto LABEL_37;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 20), 0xFFFFFFFF) != 1 )
        goto LABEL_37;
      v68 = *(__int64 (__fastcall **)())(*(_QWORD *)v22 + 40LL);
      if ( (char *)v68 == (char *)sub_18011DF80 )
      {
        sub_18011DF80(v22, 1LL);
LABEL_138:
        v22 = qword_18075FC18;
        if ( !qword_18075FC18 )
          goto LABEL_37;
        v23 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
        goto LABEL_140;
      }
    }
    ((void (__fastcall *)(__int64, __int64))v68)(v22, 1LL);
    goto LABEL_138;
  }
LABEL_37:
  v24 = v3[55];
  if ( v24 )
  {
    v3[55] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  v25 = (volatile signed __int32 *)v3[54];
  if ( v25 )
  {
    v3[54] = 0LL;
    v26 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL);
    if ( (char *)v26 == (char *)sub_1800887E0 )
    {
      if ( _InterlockedExchangeAdd(v25 + 3, 0xFFFFFFFF) == 1 )
      {
        v78 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v25 + 136LL);
        if ( (char *)v78 == (char *)sub_1800998D0 )
          sub_1800998D0(v25, 1LL);
        else
          v78(v25, 1LL);
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else
    {
      v26(v25);
    }
  }
  v27 = v3[52];
  if ( v27 )
  {
    v3[52] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  v28 = v3[51];
  if ( v28 )
  {
    v3[51] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v29 = v3[50];
  if ( v29 )
  {
    v3[50] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  v30 = v3[49];
  if ( v30 )
  {
    v3[49] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
  v31 = v3[48];
  if ( v31 )
  {
    v3[48] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  v32 = v3[47];
  if ( v32 )
  {
    v3[47] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  v33 = v3[46];
  if ( v33 )
  {
    v3[46] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  v34 = v3[45];
  if ( v34 )
  {
    v3[45] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  v35 = v3[44];
  if ( v35 )
  {
    v3[44] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  v36 = v3[43];
  if ( v36 )
  {
    v3[43] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  }
  v37 = v3[37];
  if ( v37 )
  {
    v3[37] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  }
  v38 = v3[36];
  if ( v38 )
  {
    v3[36] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
  }
  v39 = v3[35];
  if ( v39 )
  {
    v3[35] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
  }
  v40 = v3[34];
  if ( v40 )
  {
    v3[34] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
  }
  v41 = v3[33];
  if ( v41 )
  {
    v3[33] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
  }
  v42 = v3[32];
  if ( v42 )
  {
    v3[32] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
  }
  v43 = v3[31];
  if ( v43 )
  {
    v3[31] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
  v44 = v3[30];
  if ( v44 )
  {
    v3[30] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
  }
  v45 = v3[29];
  if ( v45 )
  {
    v3[29] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
  }
  v46 = v3[28];
  if ( v46 )
  {
    v3[28] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
  }
  v47 = v3[22];
  if ( v47 )
  {
    v3[22] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
  }
  v48 = v3[21];
  if ( v48 )
  {
    v3[21] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
  }
  v49 = v3[20];
  if ( v49 )
  {
    v3[20] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
  }
  v50 = v3[19];
  if ( v50 )
  {
    v3[19] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
  }
  v51 = v3[18];
  if ( v51 )
  {
    v3[18] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
  }
  v52 = v3[17];
  if ( v52 )
  {
    v3[17] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
  }
  v53 = v3[16];
  if ( v53 )
  {
    v3[16] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
  }
  v54 = v3[15];
  if ( v54 )
  {
    v3[15] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
  }
  v55 = v3[14];
  if ( v55 )
  {
    v3[14] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
  }
  v56 = v3[13];
  if ( v56 )
  {
    v3[13] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
  }
  v57 = v3[12];
  if ( v57 )
  {
    v3[12] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
  }
  v58 = v3[11];
  if ( v58 )
  {
    v3[11] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
  }
  v59 = v3[10];
  if ( v59 )
  {
    v3[10] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
  }
  v60 = v3[9];
  if ( v60 )
  {
    v3[9] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
  }
  v61 = v3[8];
  if ( v61 )
  {
    v3[8] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
  }
  v62 = v3[7];
  if ( v62 )
  {
    v3[7] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
  }
  v63 = v3[1];
  if ( v63 )
  {
    v3[1] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
  }
}
