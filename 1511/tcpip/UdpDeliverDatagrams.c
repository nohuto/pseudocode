/*
 * XREFs of UdpDeliverDatagrams @ 0x1C005E610
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C005DB10 (UdpReceiveDatagrams.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     UdpBeginMessageIndication @ 0x1C005EAC0 (UdpBeginMessageIndication.c)
 *     UdpBeginDelivery @ 0x1C005F230 (UdpBeginDelivery.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_qqqbqbqq @ 0x1C0114458 (Template_qqqbqbqq.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C012E7E8 (UdpEndpointSignalNotificationChannelEvent.c)
 */

__int64 __fastcall UdpDeliverDatagrams(__int64 a1, __int64 a2, __int64 *a3, _WORD *a4, _QWORD *a5, __int64 *a6)
{
  __int64 v10; // r15
  __int64 v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // r14
  bool v14; // r12
  _QWORD *v15; // r13
  __int64 v16; // rdx
  __int64 v17; // rax
  int v18; // edx
  int v19; // r8d
  __int64 v20; // rax
  int v21; // ebp
  __int64 *i; // rsi
  _WORD *v23; // rdx
  _QWORD *v24; // r8
  __int64 v25; // rax
  int v26; // edx
  int v27; // eax
  __int64 v28; // rax
  _QWORD *v29; // r15
  _QWORD *v30; // r13
  _QWORD *v31; // rcx
  __int64 v32; // rdx
  __int64 result; // rax
  __int64 v34; // rax
  __int64 *v35; // rdx
  _QWORD *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // [rsp+60h] [rbp-138h]
  __int16 v39; // [rsp+68h] [rbp-130h]
  __int64 v40; // [rsp+70h] [rbp-128h] BYREF
  int v41; // [rsp+78h] [rbp-120h] BYREF
  _QWORD *v42; // [rsp+80h] [rbp-118h]
  _QWORD v43[2]; // [rsp+88h] [rbp-110h] BYREF
  _QWORD v44[3]; // [rsp+98h] [rbp-100h] BYREF
  char v45[120]; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v46; // [rsp+128h] [rbp-70h]
  unsigned int v47; // [rsp+1A0h] [rbp+8h]
  unsigned int v48; // [rsp+1A8h] [rbp+10h]
  int v49; // [rsp+1B0h] [rbp+18h]

  if ( *(_QWORD *)(a2 + 32) == a1 )
  {
    v10 = *(_QWORD *)(a2 + 184);
    v48 = *(_DWORD *)(a2 + 192);
  }
  else if ( a1 == *(_QWORD *)(a2 + 208) )
  {
    v10 = *(_QWORD *)(a2 + 200);
    v48 = *(_DWORD *)(a2 + 216);
  }
  else
  {
    v48 = 0;
    v10 = 0LL;
  }
  if ( *(_QWORD *)(a2 + 240) && (*(_DWORD *)(a2 + 20) & 0x800) != 0 )
  {
    if ( *(_QWORD *)(a2 + 264) == a1 )
    {
      v11 = *(_QWORD *)(a1 + 48);
      v46 = *(_QWORD *)(a2 + 240);
      (*(void (__fastcall **)(_QWORD, char *))(v11 + 72))(*(_QWORD *)(a1 + 40), v45);
      LODWORD(v12) = *(unsigned __int16 *)(a2 + 232);
      v13 = v46;
      v39 = *(_WORD *)(a2 + 232);
    }
    else
    {
      LODWORD(v12) = 0;
      v13 = -1LL;
      v39 = 0;
    }
  }
  else
  {
    v13 = 0LL;
    v39 = 0;
    LODWORD(v12) = 0;
  }
  v14 = *(_QWORD *)(a2 + 136) != 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  v15 = &v40;
  v38 = a3[4];
  if ( (a3[2] & 8) != 0 && v48 )
  {
    *(_DWORD *)(a3[1] + 140) = -1073700844;
    v35 = (__int64 *)*a3;
    result = (__int64)a5;
    *a5 = *a3;
    if ( v35 )
    {
      result = UdpBeginDelivery(a1, v35);
      *a6 = result;
    }
    return result;
  }
  v16 = 5LL;
  if ( v13 )
  {
    if ( v13 == -1 || (_WORD)v12 != *a4 && (_WORD)v12 )
    {
LABEL_66:
      v21 = 0;
      v49 = 0;
      if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x20000) != 0 )
        Template_qqqbqbqq((_DWORD)v12, 5, (_DWORD)a3, *((_DWORD *)a3 + 11), *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 5, 1);
LABEL_72:
      v47 = 0;
      goto LABEL_16;
    }
    v12 = (_QWORD *)a3[3];
    v16 = *(_QWORD *)(v13 + 16);
    if ( *(_WORD *)(a1 + 24) == 23 )
    {
      if ( *(_QWORD *)(v16 + 8) != v12[1] || *(_QWORD *)v16 != *v12 )
        goto LABEL_66;
    }
    else if ( *(_DWORD *)v16 != *(_DWORD *)v12 )
    {
      goto LABEL_66;
    }
  }
  v17 = *(_QWORD *)(a1 + 48);
  v44[0] = v10;
  v44[1] = a3;
  v49 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(v17 + 56))(v44, v16);
  if ( !v49 )
  {
    v21 = 0;
    if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x20000) != 0 )
      Template_qqqbqbqq(
        *(unsigned __int16 *)(a1 + 24),
        v18,
        v19,
        *((_DWORD *)a3 + 11),
        *(_WORD *)(a1 + 24),
        0,
        0LL,
        0,
        0LL,
        6,
        1);
    goto LABEL_72;
  }
  v20 = UdpBeginMessageIndication(a1, a2, v10, v48, a3, a4);
  v40 = v20;
  if ( v20 )
  {
    v47 = 1;
    v21 = 0;
    v15 = (_QWORD *)v20;
  }
  else
  {
    v47 = 0;
    v21 = 1;
  }
