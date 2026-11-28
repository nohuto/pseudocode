/*
 * XREFs of RawDeliverDatagrams @ 0x1C001406C
 * Callers:
 *     RawReceiveDatagrams @ 0x1C007C470 (RawReceiveDatagrams.c)
 * Callees:
 *     RawEndMessageIndication @ 0x1C001427C (RawEndMessageIndication.c)
 *     RawBeginMessageIndication @ 0x1C00145DC (RawBeginMessageIndication.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     RawBeginDelivery @ 0x1C006419C (RawBeginDelivery.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C00A0DA4 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqbqbqq @ 0x1C011D908 (McTemplateK0qqqbqbqq.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C013E818 (RawReceiveFilterUnderprivilegedDatagram.c)
 */

__int64 *__fastcall RawDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // rsi
  int v7; // edx
  int v8; // r8d
  __int64 v9; // r13
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // r12
  __int64 v13; // rax
  int v14; // edx
  int v15; // r8d
  int v16; // r14d
  __int64 v17; // rax
  unsigned int v18; // r12d
  int v19; // r14d
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 *result; // rax
  __int64 v24; // rax
  int v25; // edx
  int v26; // r8d
  int v27; // r9d
  __int64 v28; // rax
  int v29; // edx
  int v30; // r8d
  int v31; // r13d
  __int64 v32; // rax
  bool v33; // zf
  __int64 v34; // [rsp+60h] [rbp-A0h]
  _QWORD *v35; // [rsp+68h] [rbp-98h]
  __int64 v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+78h] [rbp-88h]
  __int64 v38; // [rsp+80h] [rbp-80h] BYREF
  int v39; // [rsp+88h] [rbp-78h] BYREF
  __int64 v40; // [rsp+90h] [rbp-70h]
  _QWORD v41[2]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v42[2]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v43[3]; // [rsp+B8h] [rbp-48h] BYREF
  char v44[120]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v45; // [rsp+148h] [rbp+48h]
  int v46; // [rsp+1C0h] [rbp+C0h]
  int v47; // [rsp+1C8h] [rbp+C8h] BYREF
  int v48; // [rsp+1D0h] [rbp+D0h]
  __int64 *v49; // [rsp+1D8h] [rbp+D8h]

  v49 = a4;
  v36 = *(_QWORD *)(a3 + 32);
  v5 = a3;
  v48 = *(_DWORD *)(a3 + 44);
  v35 = &v38;
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)a2);
  if ( *(_QWORD *)(a2 + 56) == a1 )
  {
    v9 = *(_QWORD *)(a2 + 168);
    v46 = *(_DWORD *)(a2 + 176);
  }
  else if ( a1 == *(_QWORD *)(a2 + 192) )
  {
    v9 = *(_QWORD *)(a2 + 184);
    v46 = *(_DWORD *)(a2 + 200);
  }
  else
  {
    v46 = 0;
    v9 = 0LL;
  }
  v34 = v9;
  if ( *(_QWORD *)(a2 + 208) && (*(_DWORD *)(a2 + 24) & 0x40) != 0 )
  {
    if ( *(_QWORD *)(a2 + 216) == a1 )
    {
      v24 = *(_QWORD *)(a1 + 48);
      v45 = *(_QWORD *)(a2 + 208);
      (*(void (__fastcall **)(_QWORD, char *))(v24 + 72))(*(_QWORD *)(a1 + 40), v44);
      v10 = v45;
    }
    else
    {
      v10 = -1LL;
    }
  }
  else
  {
    v10 = 0LL;
  }
  v11 = *(_QWORD *)(a2 + 112);
  if ( v11 )
    v12 = *(_QWORD *)(v11 + 16);
  else
    v12 = 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  v37 = v12;
  if ( v10
    && (v10 == -1
     || !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(
                            *(unsigned __int16 *)(a1 + 24),
                            *(_QWORD *)(v10 + 16),
                            *(_QWORD *)(v5 + 24))) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x20000) != 0 )
      McTemplateK0qqqbqbqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v7,
        v8,
        *(_DWORD *)(v5 + 44),
        *(_WORD *)(a1 + 24),
        0,
        0LL,
        0,
        0LL,
        5,
        1);
    goto LABEL_51;
  }
  v13 = *(_QWORD *)(a1 + 48);
  v41[0] = v9;
  v41[1] = v5;
  v16 = (*(__int64 (__fastcall **)(_QWORD *))(v13 + 56))(v41);
  if ( !v16 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x20000) != 0 )
      McTemplateK0qqqbqbqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v14,
        v15,
        *(_DWORD *)(v5 + 44),
        *(_WORD *)(a1 + 24),
        0,
        0LL,
        0,
        0LL,
        6,
        1);
    goto LABEL_51;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x1000) == 0 && (int)RawReceiveFilterUnderprivilegedDatagram(a1, v5) < 0
    || v16 == 1
    && v12
    && (unsigned int)(*(_DWORD *)(v36 + 24) - 1) <= 1
    && v12 != *(_QWORD *)(*(_QWORD *)(v5 + 32) + 16LL) )
  {
LABEL_51:
    v18 = 0;
    goto LABEL_17;
  }
  v17 = RawBeginMessageIndication(a1, a2, v9, v46, v5, (__int64)&v47);
  v38 = v17;
  if ( v47 == 1 && (v16 != 2 || *(_DWORD *)(v5 + 44) == *(_DWORD *)(a2 + 64)) )
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = 0;
  if ( !v17 )
  {
    v18 = 0;
    v19 = 1;
    goto LABEL_18;
  }
  v18 = 1;
  v35 = (_QWORD *)v17;
