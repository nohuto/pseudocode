/*
 * XREFs of UdpDeliverDatagrams @ 0x1C0037B80
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0036C10 (UdpReceiveDatagrams.c)
 * Callees:
 *     UdpBeginDelivery @ 0x1C001B804 (UdpBeginDelivery.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 *     UdpBeginMessageIndication @ 0x1C0038470 (UdpBeginMessageIndication.c)
 *     InetFilterDatagramBySessionInformationAf @ 0x1C0038C70 (InetFilterDatagramBySessionInformationAf.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C0038DF8 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     InetInspectReceiveDiscard @ 0x1C0078E90 (InetInspectReceiveDiscard.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_qqqbqbqq @ 0x1C0118E84 (Template_qqqbqbqq.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C0136AAC (UdpEndpointSignalNotificationChannelEvent.c)
 */

__int64 *__fastcall UdpDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, __int64 *a5, __int64 *a6)
{
  int v6; // edi
  int v7; // r13d
  __int64 v9; // r15
  __int16 v11; // si
  __int64 v12; // r12
  __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 *result; // rax
  _WORD *v19; // rcx
  int v20; // r13d
  __int64 i; // rbx
  __int64 *v22; // r13
  _WORD *DataBuffer; // r15
  int v24; // r12d
  __int64 v25; // rsi
  _WORD *v26; // rax
  struct _NET_BUFFER *v27; // rsi
  unsigned int v28; // r13d
  unsigned int v29; // ecx
  int v30; // edx
  int v31; // r8d
  __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // ecx
  __int64 v35; // r9
  int v36; // eax
  _QWORD *v37; // rcx
  _DWORD *v38; // rax
  __int64 v39; // rcx
  int v40; // eax
  int v41; // eax
  bool v42; // zf
  int v43; // eax
  __int64 v44; // rax
  __int64 v45; // rcx
  int v46; // eax
  int v47; // esi
  __int64 v48; // rax
  _WORD *v49; // rax
  __int64 v50; // rax
  _QWORD *v51; // rsi
  _QWORD *v52; // rdi
  _QWORD *v53; // rcx
  __int64 v54; // rdx
  unsigned int v55; // [rsp+60h] [rbp-A0h]
  int v56; // [rsp+64h] [rbp-9Ch]
  int v57; // [rsp+68h] [rbp-98h]
  int v58; // [rsp+6Ch] [rbp-94h]
  __int16 v59; // [rsp+70h] [rbp-90h]
  __int64 v60; // [rsp+78h] [rbp-88h]
  __int64 v61; // [rsp+80h] [rbp-80h]
  __int64 v62; // [rsp+88h] [rbp-78h]
  int v63; // [rsp+90h] [rbp-70h]
  _QWORD *v64; // [rsp+98h] [rbp-68h]
  __int64 v65; // [rsp+A0h] [rbp-60h]
  __int64 v66; // [rsp+A8h] [rbp-58h] BYREF
  int v67; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v68; // [rsp+B8h] [rbp-48h]
  _QWORD v69[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v70[4]; // [rsp+D0h] [rbp-30h] BYREF
  int v71; // [rsp+F0h] [rbp-10h]
  int v72; // [rsp+F4h] [rbp-Ch]
  unsigned int v73; // [rsp+F8h] [rbp-8h]
  char v74[120]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v75; // [rsp+178h] [rbp+78h]
  bool v76; // [rsp+1F0h] [rbp+F0h]
  int v78; // [rsp+200h] [rbp+100h]

  v6 = 0;
  v7 = 1;
  v9 = a2;
  v58 = 1;
  v65 = 0LL;
  if ( *(_QWORD *)(a2 + 32) == a1 )
  {
    v57 = *(_DWORD *)(a2 + 192);
    v61 = *(_QWORD *)(a2 + 184);
  }
  else if ( a1 == *(_QWORD *)(a2 + 208) )
  {
    v57 = *(_DWORD *)(a2 + 216);
    v61 = *(_QWORD *)(a2 + 200);
  }
  else
  {
    v57 = 0;
    v61 = 0LL;
  }
  if ( *(_QWORD *)(a2 + 240) && (*(_DWORD *)(a2 + 20) & 0x800) != 0 )
  {
    if ( *(_QWORD *)(a2 + 264) == a1 )
    {
      v13 = *(_QWORD *)(a1 + 48);
      v75 = *(_QWORD *)(a2 + 240);
      (*(void (__fastcall **)(_QWORD, char *))(v13 + 72))(*(_QWORD *)(a1 + 40), v74);
      v11 = *(_WORD *)(v9 + 232);
      v12 = v75;
      v59 = v11;
    }
    else
    {
      v11 = 0;
      v12 = -1LL;
      v59 = 0;
    }
  }
  else
  {
    v12 = 0LL;
    v59 = 0;
    v11 = 0;
  }
  v60 = v12;
  v76 = *(_QWORD *)(v9 + 136) != 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
  v62 = *(_QWORD *)(a3 + 32);
  if ( (unsigned int)EvaluateCurrentState(&g_Feature_2150862136_62870142_FeatureDescriptorDetails) )
    v65 = *(_QWORD *)(a3 + 24);
  v64 = &v66;
  if ( (*(_BYTE *)(a3 + 16) & 8) != 0 && v57 )
  {
    *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073700844;
    v17 = *(_QWORD *)a3;
    result = a5;
    *a5 = *(_QWORD *)a3;
    if ( v17 )
    {
      v19 = UdpBeginDelivery(a1, v17);
      result = a6;
      *a6 = (__int64)v19;
    }
    return result;
  }
  if ( v12
    && (v12 == -1
     || v11 != *a4 && v11
     || !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(
                            *(unsigned __int16 *)(a1 + 24),
                            *(_QWORD *)(v12 + 16),
                            *(_QWORD *)(a3 + 24))) )
  {
    v56 = 0;
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x20000) != 0 )
      Template_qqqbqbqq(v15, v14, v16, *(_DWORD *)(a3 + 44), *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 5, 1);
LABEL_26:
    v20 = 0;
    v78 = 0;
LABEL_27:
    v55 = 0;
    goto LABEL_28;
  }
  v56 = InetFilterDatagramBySessionInformationAf(a1, v61, a3);
  if ( !v56 && dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x20000) != 0 )
    Template_qqqbqbqq(
      *(unsigned __int16 *)(a1 + 24),
      v30,
      v31,
      *(_DWORD *)(a3 + 44),
      *(_WORD *)(a1 + 24),
      0,
      0LL,
      0,
      0LL,
      6,
      1);
  if ( (unsigned int)EvaluateCurrentState(&g_Feature_2150862136_62870142_FeatureDescriptorDetails) )
    v7 = v56;
  v58 = v7;
  if ( !v56 )
    goto LABEL_26;
  v32 = UdpBeginMessageIndication(a1, v9, v61, v57, a3, (__int64)a4);
  v66 = v32;
  if ( !v32 )
  {
    v20 = 1;
    v78 = 1;
    goto LABEL_27;
  }
  v55 = 1;
  v20 = 0;
  v78 = 0;
  v64 = (_QWORD *)v32;
