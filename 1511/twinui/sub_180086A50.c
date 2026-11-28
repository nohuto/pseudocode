/*
 * XREFs of sub_180086A50 @ 0x180086A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180064360 @ 0x180064360 (sub_180064360.c)
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 *     sub_1800812CC @ 0x1800812CC (sub_1800812CC.c)
 *     sub_180088FD4 @ 0x180088FD4 (sub_180088FD4.c)
 *     sub_180090378 @ 0x180090378 (sub_180090378.c)
 *     sub_1800998D0 @ 0x1800998D0 (sub_1800998D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

void __fastcall sub_180086A50(
        __int64 a1,
        char a2,
        __int64 (__fastcall *a3)(__int64 a1),
        __int64 (__fastcall *a4)(_QWORD, _QWORD, _QWORD, _QWORD))
{
  __int64 v4; // rbx
  void (__fastcall *v7)(__int64, __int128 *); // rdi
  __int64 v8; // rsi
  __int64 (__fastcall *v9)(__int64, __int64 *); // rdi
  __int64 (__fastcall *v10)(__int64); // rdi
  void (__fastcall *v11)(__int64, _QWORD); // rsi
  int v12; // eax
  __int64 (*v13)(void); // rsi
  void (__fastcall *v14)(__int64, char); // rdi
  __int64 v15; // rsi
  __int64 v16; // rax
  void (__fastcall *v17)(__int64); // rdi
  void (__fastcall *v18)(__int64, _QWORD); // rdi
  __int64 v19; // r14
  __int64 v20; // r15
  HTHUMBNAIL *v21; // r14
  __int64 v22; // rax
  unsigned __int64 v23; // rdi
  void *v24; // rcx
  __int64 v25; // r12
  __int64 v26; // rdx
  void (__fastcall *v27)(__int64, __int64); // rdi
  __int64 v28; // rcx
  void (__fastcall *v29)(__int64, __int64); // rdi
  __int64 v30; // rcx
  __int64 v31; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v32[5]; // [rsp+28h] [rbp-70h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  v4 = *(_QWORD *)(a1 + 552);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 8LL))(*(_QWORD *)(a1 + 552));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v7 = *(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v4 + 24LL);
    if ( (char *)v7 == (char *)sub_180099830 )
    {
      v8 = *(_QWORD *)(v4 + 32);
      v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL);
      if ( v9 == sub_18007D060 )
      {
        if ( ++*(_DWORD *)(v8 + 116) == 1 )
        {
          v25 = *(_QWORD *)(v8 + 16);
          if ( v25 )
          {
            if ( *(_QWORD *)(v8 + 24) )
            {
              memset(v32, 0, sizeof(v32));
              (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v25 + 40LL))(v25, v32);
              *(double *)(v8 + 120) = (double)SLODWORD(v32[4]) / (double)SLODWORD(v32[3]);
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v8 + 24) + 72LL))(
                *(_QWORD *)(v8 + 24),
                v26,
                0LL);
            }
          }
        }
      }
      else
      {
        v9(*(_QWORD *)(v4 + 32), (__int64 *)&xmmword_1805EE448);
      }
    }
    else
    {
      v7(v4, &xmmword_1805EE448);
    }
    v10 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL);
    if ( v10 != sub_1800887E0 )
    {
      v28 = v4;
      goto LABEL_46;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 12), 0xFFFFFFFF) == 1 )
    {
      v27 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 136LL);
      if ( (char *)v27 == (char *)sub_1800998D0 )
        sub_1800998D0(v4, 1LL);
      else
        v27(v4, 1LL);
      if ( qword_18075FC18 )
      {
        v10 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
        v28 = qword_18075FC18;
LABEL_46:
        v10(v28);
      }
    }
  }
  if ( *(_BYTE *)(a1 + 168) != a2 )
  {
    *(_BYTE *)(a1 + 168) = a2;
    sub_180064360((volatile signed __int32 *)a1);
  }
  if ( *(_BYTE *)(a1 + 168) )
    goto LABEL_10;
  if ( *(_QWORD *)(a1 + 160) )
  {
    v18 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 288LL);
    if ( (char *)v18 == (char *)sub_1800674B0 )
      sub_1800674B0((_QWORD *)a1, 0LL, a3, a4);
    else
      v18(a1, 0LL);
  }
  if ( *(_BYTE *)(a1 + 168) )
  {
LABEL_10:
    v11 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 288LL);
    if ( (char *)v11 == (char *)sub_1800674B0 )
      sub_1800674B0((_QWORD *)a1, *(_QWORD *)(a1 + 592), a3, a4);
    else
      v11(a1, *(_QWORD *)(a1 + 592));
  }
  v31 = 0LL;
  if ( *(_QWORD *)(a1 + 584) )
  {
    v12 = sub_180090378(a1 + 584, &v31);
    if ( v12 < 0 )
    {
      sub_180145174(retaddr, 408LL, "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp", (unsigned int)v12);
    }
    else
    {
      v13 = *(__int64 (**)(void))(*(_QWORD *)v31 + 24LL);
      if ( v13 == sub_180088EC0 )
        sub_180088FD4(v31 - 200);
      else
        ((void (__fastcall *)(__int64))v13)(v31);
    }
  }
  sub_180008184(&v31);
  sub_1800812CC((_QWORD *)a1);
  if ( v4 )
  {
    v14 = *(void (__fastcall **)(__int64, char))(*(_QWORD *)v4 + 32LL);
    if ( (char *)v14 == (char *)sub_180099880 )
    {
      v15 = *(_QWORD *)(v4 + 32);
      v14 = *(void (__fastcall **)(__int64, char))(*(_QWORD *)v15 + 32LL);
      if ( (char *)v14 == (char *)sub_18007C380 )
      {
        v16 = *(_QWORD *)v15;
        --*(_DWORD *)(v15 + 116);
        v14 = *(void (__fastcall **)(__int64, char))(v16 + 40);
        if ( v14 == sub_18007CE00 )
        {
          if ( !*(_DWORD *)(v15 + 116) )
          {
            v19 = *(_QWORD *)(v15 + 16);
            if ( v19 )
            {
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19 + 24LL))(*(_QWORD *)(v15 + 16));
              v20 = 0LL;
              *(_OWORD *)(v15 + 128) = xmmword_1805EE448;
              v21 = *(HTHUMBNAIL **)(v15 + 80);
              v22 = *(_QWORD *)(v15 + 88);
              v23 = (unsigned __int64)(8 * v22 + 7) >> 3;
              if ( v21 > &v21[v22] )
                v23 = 0LL;
              if ( v23 )
              {
                do
                {
                  DwmUnregisterThumbnail(*v21);
                  ++v20;
                  ++v21;
                }
                while ( v20 != v23 );
              }
              v24 = *(void **)(v15 + 80);
              if ( v24 )
              {
                CoTaskMemFree(v24);
                *(_QWORD *)(v15 + 80) = 0LL;
              }
              *(_QWORD *)(v15 + 88) = 0LL;
              *(_QWORD *)(v15 + 104) = 0LL;
            }
          }
          goto LABEL_21;
        }
      }
      v30 = v15;
    }
    else
    {
      v30 = v4;
    }
    v14(v30, 0);
LABEL_21:
    v17 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v17 == (char *)sub_1800887E0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 12), 0xFFFFFFFF) == 1 )
      {
        v29 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 136LL);
        if ( (char *)v29 == (char *)sub_1800998D0 )
          sub_1800998D0(v4, 1LL);
        else
          v29(v4, 1LL);
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else
    {
      v17(v4);
    }
  }
}
