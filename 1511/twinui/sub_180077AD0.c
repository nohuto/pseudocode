/*
 * XREFs of sub_180077AD0 @ 0x180077AD0
 * Callers:
 *     sub_18007F5F0 @ 0x18007F5F0 (sub_18007F5F0.c)
 *     sub_180081090 @ 0x180081090 (sub_180081090.c)
 *     sub_1800812CC @ 0x1800812CC (sub_1800812CC.c)
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005E1A0 @ 0x18005E1A0 (sub_18005E1A0.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_180123FD8 @ 0x180123FD8 (sub_180123FD8.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_18012BA00 @ 0x18012BA00 (sub_18012BA00.c)
 *     sub_18012BE0C @ 0x18012BE0C (sub_18012BE0C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180077AD0(__int64 *a1)
{
  __int64 *v1; // rbx
  void (__fastcall *v3)(__int64 *); // rdi
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(); // rdi
  __int64 v6; // rdx
  __int64 (__fastcall *v7)(); // rdi
  volatile signed __int32 *v8; // rdi
  __int64 v9; // rax
  void (__fastcall *v10)(volatile signed __int32 *); // rbx
  __int64 v11; // rsi
  __int64 v12; // rbp
  HTHUMBNAIL *v13; // rsi
  __int64 v14; // rax
  unsigned __int64 v15; // rdi
  void *v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 (__fastcall *v20)(); // rbx
  __int64 v21; // rsi
  void *v22; // rbx
  __int64 v23; // rsi
  void (__fastcall *v24)(_QWORD, void *); // rbp
  HTHUMBNAIL hThumbnailId; // [rsp+20h] [rbp-88h] BYREF
  __int64 *v26; // [rsp+28h] [rbp-80h]
  __int64 v27; // [rsp+30h] [rbp-78h] BYREF
  __int64 v28; // [rsp+38h] [rbp-70h] BYREF
  int v29; // [rsp+48h] [rbp-60h] BYREF
  __int64 v30; // [rsp+4Ch] [rbp-5Ch]
  __int64 v31; // [rsp+54h] [rbp-54h]
  __int64 v32; // [rsp+5Ch] [rbp-4Ch]
  __int64 v33; // [rsp+64h] [rbp-44h]
  int v34; // [rsp+6Ch] [rbp-3Ch]

  v1 = a1 - 2;
  v26 = a1 - 2;
  if ( a1 != (__int64 *)16 )
  {
    v3 = *(void (__fastcall **)(__int64 *))(*v1 + 8);
    if ( (char *)v3 == (char *)sub_180096DC0 )
      _InterlockedIncrement((volatile signed __int32 *)v1 + 143);
    else
      v3(a1 - 2);
  }
  v4 = v1[55];
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v27 = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v28 = 0LL;
  if ( v4 )
  {
    v5 = *(__int64 (__fastcall **)())(*(_QWORD *)v4 + 24LL);
    if ( v5 == sub_18007D060 )
    {
      if ( ++*(_DWORD *)(v4 + 116) == 1 )
      {
        v17 = *(_QWORD *)(v4 + 16);
        if ( v17 )
        {
          if ( *(_QWORD *)(v4 + 24) )
          {
            v29 = 0;
            v30 = 0LL;
            v31 = 0LL;
            v32 = 0LL;
            v33 = 0LL;
            v34 = 0;
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 40LL))(v17, &v29);
            v18 = *(_QWORD *)(v4 + 24);
            *(double *)(v4 + 120) = (double)SHIDWORD(v33) / (double)SHIDWORD(v32);
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 72LL))(v18, v19, 0LL);
          }
        }
      }
    }
    else
    {
      ((void (__fastcall *)(__int64, __int128 *))v5)(v4, &xmmword_1805EE448);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v6 = a1[18];
  if ( v6 )
  {
    sub_18005E1A0(a1 + 21, v6);
    sub_18005E1A0(a1 + 36, a1[18]);
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*(a1 - 1) + 136LL))(*(a1 - 1), a1[18]);
    sub_180008184(a1 + 18);
  }
  if ( v4 )
  {
    v7 = *(__int64 (__fastcall **)())(*(_QWORD *)v4 + 32LL);
    if ( v7 == sub_18007C380
      && (v7 = *(__int64 (__fastcall **)())(*(_QWORD *)v4 + 40LL), --*(_DWORD *)(v4 + 116), v7 == sub_18007CE00) )
    {
      if ( !*(_DWORD *)(v4 + 116) )
      {
        v11 = *(_QWORD *)(v4 + 16);
        if ( v11 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 24LL))(*(_QWORD *)(v4 + 16));
          v12 = 0LL;
          *(_OWORD *)(v4 + 128) = xmmword_1805EE448;
          v13 = *(HTHUMBNAIL **)(v4 + 80);
          v14 = *(_QWORD *)(v4 + 88);
          v15 = (unsigned __int64)(8 * v14 + 7) >> 3;
          if ( v13 > &v13[v14] )
            v15 = 0LL;
          if ( v15 )
          {
            do
            {
              DwmUnregisterThumbnail(*v13);
              ++v12;
              ++v13;
            }
            while ( v12 != v15 );
          }
          v16 = *(void **)(v4 + 80);
          if ( v16 )
          {
            CoTaskMemFree(v16);
            *(_QWORD *)(v4 + 80) = 0LL;
          }
          *(_QWORD *)(v4 + 88) = 0LL;
          *(_QWORD *)(v4 + 104) = 0LL;
        }
      }
    }
    else
    {
      ((void (__fastcall *)(__int64, _QWORD))v7)(v4, 0LL);
    }
  }
  sub_18012BE0C(&v28);
  sub_180127748(&v27);
  v8 = (volatile signed __int32 *)v26;
  if ( !v26 )
    return;
  v9 = *v26;
  v26 = 0LL;
  v10 = *(void (__fastcall **)(volatile signed __int32 *))(v9 + 16);
  if ( (char *)v10 != (char *)sub_180096DE0 )
  {
LABEL_36:
    v10(v8);
    return;
  }
  if ( _InterlockedExchangeAdd(v8 + 143, 0xFFFFFFFF) != 1 )
    return;
  v20 = *(__int64 (__fastcall **)())(*(_QWORD *)v8 + 56LL);
  if ( v20 == sub_18009BF80 )
    goto LABEL_33;
  if ( v20 == sub_1800FEB80 )
  {
    v21 = *((_QWORD *)v8 + 72);
    if ( !v21 )
    {
LABEL_33:
      *((_DWORD *)v8 + 143) = -1073741823;
      sub_180077060(v8);
      operator delete((void *)v8);
      goto LABEL_34;
    }
    *((_QWORD *)v8 + 72) = 0LL;
LABEL_40:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    goto LABEL_33;
  }
  if ( v20 == sub_1800FF2B0 )
  {
    v22 = (void *)*((_QWORD *)v8 + 74);
    *(_QWORD *)v8 = off_1805F9E80;
    *((_QWORD *)v8 + 2) = off_1805F9D98;
    *((_QWORD *)v8 + 3) = off_1805EE928;
    if ( v22 )
    {
      v23 = *((_QWORD *)v8 + 55);
      v24 = *(void (__fastcall **)(_QWORD, void *))(*(_QWORD *)v23 + 120LL);
      if ( (char *)v24 == (char *)&sub_18007CFB0 )
      {
        hThumbnailId = v22;
        if ( (int)sub_180123FD8(v23 + 80, &hThumbnailId) < 0 )
          DwmUnregisterThumbnail(hThumbnailId);
      }
      else
      {
        v24(*((_QWORD *)v8 + 55), v22);
      }
      *((_QWORD *)v8 + 74) = 0LL;
    }
    v21 = *((_QWORD *)v8 + 76);
    if ( !v21 )
      goto LABEL_33;
    *((_QWORD *)v8 + 76) = 0LL;
    goto LABEL_40;
  }
  if ( (char *)v20 == (char *)sub_18012BA00 )
    sub_18012BA00(v8, 1LL);
  else
    ((void (__fastcall *)(volatile signed __int32 *, __int64))v20)(v8, 1LL);
LABEL_34:
  v8 = (volatile signed __int32 *)qword_18075FC18;
  if ( qword_18075FC18 )
  {
    v10 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
    goto LABEL_36;
  }
}
