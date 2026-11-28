/*
 * XREFs of sub_18005FF10 @ 0x18005FF10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_18005F6B8 @ 0x18005F6B8 (sub_18005F6B8.c)
 *     sub_180061520 @ 0x180061520 (sub_180061520.c)
 *     sub_18006A6C0 @ 0x18006A6C0 (sub_18006A6C0.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_1800F9E10 @ 0x1800F9E10 (sub_1800F9E10.c)
 *     sub_18010DFA0 @ 0x18010DFA0 (sub_18010DFA0.c)
 *     sub_180124750 @ 0x180124750 (sub_180124750.c)
 *     sub_1801248F0 @ 0x1801248F0 (sub_1801248F0.c)
 *     sub_18014A434 @ 0x18014A434 (sub_18014A434.c)
 *     sub_18014A45C @ 0x18014A45C (sub_18014A45C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

char __fastcall sub_18005FF10(_QWORD *a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rdi
  char v7; // r15
  _QWORD *v8; // rdi
  __int64 (__fastcall *v9)(); // rsi
  char v10; // al
  _QWORD *v11; // rsi
  volatile signed __int32 *v12; // rdi
  int (__fastcall ***v13)(_QWORD, void *, __int64 *); // rbx
  int v14; // r12d
  volatile signed __int32 *dwindex; // rsi
  volatile signed __int32 *v16; // rax
  volatile signed __int32 *v17; // r14
  DWORD CurrentThreadId; // eax
  void (__fastcall *v19)(volatile signed __int32 *); // r14
  __int64 (__fastcall *v20)(__int64); // rsi
  __int64 (__fastcall *v21)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v23)(); // r14
  __int64 v24; // r12
  __int64 v25; // r12
  void (__fastcall *v26)(volatile signed __int32 *, __int64); // rsi
  __int64 v27; // rcx
  void (__fastcall *v28)(volatile signed __int32 *, __int64); // rbx
  unsigned __int64 v29; // [rsp+90h] [rbp+8h]

  v3 = a1[69];
  if ( !v3 )
  {
    v7 = 0;
    if ( a2 == 9 )
    {
      if ( a1[33] )
        goto LABEL_41;
    }
    else if ( a2 == 27 )
    {
      v7 = 1;
      goto LABEL_10;
    }
    v8 = (_QWORD *)a1[20];
    if ( !v8 )
    {
LABEL_10:
      v11 = (_QWORD *)a1[35];
      v29 = __PAIR64__(a3, a2);
      v12 = (volatile signed __int32 *)v11[1];
      if ( !v12 || !*v11 )
        return v7;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
      v13 = (int (__fastcall ***)(_QWORD, void *, __int64 *))*v11;
      if ( *v11 )
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v13)[1])(v13);
      v14 = sub_18005F6B8(v13);
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
      if ( v13 )
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v13)[1])(v13);
      dwindex = 0LL;
      v16 = (volatile signed __int32 *)operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      v17 = v16;
      if ( v16 )
      {
        sub_1800E9440(v16);
        *(_QWORD *)v17 = off_1805EE3D8;
        *((_QWORD *)v17 + 2) = v12;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
        *((_QWORD *)v17 + 3) = v13;
        sub_180007414((_QWORD *)v17 + 3);
        *((_QWORD *)v17 + 4) = v29;
        dwindex = v17;
      }
      CurrentThreadId = GetCurrentThreadId();
      sub_1800F16B0(v14, 0, CurrentThreadId, 0, (DWORD)dwindex, APTTYPE_STA);
      if ( dwindex )
      {
        v19 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)dwindex + 16LL);
        if ( (char *)v19 == (char *)sub_1800ED230 )
        {
          if ( _InterlockedExchangeAdd(dwindex + 3, 0xFFFFFFFF) == 1 )
          {
            v23 = *(__int64 (__fastcall **)())(*(_QWORD *)dwindex + 32LL);
            if ( v23 == sub_1800ED410 )
            {
              sub_18014A434(dwindex);
              operator delete((void *)dwindex);
            }
            else if ( v23 == sub_18009F460 )
            {
              v24 = *((_QWORD *)dwindex + 4);
              if ( v24 )
              {
                *((_QWORD *)dwindex + 4) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
              }
              v25 = *((_QWORD *)dwindex + 2);
              if ( v25 )
              {
                *((_QWORD *)dwindex + 2) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
              }
              *((_DWORD *)dwindex + 3) = -1073741823;
              operator delete((void *)dwindex);
            }
            else if ( v23 == sub_1800E5910 )
            {
              sub_18014A45C(dwindex);
              operator delete((void *)dwindex);
            }
            else if ( (char *)v23 == (char *)sub_1800077E0 )
            {
              sub_1800077E0(dwindex, 1);
            }
            else if ( (char *)v23 == (char *)sub_1800F9E10 )
            {
              sub_1800F9E10(dwindex, 1LL);
            }
            else if ( (char *)v23 == (char *)sub_1801248F0 )
            {
              sub_1801248F0(dwindex, 1LL);
            }
            else if ( (char *)v23 == (char *)sub_180124750 )
            {
              sub_180124750(dwindex, 1LL);
            }
            else if ( (char *)v23 == (char *)sub_18010DFA0 )
            {
              sub_18010DFA0(dwindex, 1LL);
            }
            else
            {
              ((void (__fastcall *)(volatile signed __int32 *, __int64))v23)(dwindex, 1LL);
            }
            if ( qword_18075FC18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          }
        }
        else
        {
          v19(dwindex);
        }
      }
      if ( v13 )
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v13)[2])(v13);
      v20 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL);
      if ( v20 == sub_180063C20 )
      {
        if ( _InterlockedExchangeAdd(v12 + 7, 0xFFFFFFFF) != 1 )
          goto LABEL_25;
        v26 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v12 + 216LL);
        if ( (char *)v26 == (char *)sub_180061520 )
          sub_180061520(v12, 1LL);
        else
          v26(v12, 1LL);
        if ( !qword_18075FC18 )
          goto LABEL_25;
        v20 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
        v27 = qword_18075FC18;
      }
      else
      {
        v27 = (__int64)v12;
      }
      v20(v27);
LABEL_25:
      if ( v13 )
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v13)[2])(v13);
      v21 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL);
      if ( (char *)v21 == (char *)sub_180063C20 )
      {
        if ( _InterlockedExchangeAdd(v12 + 7, 0xFFFFFFFF) != 1 )
          return v7;
        v28 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v12 + 216LL);
        if ( (char *)v28 == (char *)sub_180061520 )
          sub_180061520(v12, 1LL);
        else
          v28(v12, 1LL);
        v12 = (volatile signed __int32 *)qword_18075FC18;
        if ( !qword_18075FC18 )
          return v7;
        v21 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
      }
      v21(v12);
      return v7;
    }
    v9 = *(__int64 (__fastcall **)())(*v8 + 248LL);
    if ( (char *)v9 != (char *)sub_18006A6C0 )
      goto LABEL_74;
    v8 = (_QWORD *)v8[20];
    if ( !v8 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v9 = *(__int64 (__fastcall **)())(*v8 + 248LL);
    if ( (char *)v9 == (char *)sub_18006A6C0 )
    {
LABEL_8:
      v10 = sub_18006A6C0(v8);
LABEL_9:
      v7 = v10;
      goto LABEL_10;
    }
    if ( v9 != sub_18008F970 )
    {
LABEL_74:
      v10 = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))v9)(v8, a2, a3);
      goto LABEL_9;
    }
    v7 = 0;
    if ( a2 != 9 && a2 - 37 > 3 )
    {
      v8 = (_QWORD *)v8[20];
      if ( !v8 )
        goto LABEL_10;
      v9 = *(__int64 (__fastcall **)())(*v8 + 248LL);
      if ( (char *)v9 == (char *)sub_18006A6C0 )
        goto LABEL_8;
      goto LABEL_74;
    }
LABEL_41:
    v7 = 1;
    goto LABEL_10;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v3 + 88LL))(a1[69], a2, a3);
  return 1;
}
