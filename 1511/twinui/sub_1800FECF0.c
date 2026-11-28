/*
 * XREFs of sub_1800FECF0 @ 0x1800FECF0
 * Callers:
 *     sub_18002BEE0 @ 0x18002BEE0 (sub_18002BEE0.c)
 *     sub_180036B40 @ 0x180036B40 (sub_180036B40.c)
 *     sub_1800811A8 @ 0x1800811A8 (sub_1800811A8.c)
 *     sub_180086ED0 @ 0x180086ED0 (sub_180086ED0.c)
 * Callees:
 *     sub_180008310 @ 0x180008310 (sub_180008310.c)
 *     sub_18004B5B0 @ 0x18004B5B0 (sub_18004B5B0.c)
 *     sub_18005E330 @ 0x18005E330 (sub_18005E330.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_180123FD8 @ 0x180123FD8 (sub_180123FD8.c)
 *     sub_18012BA00 @ 0x18012BA00 (sub_18012BA00.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1800FECF0(__int64 a1, void (__fastcall *a2)(__int64 *, __int64, __int64 *), __int64 *a3)
{
  __int64 v3; // r14
  __int64 (__fastcall *v6)(__int64); // rbx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64 *); // rbx
  __int64 v9; // rsi
  unsigned int v10; // r12d
  __int64 *v11; // rsi
  void (__fastcall *v12)(__int64, _QWORD); // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 (__fastcall *v15)(volatile signed __int32 *); // rbx
  __int64 v17; // rsi
  __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rsi
  __int64 v21; // r15
  HTHUMBNAIL *v22; // rsi
  __int64 v23; // rax
  unsigned __int64 v24; // rbx
  void *v25; // rcx
  __int64 (__fastcall *v26)(__int64, char); // rbx
  __int64 v27; // rcx
  __int64 v28; // rdi
  void *v29; // rbx
  __int64 v30; // rdi
  int (__fastcall *v31)(_QWORD *, void *); // rsi
  __int64 *v32; // [rsp+30h] [rbp-69h] BYREF
  __int64 v33; // [rsp+38h] [rbp-61h] BYREF
  HTHUMBNAIL hThumbnailId; // [rsp+40h] [rbp-59h] BYREF
  void (__fastcall *v35)(__int64 *, __int64, __int64 *); // [rsp+48h] [rbp-51h]
  __int64 v36; // [rsp+50h] [rbp-49h]
  __int64 v37; // [rsp+58h] [rbp-41h]
  __int64 v38; // [rsp+60h] [rbp-39h]
  __int128 v39; // [rsp+68h] [rbp-31h] BYREF
  float v40; // [rsp+78h] [rbp-21h]
  float v41; // [rsp+7Ch] [rbp-1Dh]
  _QWORD v42[5]; // [rsp+80h] [rbp-19h] BYREF

  v3 = a1 - 16;
  v35 = a2;
  if ( a1 != 16 )
  {
    v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL);
    if ( v6 == sub_180096DC0 )
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 572));
    else
      v6(a1 - 16);
  }
  v7 = *(_QWORD *)(v3 + 440);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*(_QWORD *)(v3 + 440));
  v37 = v7;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  v38 = 0LL;
  if ( v7 )
  {
    v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 24LL);
    if ( v8 == sub_18007D060 )
    {
      if ( ++*(_DWORD *)(v7 + 116) == 1 )
      {
        v17 = *(_QWORD *)(v7 + 16);
        if ( v17 )
        {
          if ( *(_QWORD *)(v7 + 24) )
          {
            memset(v42, 0, sizeof(v42));
            (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v17 + 40LL))(v17, v42);
            v18 = *(_QWORD *)(v7 + 24);
            *(double *)(v7 + 120) = (double)SLODWORD(v42[4]) / (double)SLODWORD(v42[3]);
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 72LL))(v18, v19, 0LL);
          }
        }
      }
    }
    else
    {
      v8(v7, (__int64 *)&xmmword_1805EE448);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v9 = *(_QWORD *)(a1 + 560);
  v33 = 0LL;
  v32 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 **, __int64 *))(*(_QWORD *)v9 + 24LL))(
          v9,
          0LL,
          &unk_1805F9D88,
          &v32,
          &v33);
  if ( (v10 & 0x80000000) == 0 )
  {
    v40 = (float)(int)v33;
    v41 = (float)SHIDWORD(v33);
    v39 = xmmword_18063A8D0;
    (*(void (__fastcall **)(__int64 *, __int128 *))(*v32 + 240))(v32, &v39);
    (*(void (__fastcall **)(__int64 *, _QWORD))(*v32 + 376))(v32, 0LL);
    if ( (char *)v35 == (char *)sub_18005D390 )
    {
      sub_18005E330(a3, v32, *(_QWORD *)(a1 + 568));
    }
    else if ( (char *)v35 == (char *)sub_180008310 )
    {
      sub_180008310((__int64)v32, (_QWORD *)(a1 + 568), (__int64)a3);
    }
    else if ( (char *)v35 == (char *)sub_18004B5B0 )
    {
      sub_18004B5B0(v32, (__int64 *)(a1 + 568), a3);
    }
    else
    {
      v35(v32, a1 + 568, a3);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 560) + 32LL))(*(_QWORD *)(a1 + 560));
  }
  v11 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
  }
  if ( v7 )
  {
    v12 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL);
    if ( (char *)v12 == (char *)sub_18007C380
      && (v12 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 40LL),
          --*(_DWORD *)(v7 + 116),
          (char *)v12 == (char *)sub_18007CE00) )
    {
      if ( !*(_DWORD *)(v7 + 116) )
      {
        v20 = *(_QWORD *)(v7 + 16);
        if ( v20 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v20 + 24LL))(*(_QWORD *)(v7 + 16));
          v21 = 0LL;
          *(_OWORD *)(v7 + 128) = xmmword_1805EE448;
          v22 = *(HTHUMBNAIL **)(v7 + 80);
          v23 = *(_QWORD *)(v7 + 88);
          v24 = (unsigned __int64)(8 * v23 + 7) >> 3;
          if ( v22 > &v22[v23] )
            v24 = 0LL;
          if ( v24 )
          {
            do
            {
              DwmUnregisterThumbnail(*v22);
              ++v21;
              ++v22;
            }
            while ( v21 != v24 );
          }
          v25 = *(void **)(v7 + 80);
          if ( v25 )
          {
            CoTaskMemFree(v25);
            *(_QWORD *)(v7 + 80) = 0LL;
          }
          *(_QWORD *)(v7 + 88) = 0LL;
          *(_QWORD *)(v7 + 104) = 0LL;
        }
      }
    }
    else
    {
      v12(v7, 0LL);
    }
    v13 = *(_QWORD *)v7;
    v37 = 0LL;
    (*(void (__fastcall **)(__int64))(v13 + 16))(v7);
  }
  v14 = *(_QWORD *)v3;
  v36 = 0LL;
  v15 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v14 + 16);
  if ( v15 != sub_180096DE0 )
  {
    v27 = v3;
    goto LABEL_40;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 572), 0xFFFFFFFF) == 1 )
  {
    v26 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v3 + 56LL);
    if ( v26 == sub_18009BF80 )
      goto LABEL_37;
    if ( v26 == sub_1800FEB80 )
    {
      v28 = *(_QWORD *)(v3 + 576);
      if ( !v28 )
        goto LABEL_37;
      *(_QWORD *)(v3 + 576) = 0LL;
    }
    else
    {
      if ( (char *)v26 != (char *)sub_1800FF2B0 )
      {
        if ( (char *)v26 == (char *)sub_18012BA00 )
          sub_18012BA00(v3, 1LL);
        else
          v26(v3, 1);
        goto LABEL_38;
      }
      v29 = *(void **)(v3 + 592);
      *(_QWORD *)v3 = off_1805F9E80;
      *(_QWORD *)(v3 + 16) = off_1805F9D98;
      *(_QWORD *)(v3 + 24) = off_1805EE928;
      if ( v29 )
      {
        v30 = *(_QWORD *)(v3 + 440);
        v31 = *(int (__fastcall **)(_QWORD *, void *))(*(_QWORD *)v30 + 120LL);
        if ( v31 == sub_18007CFB0 )
        {
          hThumbnailId = v29;
          if ( (int)sub_180123FD8(v30 + 80, &hThumbnailId) < 0 )
            DwmUnregisterThumbnail(hThumbnailId);
        }
        else
        {
          v31(*(_QWORD **)(v3 + 440), v29);
        }
        *(_QWORD *)(v3 + 592) = 0LL;
      }
      v28 = *(_QWORD *)(v3 + 608);
      if ( !v28 )
      {
LABEL_37:
        *(_DWORD *)(v3 + 572) = -1073741823;
        sub_180077060((_QWORD *)v3);
        operator delete((void *)v3);
LABEL_38:
        if ( !qword_18075FC18 )
          return v10;
        v15 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
        v27 = qword_18075FC18;
LABEL_40:
        v15((volatile signed __int32 *)v27);
        return v10;
      }
      *(_QWORD *)(v3 + 608) = 0LL;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    goto LABEL_37;
  }
  return v10;
}