LABEL_28:
  i = *(_QWORD *)a3;
  if ( i )
  {
    v22 = a6;
    while ( 1 )
    {
      DataBuffer = *(_WORD **)(i + 72);
      v24 = 2;
      v63 = -1073741811;
      if ( DataBuffer )
        goto LABEL_64;
      v25 = *(_QWORD *)(i + 8);
      if ( *(int *)(v25 + 140) < 0 )
      {
        *v22 = 0LL;
LABEL_113:
        for ( i = *(_QWORD *)i; i; i = *(_QWORD *)i )
        {
          v49 = UdpBeginDelivery(a1, i);
          *v22 = (__int64)v49;
          if ( v49 )
            break;
        }
        v9 = a2;
        v12 = v60;
LABEL_77:
        v20 = v78;
        break;
      }
      v26 = *(_WORD **)(i + 24);
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        if ( *v26 || v26[1] || v26[2] || v26[3] || v26[4] || v26[5] || v26[6] || v26[7] )
        {
LABEL_41:
          v27 = *(struct _NET_BUFFER **)(v25 + 8);
          if ( v27->DataLength < 8 )
            goto LABEL_62;
          DataBuffer = NdisGetDataBuffer(v27, 8u, (PVOID)(i + 88), 1u, 0);
          v28 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
          if ( v28 < 8 || v28 > v27->DataLength )
            goto LABEL_62;
          if ( !DataBuffer[3] )
          {
            if ( *(_WORD *)(a1 + 24) != 23 )
              goto LABEL_46;
            goto LABEL_94;
          }
          v37 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(i + 8));
          if ( v37 )
          {
            if ( v37 != MmBadPointer )
            {
              v38 = (_DWORD *)v37[3];
              if ( v38 )
              {
                if ( (*v38 & 0x100000) != 0 )
                {
LABEL_46:
                  v29 = v27->CurrentMdlOffset + 8;
                  if ( v29 >= *(_DWORD *)(v27->Link.Region + 40) )
                  {
                    NdisAdvanceNetBufferDataStart(v27, 8u, 0, 0LL);
                  }
                  else
                  {
                    v27->DataOffset += 8;
                    v27->DataLength -= 8;
                    v27->CurrentMdlOffset = v29;
                  }
                  *(_DWORD *)(i + 48) += 8;
                  *(_QWORD *)(i + 72) = DataBuffer;
                  goto LABEL_63;
                }
              }
            }
          }
          v14 = *(_QWORD *)(a1 + 32);
          v39 = *(_QWORD *)(i + 8);
          v40 = *(_DWORD *)(v14 + 16);
          if ( v40 == 6 )
          {
            v41 = *(_DWORD *)(v39 + 144);
            if ( (v41 & 8) != 0 )
              goto LABEL_46;
            v42 = (v41 & 1) == 0;
LABEL_92:
            if ( !v42 )
            {
LABEL_94:
              v24 = 3;
              v63 = -1073741761;
              goto LABEL_62;
            }
          }
          else if ( v40 == 17 )
          {
            v43 = *(_DWORD *)(v39 + 144);
            if ( (v43 & 0x10) != 0 )
              goto LABEL_46;
            v42 = (v43 & 2) == 0;
            goto LABEL_92;
          }
          v70[0] = *(_QWORD *)(a1 + 40);
          v70[1] = *(_QWORD *)(v39 + 8);
          v70[2] = *(_QWORD *)(i + 24);
          v70[3] = **(_QWORD **)(*(_QWORD *)(i + 32) + 16LL);
          v71 = *(_DWORD *)(v14 + 16);
          v44 = *(_QWORD *)(a1 + 48);
          v73 = v28;
          v72 = 0;
          if ( (*(unsigned int (__fastcall **)(_QWORD *))(v44 + 8))(v70) == 0xFFFF )
            goto LABEL_46;
          goto LABEL_94;
        }
      }
      else if ( *(_DWORD *)v26 )
      {
        goto LABEL_41;
      }
      if ( *(_DWORD *)(*(_QWORD *)(i + 32) + 24LL) == 4 )
        goto LABEL_41;
      v24 = 0;
