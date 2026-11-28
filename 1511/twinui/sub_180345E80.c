/*
 * XREFs of sub_180345E80 @ 0x180345E80
 * Callers:
 *     sub_180342DD0 @ 0x180342DD0 (sub_180342DD0.c)
 *     sub_18034818C @ 0x18034818C (sub_18034818C.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180343EAC @ 0x180343EAC (sub_180343EAC.c)
 *     sub_180346AEC @ 0x180346AEC (sub_180346AEC.c)
 *     sub_180347894 @ 0x180347894 (sub_180347894.c)
 *     sub_180347AD0 @ 0x180347AD0 (sub_180347AD0.c)
 *     sub_1803482D0 @ 0x1803482D0 (sub_1803482D0.c)
 */

__int64 __fastcall sub_180345E80(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  char v5; // r15
  int v6; // eax
  __int64 v7; // rdi
  unsigned int v8; // r12d
  int v9; // r13d
  char v10; // al
  char v11; // cl
  __int64 v12; // rdi
  char v13; // al
  __int64 v14; // rsi
  char v15; // al
  __int64 v16; // rdx
  void (__fastcall *v17)(__int64, __int64, __int64, __int64); // rdi
  __int64 v18; // r8
  __int64 v19; // rdi
  _BYTE v21[4]; // [rsp+40h] [rbp-69h] BYREF
  unsigned int v22; // [rsp+44h] [rbp-65h] BYREF
  int v23; // [rsp+48h] [rbp-61h] BYREF
  _BYTE v24[4]; // [rsp+4Ch] [rbp-5Dh] BYREF
  int v25; // [rsp+50h] [rbp-59h] BYREF
  __int64 v26; // [rsp+58h] [rbp-51h]
  __int64 v27; // [rsp+60h] [rbp-49h]
  int v28; // [rsp+68h] [rbp-41h]
  int v29; // [rsp+6Ch] [rbp-3Dh]
  int v30; // [rsp+70h] [rbp-39h]
  int v31; // [rsp+74h] [rbp-35h]
  int v32; // [rsp+78h] [rbp-31h]
  int v33; // [rsp+7Ch] [rbp-2Dh]
  __int64 v34; // [rsp+80h] [rbp-29h]
  int v35; // [rsp+88h] [rbp-21h] BYREF
  __int64 v36; // [rsp+90h] [rbp-19h]
  __int64 v37; // [rsp+98h] [rbp-11h]
  int v38; // [rsp+A0h] [rbp-9h]
  int v39; // [rsp+A4h] [rbp-5h]
  int v40; // [rsp+A8h] [rbp-1h]
  int v41; // [rsp+ACh] [rbp+3h]
  int v42; // [rsp+B0h] [rbp+7h]
  int v43; // [rsp+B4h] [rbp+Bh]
  __int64 v44; // [rsp+B8h] [rbp+Fh]
  char v45; // [rsp+110h] [rbp+67h] BYREF
  __int64 v46; // [rsp+118h] [rbp+6Fh]
  char v47; // [rsp+120h] [rbp+77h] BYREF
  char v48; // [rsp+128h] [rbp+7Fh] BYREF

  v46 = a2;
  v2 = a2;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659470);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 456LL))(*(_QWORD *)(a1 + 224), 0LL);
  v5 = 0;
  if ( !*(_BYTE *)(a1 + 440)
    && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 176LL))(*(_QWORD *)(a1 + 24)) )
  {
    v6 = *(_DWORD *)(a1 + 340);
    *(_BYTE *)(a1 + 442) = 0;
    *(_DWORD *)(v2 + 32) += v6;
    v7 = *(_QWORD *)(a1 + 24);
    v45 = 0;
    v47 = 0;
    v48 = 0;
    (*(void (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v7 + 248LL))(v7, 1LL, 4LL, v24);
    if ( (int)sub_180343EAC(a1, v2, &v22, &v23, &v47, &v45, &v48) < 0 )
      goto LABEL_34;
    v8 = v22;
    if ( v22 == -1 )
    {
      if ( v45 )
        goto LABEL_34;
    }
    v9 = v23;
    if ( *(_DWORD *)(a1 + 348) == v22
      && *(_DWORD *)(a1 + 352) == v23
      && *(_BYTE *)(a1 + 356) == v47
      && v45 == *(_BYTE *)(a1 + 357)
      && v48 == *(_BYTE *)(a1 + 358) )
    {
LABEL_21:
      v12 = *(_QWORD *)(a1 + 224);
      v30 = -1;
      v31 = -1;
      *(_WORD *)(a1 + 344) = 0;
      v29 = 1;
      v33 = 1;
      v25 = 0;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0;
      v32 = 0;
      v34 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, int *, _QWORD, _QWORD))(*(_QWORD *)v12 + 32LL))(
             v12,
             v8,
             1LL,
             &v25,
             0LL,
             0LL) >= 0
        && (*(int (__fastcall **)(_QWORD, __int64, _BYTE *))(**(_QWORD **)(a1 + 224) + 584LL))(
             *(_QWORD *)(a1 + 224),
             v26,
             v21) >= 0
        && v47
        && v9 == 1 )
      {
        if ( !*(_BYTE *)(a1 + 357) && !v21[0] )
          goto LABEL_33;
        v13 = sub_180347AD0(a1, v26, v2);
        v35 = 0;
        v36 = 0LL;
        v37 = 0LL;
        *(_BYTE *)(a1 + 344) = v13 == 0;
        v38 = 0;
        v39 = 1;
        v40 = -1;
        v41 = -1;
        v42 = 0;
        v43 = 1;
        v44 = 0LL;
        if ( v13
          || (*(int (__fastcall **)(_QWORD, _QWORD, __int64, int *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 32LL))(
               *(_QWORD *)(a1 + 224),
               *(unsigned int *)(a1 + 256),
               1LL,
               &v35,
               0LL,
               0LL) < 0
          || v38 != 3 )
        {
LABEL_33:
          v14 = *(_QWORD *)(a1 + 24);
          v15 = sub_180346AEC(a1);
          v17 = *(void (__fastcall **)(__int64, __int64, __int64, __int64))(v16 + 152);
          LOBYTE(v18) = v5;
          LOBYTE(v16) = v15;
          v17(v14, v16, v18, v26);
          sub_1803482D0(a1);
          v2 = v46;
LABEL_34:
          (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 24) + 256LL))(*(_QWORD *)(a1 + 24), v24);
          *(_DWORD *)(v2 + 32) -= *(_DWORD *)(a1 + 340);
          goto LABEL_37;
        }
        *(_BYTE *)(a1 + 345) = sub_180347894(a1, &v25, v2);
      }
      if ( !v9 )
        v5 = 1;
      goto LABEL_33;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, int, _DWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 232)
                                                                                         + 144LL))(
      *(_QWORD *)(a1 + 232),
      *(unsigned int *)(a1 + 256),
      a1 + 496,
      v22,
      v23,
      0,
      0LL,
      0LL);
    v10 = v45;
    if ( v45 )
    {
      if ( *(_BYTE *)(a1 + 357) )
        goto LABEL_20;
    }
    else if ( *(_BYTE *)(a1 + 357) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 232) + 280LL))(
        *(_QWORD *)(a1 + 232),
        *(unsigned int *)(a1 + 256),
        0LL);
LABEL_19:
      v10 = v45;
      goto LABEL_20;
    }
    if ( v45 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 640LL))(
        *(_QWORD *)(a1 + 224),
        *(unsigned int *)(a1 + 256));
      goto LABEL_19;
    }
LABEL_20:
    v11 = v47;
    v8 = v22;
    v2 = v46;
    *(_BYTE *)(a1 + 357) = v10;
    *(_BYTE *)(a1 + 358) = v48;
    *(_DWORD *)(a1 + 348) = v8;
    *(_DWORD *)(a1 + 352) = v9;
    *(_BYTE *)(a1 + 356) = v11;
    goto LABEL_21;
  }
  if ( *(_BYTE *)(a1 + 357) )
  {
    v19 = *(_QWORD *)(a1 + 232);
    *(_BYTE *)(a1 + 357) = 0;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 280LL))(v19, *(unsigned int *)(a1 + 256), 0LL);
  }
LABEL_37:
  LOBYTE(v4) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 224) + 456LL))(*(_QWORD *)(a1 + 224), v4);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180658DB0);
  return 0LL;
}
