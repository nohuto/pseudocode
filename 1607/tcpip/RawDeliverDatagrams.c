/*
 * XREFs of RawDeliverDatagrams @ 0x1C0081398
 * Callers:
 *     RawReceiveDatagrams @ 0x1C0014960 (RawReceiveDatagrams.c)
 * Callees:
 *     RawBeginDelivery @ 0x1C0014CB4 (RawBeginDelivery.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C0038DF8 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     RawEndMessageIndication @ 0x1C00815A0 (RawEndMessageIndication.c)
 *     RawBeginMessageIndication @ 0x1C00815E8 (RawBeginMessageIndication.c)
 *     InetResolveSessionStateSs @ 0x1C0081788 (InetResolveSessionStateSs.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_qqqbqbqq @ 0x1C0118E84 (Template_qqqbqbqq.c)
 */

__int64 *__fastcall RawDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // rdi
  __int64 v7; // rax
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // r13
  __int64 v15; // rax
  int v16; // eax
  int v17; // edx
  int v18; // ecx
  int v19; // r8d
  int v20; // r12d
  __int64 v21; // rax
  unsigned int v22; // r13d
  int v23; // r12d
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 *result; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // edx
  int v31; // ecx
  int v32; // r8d
  int v33; // r9d
  __int64 v34; // rax
  int v35; // eax
  int v36; // edx
  int v37; // ecx
  int v38; // r8d
  __int64 v39; // [rsp+60h] [rbp-A0h]
  _QWORD *v40; // [rsp+68h] [rbp-98h]
  __int64 v41; // [rsp+70h] [rbp-90h]
  int v42; // [rsp+78h] [rbp-88h]
  int v43; // [rsp+7Ch] [rbp-84h]
  __int64 v44; // [rsp+80h] [rbp-80h]
  __int64 v45; // [rsp+88h] [rbp-78h] BYREF
  int v46; // [rsp+90h] [rbp-70h] BYREF
  __int64 v47; // [rsp+98h] [rbp-68h]
  _QWORD v48[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v49[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v50[2]; // [rsp+C0h] [rbp-40h] BYREF
  char v51[120]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v52; // [rsp+148h] [rbp+48h]
  int v53; // [rsp+1B8h] [rbp+B8h] BYREF
  int v54; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 *v55; // [rsp+1C8h] [rbp+C8h]

  v55 = a4;
  v41 = *(_QWORD *)(a3 + 32);
  v5 = a3;
  v42 = *(_DWORD *)(a3 + 44);
  v40 = &v45;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a2);
  v7 = InetResolveSessionStateSs(a2 + 168, *(_QWORD *)(a2 + 56), a1, &v54);
  v10 = *(_QWORD *)(a2 + 208);
  v11 = v7;
  v39 = v7;
  if ( v10 && (v8 = *(_DWORD *)(a2 + 24), (v8 & 0x40) != 0) )
  {
    if ( *(_QWORD *)(a2 + 216) == a1 )
    {
      v28 = *(_QWORD *)(a1 + 48);
      v29 = *(_QWORD *)(a1 + 40);
      v52 = *(_QWORD *)(a2 + 208);
      (*(void (__fastcall **)(__int64, char *, __int64, __int64))(v28 + 72))(v29, v51, v9, v11);
      v11 = v39;
      v12 = v52;
    }
    else
    {
      v12 = -1LL;
    }
  }
  else
  {
    v12 = 0LL;
  }
  v13 = *(_QWORD *)(a2 + 112);
  if ( v13 )
    v14 = *(_QWORD *)(v13 + 16);
  else
    v14 = 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  v44 = v14;
  if ( v12
    && (v12 == -1 || !INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), *(_QWORD *)(v12 + 16), *(_QWORD *)(v5 + 24))) )
  {
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x20000) != 0 )
      Template_qqqbqbqq(v8, v10, v9, *(_DWORD *)(v5 + 44), *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 5, 1);
    goto LABEL_43;
  }
  v15 = *(_QWORD *)(a1 + 48);
  v48[0] = v11;
  v48[1] = v5;
  v16 = (*(__int64 (__fastcall **)(_QWORD *))(v15 + 56))(v48);
  v20 = v16;
  if ( !v16 )
  {
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x20000) != 0 )
      Template_qqqbqbqq(v18, v17, v19, *(_DWORD *)(v5 + 44), *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 6, 1);
    goto LABEL_43;
  }
  if ( v16 == 1
    && v14
    && (unsigned int)(*(_DWORD *)(v41 + 24) - 1) <= 1
    && v14 != *(_QWORD *)(*(_QWORD *)(v5 + 32) + 16LL) )
  {
LABEL_43:
    v22 = 0;
    goto LABEL_14;
  }
  v21 = RawBeginMessageIndication(a1, a2, v39, v54, v5, (__int64)&v53);
  v45 = v21;
  if ( v53 == 1 && (v20 != 2 || *(_DWORD *)(v5 + 44) == *(_DWORD *)(a2 + 64)) )
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = 0;
  if ( !v21 )
  {
    v22 = 0;
    v23 = 1;
    goto LABEL_15;
  }
  v22 = 1;
  v40 = (_QWORD *)v21;