LABEL_16:
  i = (__int64 *)*a3;
  if ( i )
  {
    while ( 1 )
    {
      v23 = (_WORD *)UdpBeginDelivery(a1, i);
      *a6 = (__int64)v23;
      if ( !v23 )
      {
        for ( i = (__int64 *)*i; i; i = (__int64 *)*i )
        {
          v37 = UdpBeginDelivery(a1, i);
          *a6 = v37;
          if ( v37 )
            break;
        }
        goto LABEL_43;
      }
      v25 = v38;
      if ( a4[1] != v23[1] || v38 != i[4] )
        goto LABEL_19;
      if ( v13 )
      {
        if ( v13 == -1 || v39 != *v23 && v39 )
        {
LABEL_77:
          v49 = 0;
          if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x20000) != 0 )
            Template_qqqbqbqq(
              0,
              (_DWORD)v23,
              (_DWORD)v24,
              *((_DWORD *)i + 11),
              *(_WORD *)(a1 + 24),
              0,
              0LL,
              0,
              0LL,
              5,
              1);
          goto LABEL_42;
        }
        v36 = (_QWORD *)i[3];
        v24 = *(_QWORD **)(v13 + 16);
        if ( *(_WORD *)(a1 + 24) == 23 )
        {
          if ( v24[1] != v36[1] || *v24 != *v36 )
            goto LABEL_77;
        }
        else if ( *(_DWORD *)v24 != *(_DWORD *)v36 )
        {
          goto LABEL_77;
        }
        v25 = v38;
      }
      if ( (unsigned int)(*(_DWORD *)(v25 + 24) - 3) > 1 )
        break;
      if ( v49 )
        goto LABEL_40;
LABEL_42:
      i = (__int64 *)*i;
      if ( !i )
        goto LABEL_43;
    }
    v49 = 1;
LABEL_40:
    v34 = UdpBeginMessageIndication(a1, a2, v10, v48, i, v23);
    *v15 = v34;
    if ( v34 )
    {
      ++v47;
      v15 = (_QWORD *)v34;
    }
    else
    {
      ++v21;
    }
    goto LABEL_42;
  }
LABEL_43:
  v25 = v38;
LABEL_19:
  *v15 = 0LL;
  if ( v40 )
  {
    v26 = *(_DWORD *)(v25 + 24);
    if ( v26 == 3 )
    {
      v41 = 6;
    }
    else
    {
      v27 = 4;
      if ( v26 == 4 )
        v27 = 5;
      v41 = v27;
    }
    v28 = *(_QWORD *)(a2 + 144);
    v42 = (_QWORD *)v40;
    (*(void (__fastcall **)(_QWORD, int *))(v28 + 8))(*(_QWORD *)(a2 + 152), &v41);
    v29 = v42;
    while ( v29 )
    {
      v30 = v29;
      v29 = (_QWORD *)*v29;
      NetioDereferenceNetBufferList(v30[9], 0LL);
      v31 = (_QWORD *)v30[4];
      if ( v31 && v31 != v30 + 18 )
        ExFreePoolWithTag(v31, 0);
      FsbFree(v30);
    }
  }
  if ( v14 )
  {
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a2);
    if ( *(_QWORD *)(a2 + 136) )
      UdpEndpointSignalNotificationChannelEvent(a2, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  }
  if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v43[0] = v13;
    v43[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 80LL))(v43);
  }
  if ( v21 || v47 )
  {
    v32 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + v32) += v47;
    *(_DWORD *)(v32 + *(_QWORD *)(a1 + 128) + 12) += v21;
  }
  result = (__int64)a5;
  *a5 = i;
  return result;
}
