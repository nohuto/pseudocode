/*
 * XREFs of RawDeliverDatagrams @ 0x1C00A66CC
 * Callers:
 *     RawReceiveDatagrams @ 0x1C0004204 (RawReceiveDatagrams.c)
 * Callees:
 *     RawBeginDelivery @ 0x1C0001F64 (RawBeginDelivery.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     InetResolveSessionStateSs @ 0x1C007945C (InetResolveSessionStateSs.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C00794D0 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     RawEndMessageIndication @ 0x1C00A68E4 (RawEndMessageIndication.c)
 *     RawBeginMessageIndication @ 0x1C00A6930 (RawBeginMessageIndication.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_qqqbqbqq @ 0x1C0117350 (Template_qqqbqbqq.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C0137790 (RawReceiveFilterUnderprivilegedDatagram.c)
 */

__int64 *__fastcall RawDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  _QWORD *v4; // r13
  __int64 v6; // rbx
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // r15
  __int64 v14; // rax
  __int64 v15; // r12
  __int64 v16; // rax
  int v17; // edx
  int v18; // ecx
  int v19; // r8d
  int v20; // r14d
  __int64 v21; // rax
  unsigned int v22; // r12d
  int v23; // r14d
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
  int v35; // edx
  int v36; // ecx
  int v37; // r8d
  int v38; // r13d
  __int64 v39; // rax
  bool v40; // zf
  _QWORD *v41; // rax
  int v42; // [rsp+28h] [rbp-D8h]
  int v43; // [rsp+38h] [rbp-C8h]
  _QWORD *v44; // [rsp+60h] [rbp-A0h]
  __int64 v45; // [rsp+68h] [rbp-98h]
  __int64 v46; // [rsp+70h] [rbp-90h]
  int v47; // [rsp+78h] [rbp-88h]
  __int64 v48; // [rsp+80h] [rbp-80h]
  __int64 v49; // [rsp+88h] [rbp-78h] BYREF
  int v50; // [rsp+90h] [rbp-70h] BYREF
  __int64 v51; // [rsp+98h] [rbp-68h]
  _QWORD v52[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v53[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v54[2]; // [rsp+C0h] [rbp-40h] BYREF
  char v55[120]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v56; // [rsp+148h] [rbp+48h]
  int v57; // [rsp+1B8h] [rbp+B8h] BYREF
  int v58; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 *v59; // [rsp+1C8h] [rbp+C8h]

  v59 = a4;
  v4 = &v49;
  v46 = *(_QWORD *)(a3 + 32);
  v47 = *(_DWORD *)(a3 + 44);
  v6 = a3;
  v44 = &v49;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a2);
  v8 = InetResolveSessionStateSs(a2 + 168, *(_QWORD *)(a2 + 56), a1, &v58);
  v11 = *(_QWORD *)(a2 + 208);
  v12 = v8;
  v45 = v8;
  if ( v11 && (v9 = *(_DWORD *)(a2 + 24), (v9 & 0x40) != 0) )
  {
    if ( *(_QWORD *)(a2 + 216) == a1 )
    {
      v28 = *(_QWORD *)(a1 + 48);
      v29 = *(_QWORD *)(a1 + 40);
      v56 = *(_QWORD *)(a2 + 208);
      (*(void (__fastcall **)(__int64, char *, __int64, __int64))(v28 + 72))(v29, v55, v10, v12);
      v12 = v45;
      v13 = v56;
    }
    else
    {
      v13 = -1LL;
    }
  }
  else
  {
    v13 = 0LL;
  }
  v14 = *(_QWORD *)(a2 + 112);
  if ( v14 )
    v15 = *(_QWORD *)(v14 + 16);
  else
    v15 = 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  v48 = v15;
  if ( v13
    && (v13 == -1 || !INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), *(_QWORD *)(v13 + 16), *(_QWORD *)(v6 + 24))) )
  {
    if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x20000) != 0 )
      Template_qqqbqbqq(v9, v11, v10, *(_DWORD *)(v6 + 44), *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 5, 1);
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 48);
    v52[0] = v12;
    v52[1] = v6;
    v20 = (*(__int64 (__fastcall **)(_QWORD *))(v16 + 56))(v52);
    if ( v20 )
    {
      if ( ((*(_DWORD *)(a2 + 24) & 0x1000) != 0 || (int)RawReceiveFilterUnderprivilegedDatagram(a1, v6) >= 0)
        && (v20 != 1
         || !v15
         || (unsigned int)(*(_DWORD *)(v46 + 24) - 1) > 1
         || v15 == *(_QWORD *)(*(_QWORD *)(v6 + 32) + 16LL)) )
      {
        v21 = RawBeginMessageIndication(a1, a2, v45, v58, v6, (__int64)&v57);
        v49 = v21;
        if ( v57 == 1 && (v20 != 2 || *(_DWORD *)(v6 + 44) == *(_DWORD *)(a2 + 64)) )
          *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = 0;
        if ( !v21 )
        {
          v22 = 0;
          v23 = 1;
          goto LABEL_16;
        }
        v22 = 1;
        v44 = (_QWORD *)v21;
        v4 = (_QWORD *)v21;
        goto LABEL_15;
      }
    }
    else if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x20000) != 0 )
    {
      Template_qqqbqbqq(v18, v17, v19, *(_DWORD *)(v6 + 44), *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 6, 1);
    }
  }
  v22 = 0;
