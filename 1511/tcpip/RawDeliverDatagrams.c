/*
 * XREFs of RawDeliverDatagrams @ 0x1C00A0800
 * Callers:
 *     RawReceiveDatagrams @ 0x1C0070AE0 (RawReceiveDatagrams.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     RawEndMessageIndication @ 0x1C00A09FC (RawEndMessageIndication.c)
 *     RawBeginMessageIndication @ 0x1C00A0A44 (RawBeginMessageIndication.c)
 *     INET_ADDR_EQUAL @ 0x1C00B42E4 (INET_ADDR_EQUAL.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_qqqbqbqq @ 0x1C0114458 (Template_qqqbqbqq.c)
 *     RawBeginDelivery @ 0x1C0130D24 (RawBeginDelivery.c)
 */

__int64 *__fastcall RawDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // r14
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // r13
  __int64 v14; // rax
  int v15; // eax
  int v16; // edx
  int v17; // ecx
  int v18; // r8d
  int v19; // r12d
  __int64 v20; // rax
  unsigned int v21; // r13d
  int v22; // r12d
  int v23; // eax
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 *result; // rax
  __int64 v27; // rax
  int v28; // edx
  int v29; // ecx
  int v30; // r8d
  int v31; // r9d
  __int64 v32; // rax
  int v33; // eax
  int v34; // edx
  int v35; // ecx
  int v36; // r8d
  _QWORD *v37; // [rsp+68h] [rbp-98h]
  __int64 v38; // [rsp+70h] [rbp-90h]
  int v39; // [rsp+78h] [rbp-88h]
  __int64 v40; // [rsp+80h] [rbp-80h] BYREF
  __int64 v41; // [rsp+88h] [rbp-78h]
  int v42; // [rsp+90h] [rbp-70h] BYREF
  __int64 v43; // [rsp+98h] [rbp-68h]
  _QWORD v44[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v45[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v46[2]; // [rsp+C0h] [rbp-40h] BYREF
  char v47[120]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v48; // [rsp+148h] [rbp+48h]
  int v49; // [rsp+1C0h] [rbp+C0h]
  int v50; // [rsp+1C8h] [rbp+C8h] BYREF
  int v51; // [rsp+1D0h] [rbp+D0h]
  __int64 *v52; // [rsp+1D8h] [rbp+D8h]

  v52 = a4;
  v38 = *(_QWORD *)(a3 + 32);
  v5 = a3;
  v51 = *(_DWORD *)(a3 + 44);
  v37 = &v40;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a2);
  if ( *(_QWORD *)(a2 + 56) == a1 )
  {
    v9 = *(_QWORD *)(a2 + 168);
    v49 = *(_DWORD *)(a2 + 176);
  }
  else if ( a1 == *(_QWORD *)(a2 + 192) )
  {
    v9 = *(_QWORD *)(a2 + 184);
    v49 = *(_DWORD *)(a2 + 200);
  }
  else
  {
    v49 = 0;
    v9 = 0LL;
  }
  v10 = *(_QWORD *)(a2 + 208);
  if ( v10 && (*(_DWORD *)(a2 + 24) & 0x40) != 0 )
  {
    if ( *(_QWORD *)(a2 + 216) == a1 )
    {
      v27 = *(_QWORD *)(a1 + 48);
      v48 = *(_QWORD *)(a2 + 208);
      (*(void (__fastcall **)(_QWORD, char *))(v27 + 72))(*(_QWORD *)(a1 + 40), v47);
      v11 = v48;
    }
    else
    {
      v11 = -1LL;
    }
  }
  else
  {
    v11 = 0LL;
  }
  v12 = *(_QWORD *)(a2 + 112);
  if ( v12 )
    v13 = *(_QWORD *)(v12 + 16);
  else
    v13 = 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  v41 = v13;
  if ( v11
    && (v11 == -1
     || !(unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), *(_QWORD *)(v11 + 16), *(_QWORD *)(v5 + 24))) )
  {
    if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x20000) != 0 )
      Template_qqqbqbqq(v10, v7, v8, *(_DWORD *)(v5 + 44), *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 5, 1);
    goto LABEL_48;
  }
  v14 = *(_QWORD *)(a1 + 48);
  v44[0] = v9;
  v44[1] = v5;
  v15 = (*(__int64 (__fastcall **)(_QWORD *))(v14 + 56))(v44);
  v19 = v15;
  if ( !v15 )
  {
    if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x20000) != 0 )
      Template_qqqbqbqq(v17, v16, v18, *(_DWORD *)(v5 + 44), *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 6, 1);
    goto LABEL_48;
  }
  if ( v15 == 1
    && v13
    && (unsigned int)(*(_DWORD *)(v38 + 24) - 1) <= 1
    && v13 != *(_QWORD *)(*(_QWORD *)(v5 + 32) + 16LL) )
  {
LABEL_48:
    v21 = 0;
    goto LABEL_16;
  }
  v20 = RawBeginMessageIndication(a1, a2, v9, v49, v5, (__int64)&v50);
  v40 = v20;
  if ( v50 == 1 && (v19 != 2 || *(_DWORD *)(v5 + 44) == *(_DWORD *)(a2 + 64)) )
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = 0;
  if ( !v20 )
  {
    v21 = 0;
    v22 = 1;
    goto LABEL_17;
  }
  v21 = 1;
  v37 = (_QWORD *)v20;