LABEL_17:
  v19 = 0;
LABEL_18:
  while ( 1 )
  {
    v5 = *(_QWORD *)v5;
    if ( !v5 )
      break;
    RawBeginDelivery(a1, v5);
    v27 = *(_DWORD *)(v5 + 44);
    if ( v48 != v27 || v36 != *(_QWORD *)(v5 + 32) )
      break;
    if ( v10
      && (v10 == -1
       || !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(
                              *(unsigned __int16 *)(a1 + 24),
                              *(_QWORD *)(v10 + 16),
                              *(_QWORD *)(v5 + 24))) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x20000) != 0 )
        McTemplateK0qqqbqbqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v25,
          v26,
          v27,
          *(_WORD *)(a1 + 24),
          0,
          0LL,
          0,
          0LL,
          5,
          1);
    }
    else
    {
      v28 = *(_QWORD *)(a1 + 48);
      v42[0] = v9;
      v42[1] = v5;
      v31 = (*(__int64 (__fastcall **)(_QWORD *))(v28 + 56))(v42);
      if ( v31 )
      {
        if ( ((*(_DWORD *)(a2 + 24) & 0x1000) != 0 || (int)RawReceiveFilterUnderprivilegedDatagram(a1, v5) >= 0)
          && (v31 != 1
           || !v37
           || (unsigned int)(*(_DWORD *)(v36 + 24) - 1) > 1
           || v37 == *(_QWORD *)(*(_QWORD *)(v5 + 32) + 16LL)) )
        {
          v32 = RawBeginMessageIndication(a1, a2, v34, v46, v5, (__int64)&v47);
          v33 = v47 == 1;
          *v35 = v32;
          if ( v33 && (v31 != 2 || *(_DWORD *)(v5 + 44) == *(_DWORD *)(a2 + 64)) )
            *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = 0;
          if ( *v35 )
          {
            ++v18;
            v35 = (_QWORD *)*v35;
          }
          else
          {
            ++v19;
          }
        }
      }
      else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x20000) != 0 )
      {
        McTemplateK0qqqbqbqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v29,
          v30,
          *(_DWORD *)(v5 + 44),
          *(_WORD *)(a1 + 24),
          0,
          0LL,
          0,
          0LL,
          6,
          1);
      }
    }
    v9 = v34;
  }
  *v35 = 0LL;
  if ( v38 )
  {
    v20 = *(_DWORD *)(v36 + 24);
    v39 = v20 == 3 ? 6 : 5 - (v20 != 4);
    v21 = *(_QWORD *)(a2 + 128);
    v40 = v38;
    (*(void (__fastcall **)(_QWORD, int *))(v21 + 8))(*(_QWORD *)(a2 + 136), &v39);
    if ( v40 )
      RawEndMessageIndication();
  }
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v43[0] = v10;
    v43[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 80LL))(v43);
  }
  if ( v19 || v18 )
  {
    v22 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)(v22 + *(_QWORD *)(a1 + 128)) += v18;
    *(_DWORD *)(v22 + *(_QWORD *)(a1 + 128) + 12) += v19;
  }
  result = v49;
  *v49 = v5;
  return result;
}