LABEL_15:
  v23 = 0;
LABEL_16:
  while ( 1 )
  {
    v6 = *(_QWORD *)v6;
    if ( !v6 )
      break;
    RawBeginDelivery(a1, v6);
    v33 = *(_DWORD *)(v6 + 44);
    if ( v47 != v33 || v46 != *(_QWORD *)(v6 + 32) )
      break;
    if ( v13
      && (v13 == -1 || !INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), *(_QWORD *)(v13 + 16), *(_QWORD *)(v6 + 24))) )
    {
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x20000) != 0 )
        Template_qqqbqbqq(v31, v30, v32, v33, *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 5, 1);
    }
    else
    {
      v53[0] = v45;
      v34 = *(_QWORD *)(a1 + 48);
      v53[1] = v6;
      v38 = (*(__int64 (__fastcall **)(_QWORD *))(v34 + 56))(v53);
      if ( v38 )
      {
        if ( (*(_DWORD *)(a2 + 24) & 0x1000) == 0 && (int)RawReceiveFilterUnderprivilegedDatagram(a1, v6) < 0
          || v38 == 1
          && v48
          && (unsigned int)(*(_DWORD *)(v46 + 24) - 1) <= 1
          && v48 != *(_QWORD *)(*(_QWORD *)(v6 + 32) + 16LL) )
        {
          goto LABEL_60;
        }
        v39 = RawBeginMessageIndication(a1, a2, v45, v58, v6, (__int64)&v57);
        v40 = v57 == 1;
        *v44 = v39;
        if ( v40 && (v38 != 2 || *(_DWORD *)(v6 + 44) == *(_DWORD *)(a2 + 64)) )
          *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = 0;
        v41 = (_QWORD *)*v44;
        v4 = v44;
        if ( *v44 )
        {
          ++v22;
          v44 = (_QWORD *)*v44;
          v4 = v41;
        }
        else
        {
          ++v23;
        }
      }
      else
      {
        if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x20000) != 0 )
          Template_qqqbqbqq(
            v36,
            v35,
            v37,
            *(_DWORD *)(v6 + 44),
            *(_WORD *)(a1 + 24),
            v38 & v42,
            0LL,
            v38 & v43,
            0LL,
            6,
            1);
LABEL_60:
        v4 = v44;
      }
    }
  }
  *v4 = 0LL;
  if ( v49 )
  {
    v24 = *(_DWORD *)(v46 + 24);
    v50 = v24 == 3 ? 6 : 5 - (v24 != 4);
    v25 = *(_QWORD *)(a2 + 128);
    v51 = v49;
    (*(void (__fastcall **)(_QWORD, int *))(v25 + 8))(*(_QWORD *)(a2 + 136), &v50);
    if ( v51 )
      RawEndMessageIndication();
  }
  if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v54[0] = v13;
    v54[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 80LL))(v54);
  }
  if ( v23 || v22 )
  {
    v26 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)(v26 + *(_QWORD *)(a1 + 128)) += v22;
    *(_DWORD *)(v26 + *(_QWORD *)(a1 + 128) + 12) += v23;
  }
  result = v59;
  *v59 = v6;
  return result;
}