LABEL_14:
  v23 = 0;
LABEL_15:
  while ( 1 )
  {
    v5 = *(_QWORD *)v5;
    if ( !v5 )
      break;
    RawBeginDelivery(a1, v5);
    v33 = *(_DWORD *)(v5 + 44);
    if ( v42 != v33 || v41 != *(_QWORD *)(v5 + 32) )
      break;
    if ( v12
      && (v12 == -1 || !INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), *(_QWORD *)(v12 + 16), *(_QWORD *)(v5 + 24))) )
    {
      if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x20000) != 0 )
        Template_qqqbqbqq(v31, v30, v32, v33, *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 5, 1);
    }
    else
    {
      v49[0] = v39;
      v34 = *(_QWORD *)(a1 + 48);
      v49[1] = v5;
      v35 = (*(__int64 (__fastcall **)(_QWORD *))(v34 + 56))(v49);
      v43 = v35;
      if ( v35 )
      {
        if ( v35 != 1
          || !v44
          || (unsigned int)(*(_DWORD *)(v41 + 24) - 1) > 1
          || v44 == *(_QWORD *)(*(_QWORD *)(v5 + 32) + 16LL) )
        {
          *v40 = RawBeginMessageIndication(a1, a2, v39, v54, v5, (__int64)&v53);
          if ( v53 == 1 && (v43 != 2 || *(_DWORD *)(v5 + 44) == *(_DWORD *)(a2 + 64)) )
            *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = 0;
          if ( *v40 )
          {
            ++v22;
            v40 = (_QWORD *)*v40;
          }
          else
          {
            ++v23;
          }
        }
      }
      else if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x20000) != 0 )
      {
        Template_qqqbqbqq(v37, v36, v38, *(_DWORD *)(v5 + 44), *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 6, 1);
      }
    }
  }
  *v40 = 0LL;
  if ( v45 )
  {
    v24 = *(_DWORD *)(v41 + 24);
    v46 = v24 == 3 ? 6 : 5 - (v24 != 4);
    v25 = *(_QWORD *)(a2 + 128);
    v47 = v45;
    (*(void (__fastcall **)(_QWORD, int *))(v25 + 8))(*(_QWORD *)(a2 + 136), &v46);
    if ( v47 )
      RawEndMessageIndication();
  }
  if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v50[0] = v12;
    v50[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 80LL))(v50);
  }
  if ( v23 || v22 )
  {
    v26 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + v26) += v22;
    *(_DWORD *)(*(_QWORD *)(a1 + 128) + v26 + 12) += v23;
  }
  result = v55;
  *v55 = v5;
  return result;
}