LABEL_62:
      InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, i, 0, v24);
      DataBuffer = 0LL;
      *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = v63;
      v33 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(v33 + *(_QWORD *)(a1 + 128) + 12);
LABEL_63:
      v22 = a6;
LABEL_64:
      *v22 = (__int64)DataBuffer;
      if ( !DataBuffer )
        goto LABEL_113;
      v34 = (int)a4;
      v35 = v62;
      v12 = v60;
      if ( a4[1] != DataBuffer[1] || v62 != *(_QWORD *)(i + 32) )
      {
        v9 = a2;
        v20 = v78;
        goto LABEL_79;
      }
      if ( v60
        && (v60 == -1
         || v59 != *DataBuffer && v59
         || !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(
                                *(unsigned __int16 *)(a1 + 24),
                                *(_QWORD *)(v60 + 16),
                                *(_QWORD *)(i + 24))) )
      {
        v56 = 0;
        if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x20000) != 0 )
          Template_qqqbqbqq(v34, v14, v16, *(_DWORD *)(i + 44), *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 5, 1);
      }
      else
      {
        if ( (unsigned int)(*(_DWORD *)(v35 + 24) - 3) <= 1 )
        {
          v47 = v56;
        }
        else
        {
          if ( !(unsigned int)EvaluateCurrentState(&g_Feature_2150862136_62870142_FeatureDescriptorDetails) )
          {
            v56 = 1;
LABEL_109:
            v9 = a2;
            v48 = UdpBeginMessageIndication(a1, a2, v61, v57, i, *v22);
            *v64 = v48;
            if ( v48 )
            {
              ++v55;
              v64 = (_QWORD *)v48;
            }
            else
            {
              ++v78;
            }
            goto LABEL_76;
          }
          if ( *(_WORD *)(a1 + 24) != 23 || (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(23LL, v65, *(_QWORD *)(i + 24)) )
          {
            v46 = v58;
          }
          else
          {
            v46 = InetFilterDatagramBySessionInformationAf(a1, v61, i);
            v45 = *(_QWORD *)(i + 24);
            v65 = v45;
            v58 = v46;
          }
          v56 = v46;
          v47 = v46;
          if ( v46 )
            goto LABEL_109;
          if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x20000) != 0 )
            Template_qqqbqbqq(v45, v14, v16, *(_DWORD *)(i + 44), *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 6, 1);
        }
        if ( v47 )
          goto LABEL_109;
      }
      v9 = a2;
LABEL_76:
      i = *(_QWORD *)i;
      if ( !i )
        goto LABEL_77;
    }
  }
  v35 = v62;
LABEL_79:
  *v64 = 0LL;
  if ( v66 )
  {
    v36 = *(_DWORD *)(v35 + 24);
    if ( v36 == 3 )
    {
      v67 = 6;
    }
    else
    {
      LOBYTE(v6) = v36 == 4;
      v67 = v6 + 4;
    }
    v50 = *(_QWORD *)(v9 + 144);
    v68 = (_QWORD *)v66;
    (*(void (__fastcall **)(_QWORD, int *))(v50 + 8))(*(_QWORD *)(v9 + 152), &v67);
    v51 = v68;
    while ( v51 )
    {
      v52 = v51;
      v51 = (_QWORD *)*v51;
      NetioDereferenceNetBufferList(v52[9], 0LL);
      v53 = (_QWORD *)v52[4];
      if ( v53 && v53 != v52 + 18 )
        ExFreePoolWithTag(v53, 0);
      FsbFree(v52);
    }
  }
  if ( v76 )
  {
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v9);
    if ( *(_QWORD *)(v9 + 136) )
      UdpEndpointSignalNotificationChannelEvent(v9, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
  }
  if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v69[0] = v12;
    v69[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *, __int64, __int64, __int64))(*(_QWORD *)(a1 + 48) + 80LL))(v69, v14, v16, v35);
  }
  if ( v20 || v55 )
  {
    v54 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + v54) += v55;
    *(_DWORD *)(*(_QWORD *)(a1 + 128) + v54 + 12) += v20;
  }
  result = a5;
  *a5 = i;
  return result;
}