LABEL_16:
  v22 = 0;
LABEL_17:
  while ( 1 )
  {
    v5 = *(_QWORD *)v5;
    if ( !v5 )
      break;
    RawBeginDelivery(a1, v5);
    v31 = *(_DWORD *)(v5 + 44);
    if ( v51 != v31 || v38 != *(_QWORD *)(v5 + 32) )
      break;
    if ( v11
      && (v11 == -1
       || !(unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), *(_QWORD *)(v11 + 16), *(_QWORD *)(v5 + 24))) )
    {
      if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x20000) != 0 )
        Template_qqqbqbqq(v29, v28, v30, v31, *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 5, 1);
    }
    else
    {
      v46[0] = v9;
      v32 = *(_QWORD *)(a1 + 48);
      v46[1] = v5;
      v33 = (*(__int64 (__fastcall **)(_QWORD *))(v32 + 56))(v46);
      v39 = v33;
      if ( v33 )
      {
        if ( v33 != 1
          || !v41
          || (unsigned int)(*(_DWORD *)(v38 + 24) - 1) > 1
          || v41 == *(_QWORD *)(*(_QWORD *)(v5 + 32) + 16LL) )
        {
          *v37 = RawBeginMessageIndication(a1, a2, v9, v49, v5, (__int64)&v50);
          if ( v50 == 1 && (v39 != 2 || *(_DWORD *)(v5 + 44) == *(_DWORD *)(a2 + 64)) )
            *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = 0;
          if ( *v37 )
          {
            ++v21;
            v37 = (_QWORD *)*v37;
          }
          else
          {
            ++v22;
          }
        }
      }
      else if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x20000) != 0 )
      {
        Template_qqqbqbqq(v35, v34, v36, *(_DWORD *)(v5 + 44), *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 6, 1);
      }
    }
  }
  *v37 = 0LL;
  if ( v40 )
  {
    v23 = *(_DWORD *)(v38 + 24);
    v42 = v23 == 3 ? 6 : 5 - (v23 != 4);
    v24 = *(_QWORD *)(a2 + 128);
    v43 = v40;
    (*(void (__fastcall **)(_QWORD, int *))(v24 + 8))(*(_QWORD *)(a2 + 136), &v42);
    if ( v43 )
      RawEndMessageIndication();
  }
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v45[0] = v11;
    v45[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 80LL))(v45);
  }
  if ( v22 || v21 )
  {
    v25 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)(v25 + *(_QWORD *)(a1 + 128)) += v21;
    *(_DWORD *)(v25 + *(_QWORD *)(a1 + 128) + 12) += v22;
  }
  result = v52;
  *v52 = v5;
  return result;
}
