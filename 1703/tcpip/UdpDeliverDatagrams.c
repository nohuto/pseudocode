/*
 * XREFs of UdpDeliverDatagrams @ 0x1C0031E10
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0031080 (UdpReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     UdpBeginMessageIndication @ 0x1C00323F0 (UdpBeginMessageIndication.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C004E368 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     InetInspectReceiveDiscard @ 0x1C005A284 (InetInspectReceiveDiscard.c)
 *     UdpBeginDelivery @ 0x1C0076E9C (UdpBeginDelivery.c)
 *     InetChecksumDatagramAf @ 0x1C0076FE8 (InetChecksumDatagramAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_qqqbqbqq @ 0x1C0117350 (Template_qqqbqbqq.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C0134FF8 (UdpEndpointSignalNotificationChannelEvent.c)
 */

__int64 *__fastcall UdpDeliverDatagrams(__int64 a1, _QWORD *a2, _QWORD *a3, _WORD *a4, __int64 *a5, __int64 *a6)
{
  _QWORD *v6; // rbx
  __int64 v8; // rsi
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // r14
  bool v13; // zf
  _QWORD *v14; // rcx
  __int64 v15; // rax
  int v16; // edx
  __int64 v17; // rax
  unsigned int v18; // r13d
  int v19; // r12d
  __int64 i; // r15
  _QWORD *v21; // rsi
  _WORD *v22; // rdx
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  _QWORD *v28; // rsi
  _QWORD *v29; // r14
  _QWORD *v30; // rcx
  __int64 v31; // rdx
  __int64 *result; // rax
  __int64 v33; // rbx
  int v34; // esi
  int v35; // r14d
  __int64 v36; // rax
  __int64 v37; // rcx
  _WORD *v38; // rax
  struct _NET_BUFFER *v39; // rax
  ULONG v40; // ecx
  PNET_BUFFER v41; // rax
  _QWORD *v42; // rax
  _DWORD *v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  int v46; // eax
  int v47; // eax
  unsigned int v48; // ecx
  _QWORD *v49; // r9
  int v50; // eax
  __int64 v51; // r12
  const IN6_ADDR *v52; // rcx
  struct _NET_BUFFER *v53; // r12
  _WORD *DataBuffer; // rax
  unsigned int v55; // r8d
  __int64 v56; // rcx
  int v57; // eax
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rax
  _QWORD *v61; // [rsp+60h] [rbp-A0h]
  _WORD *v62; // [rsp+60h] [rbp-A0h]
  PNET_BUFFER NetBuffer; // [rsp+68h] [rbp-98h]
  __int16 v64; // [rsp+74h] [rbp-8Ch]
  int v65; // [rsp+78h] [rbp-88h]
  __int64 v66; // [rsp+80h] [rbp-80h]
  ULONG v67; // [rsp+88h] [rbp-78h]
  int v68; // [rsp+90h] [rbp-70h]
  __int64 v69; // [rsp+98h] [rbp-68h] BYREF
  __int64 v70; // [rsp+A0h] [rbp-60h]
  int v71; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD *v72; // [rsp+B0h] [rbp-50h]
  _QWORD v73[2]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v74[2]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v75[4]; // [rsp+D8h] [rbp-28h] BYREF
  int v76; // [rsp+F8h] [rbp-8h]
  int v77; // [rsp+FCh] [rbp-4h]
  ULONG v78; // [rsp+100h] [rbp+0h]
  char v79[120]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v80; // [rsp+188h] [rbp+88h]
  bool v81; // [rsp+200h] [rbp+100h]
  int v82; // [rsp+208h] [rbp+108h]
  int v83; // [rsp+210h] [rbp+110h]

  v6 = a2;
  LODWORD(a2) = 0;
  v8 = (__int64)a3;
  if ( v6[4] == a1 )
  {
    v10 = v6[23];
    v82 = *((_DWORD *)v6 + 48);
  }
  else if ( a1 == v6[26] )
  {
    v10 = v6[25];
    v82 = *((_DWORD *)v6 + 54);
  }
  else
  {
    v82 = 0;
    v10 = 0LL;
  }
  v68 = v10;
  if ( v6[30] && (*((_DWORD *)v6 + 5) & 0x800) != 0 )
  {
    if ( v6[33] == a1 )
    {
      v11 = *(_QWORD *)(a1 + 48);
      v80 = v6[30];
      (*(void (__fastcall **)(_QWORD, char *))(v11 + 72))(*(_QWORD *)(a1 + 40), v79);
      LODWORD(a2) = *((unsigned __int16 *)v6 + 116);
      v12 = v80;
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
  v66 = v12;
  v64 = (__int16)a2;
  v81 = v6[17] != 0LL;
  _InterlockedDecrement((volatile signed __int32 *)v6 + 2);
  v13 = (*(_BYTE *)(v8 + 16) & 8) == 0;
  v70 = *(_QWORD *)(v8 + 32);
  v61 = &v69;
  if ( !v13 && v82 )
  {
    *(_DWORD *)(*(_QWORD *)(v8 + 8) + 140LL) = -1073700844;
    v33 = *(_QWORD *)v8;
    result = a5;
    *a5 = *(_QWORD *)v8;
    if ( !v33 )
      return result;
    i = *(_QWORD *)(v33 + 72);
    v34 = 2;
    v35 = -1073741811;
    if ( i )
    {
LABEL_43:
      result = a6;
      goto LABEL_38;
    }
    v51 = *(_QWORD *)(v33 + 8);
    if ( *(int *)(v51 + 140) < 0 )
    {
LABEL_105:
      i = 0LL;
      goto LABEL_43;
    }
    v52 = *(const IN6_ADDR **)(v33 + 24);
    if ( *(_WORD *)(a1 + 24) == 23 )
    {
      if ( !IN6_IS_ADDR_UNSPECIFIED(v52) )
        goto LABEL_95;
    }
    else if ( *(_DWORD *)v52->u.Byte )
    {
      goto LABEL_95;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v33 + 32) + 24LL) != 4 )
    {
      v34 = 0;
LABEL_104:
      InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, v33, 0, v34);
      *(_DWORD *)(*(_QWORD *)(v33 + 8) + 140LL) = v35;
      v56 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(v56 + *(_QWORD *)(a1 + 128) + 12);
      goto LABEL_105;
    }
LABEL_95:
    v53 = *(struct _NET_BUFFER **)(v51 + 8);
    if ( v53->DataLength >= 8 )
    {
      DataBuffer = NdisGetDataBuffer(v53, 8u, (PVOID)(v33 + 88), 1u, 0);
      i = (__int64)DataBuffer;
      v55 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
      if ( v55 >= 8 && v55 <= v53->DataLength )
      {
        if ( DataBuffer[3] )
        {
          if ( (unsigned int)InetChecksumDatagramAf(a1, v33) == 0xFFFF )
            goto LABEL_100;
        }
        else if ( *(_WORD *)(a1 + 24) != 23 )
        {
LABEL_100:
          NetioAdvanceNetBuffer(v53, 8u);
          *(_DWORD *)(v33 + 48) += 8;
          *(_QWORD *)(v33 + 72) = i;
          goto LABEL_43;
        }
        v34 = 3;
        v35 = -1073741761;
      }
    }
    goto LABEL_104;
  }
  if ( v12 )
  {
    if ( v12 == -1 || (_WORD)a2 != *a4 && (_WORD)a2 )
    {
LABEL_109:
      v83 = 0;
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x20000) != 0 )
        Template_qqqbqbqq(5, (_DWORD)a2, (_DWORD)a3, *(_DWORD *)(v8 + 44), *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 5, 1);
      goto LABEL_115;
    }
    v14 = *(_QWORD **)(v8 + 24);
    a2 = *(_QWORD **)(v12 + 16);
    if ( *(_WORD *)(a1 + 24) == 23 )
    {
      if ( a2[1] != v14[1] || *a2 != *v14 )
        goto LABEL_109;
    }
    else if ( *(_DWORD *)a2 != *(_DWORD *)v14 )
    {
      goto LABEL_109;
    }
  }
  v15 = *(_QWORD *)(a1 + 48);
  v73[0] = v10;
  v73[1] = v8;
  v83 = (*(__int64 (__fastcall **)(_QWORD *))(v15 + 56))(v73);
  if ( v83 )
  {
    v17 = UdpBeginMessageIndication(a1, (_DWORD)v6, v10, v82, v8, (__int64)a4);
    v69 = v17;
    if ( v17 )
    {
      v18 = 1;
      v61 = (_QWORD *)v17;
      v19 = 0;
    }
    else
    {
      v18 = 0;
      v19 = 1;
    }
    goto LABEL_17;
  }
  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x20000) != 0 )
    Template_qqqbqbqq(
      *(unsigned __int16 *)(a1 + 24),
      v16,
      (_DWORD)a3,
      *(_DWORD *)(v8 + 44),
      *(_WORD *)(a1 + 24),
      0,
      0LL,
      0,
      0LL,
      6,
      1);
LABEL_115:
  v18 = 0;
  v19 = 0;
LABEL_17:
  i = *(_QWORD *)v8;
  v21 = v61;
  while ( i )
  {
    v22 = *(_WORD **)(i + 72);
    v65 = -1073741811;
    if ( v22 )
      goto LABEL_20;
    v37 = *(_QWORD *)(i + 8);
    if ( *(int *)(v37 + 140) < 0 )
    {
      *a6 = 0LL;
LABEL_143:
      for ( i = *(_QWORD *)i; i; i = *(_QWORD *)i )
      {
        v60 = UdpBeginDelivery(a1, i);
        *a6 = v60;
        if ( v60 )
          break;
      }
      break;
    }
    v38 = *(_WORD **)(i + 24);
    if ( *(_WORD *)(a1 + 24) == 23 )
    {
      if ( *v38 || v38[1] || v38[2] || v38[3] || v38[4] || v38[5] || v38[6] || v38[7] )
        goto LABEL_58;
    }
    else if ( *(_DWORD *)v38 )
    {
      goto LABEL_58;
    }
    if ( *(_DWORD *)(*(_QWORD *)(i + 32) + 24LL) != 4 )
    {
      v50 = 0;
LABEL_134:
      InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, i, 0, v50);
      *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = v65;
      v59 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(v59 + *(_QWORD *)(a1 + 128) + 12);
      v22 = 0LL;
      goto LABEL_20;
    }
LABEL_58:
    v39 = *(struct _NET_BUFFER **)(v37 + 8);
    NetBuffer = v39;
    if ( v39->DataLength < 8
      || (v22 = NdisGetDataBuffer(v39, 8u, (PVOID)(i + 88), 1u, 0),
          v62 = v22,
          v40 = (unsigned __int16)__ROR2__(v22[2], 8),
          v67 = v40,
          (unsigned __int16)v40 < 8u)
      || (v41 = NetBuffer, v40 > NetBuffer->DataLength) )
    {
      v50 = 2;
      goto LABEL_134;
    }
    if ( v22[3] )
    {
      v42 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(i + 8));
      if ( v42 )
      {
        if ( v42 != MmBadPointer )
        {
          v43 = (_DWORD *)v42[3];
          if ( v43 )
          {
            if ( (*v43 & 0x100000) != 0 )
              goto LABEL_68;
          }
        }
      }
      v44 = *(_QWORD *)(a1 + 32);
      v45 = *(_QWORD *)(i + 8);
      v46 = *(_DWORD *)(v44 + 16);
      if ( v46 == 6 )
      {
        v57 = *(_DWORD *)(v45 + 144);
        if ( (v57 & 8) != 0 )
          goto LABEL_68;
        if ( (v57 & 1) != 0 )
          goto LABEL_131;
      }
      else if ( v46 == 17 )
      {
        v47 = *(_DWORD *)(v45 + 144);
        if ( (v47 & 0x10) != 0 )
        {
LABEL_68:
          v41 = NetBuffer;
          v22 = v62;
          goto LABEL_69;
        }
        if ( (v47 & 2) != 0 )
          goto LABEL_131;
      }
      v75[0] = *(_QWORD *)(a1 + 40);
      v75[1] = *(_QWORD *)(v45 + 8);
      v75[2] = *(_QWORD *)(i + 24);
      v75[3] = **(_QWORD **)(*(_QWORD *)(i + 32) + 16LL);
      v76 = *(_DWORD *)(v44 + 16);
      v78 = v67;
      v58 = *(_QWORD *)(a1 + 48);
      v77 = 0;
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(v58 + 8))(v75) != 0xFFFF )
      {
LABEL_131:
        v50 = 3;
        v65 = -1073741761;
        goto LABEL_134;
      }
      goto LABEL_68;
    }
    if ( *(_WORD *)(a1 + 24) == 23 )
      goto LABEL_131;
LABEL_69:
    v48 = v41->CurrentMdlOffset + 8;
    if ( v48 >= *(_DWORD *)(NetBuffer->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(NetBuffer, 8u, 0, 0LL);
      v22 = v62;
    }
    else
    {
      NetBuffer->DataOffset += 8;
      NetBuffer->DataLength -= 8;
      NetBuffer->CurrentMdlOffset = v48;
    }
    *(_DWORD *)(i + 48) += 8;
    *(_QWORD *)(i + 72) = v22;
LABEL_20:
    *a6 = (__int64)v22;
    if ( !v22 )
      goto LABEL_143;
    if ( a4[1] != v22[1] || v70 != *(_QWORD *)(i + 32) )
      break;
    if ( v12 )
    {
      if ( v12 == -1 || v64 != *v22 && v64 )
      {
LABEL_139:
        v83 = 0;
        if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x20000) != 0 )
          Template_qqqbqbqq(0, (_DWORD)v22, (_DWORD)a3, *(_DWORD *)(i + 44), *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 5, 1);
        goto LABEL_52;
      }
      a3 = *(_QWORD **)(i + 24);
      v49 = *(_QWORD **)(v12 + 16);
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        if ( v49[1] != a3[1] || *v49 != *a3 )
          goto LABEL_139;
      }
      else if ( *(_DWORD *)v49 != *(_DWORD *)a3 )
      {
        goto LABEL_139;
      }
    }
    if ( (unsigned int)(*(_DWORD *)(v70 + 24) - 3) > 1 )
    {
      v83 = 1;
    }
    else if ( !v83 )
    {
      goto LABEL_52;
    }
    v36 = UdpBeginMessageIndication(a1, (_DWORD)v6, v68, v82, i, (__int64)v22);
    *v21 = v36;
    if ( v36 )
    {
      ++v18;
      v21 = (_QWORD *)v36;
    }
    else
    {
      ++v19;
    }
LABEL_52:
    i = *(_QWORD *)i;
  }
  *v21 = 0LL;
  if ( v69 )
  {
    v23 = *(_DWORD *)(v70 + 24);
    if ( v23 == 3 )
    {
      v71 = 6;
    }
    else
    {
      v24 = 4;
      if ( v23 == 4 )
        v24 = 5;
      v71 = v24;
    }
    v25 = v6[18];
    v26 = v6[19];
    v72 = (_QWORD *)v69;
    (*(void (__fastcall **)(__int64, int *))(v25 + 8))(v26, &v71);
    v28 = v72;
    if ( v72 )
    {
      do
      {
        v29 = v28;
        v28 = (_QWORD *)*v28;
        NetioDereferenceNetBufferList(v29[9], 0LL, v27);
        v30 = (_QWORD *)v29[4];
        if ( v30 && v30 != v29 + 18 )
          ExFreePoolWithTag(v30, 0);
        FsbFree(v29);
      }
      while ( v28 );
      v12 = v66;
    }
  }
  if ( v81 )
  {
    RtlAcquireReadLockAtDpcLevel(v6);
    if ( v6[17] )
      UdpEndpointSignalNotificationChannelEvent(v6, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)v6 + 2);
  }
  if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v74[0] = v12;
    v74[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 80LL))(v74);
  }
  if ( v19 || v18 )
  {
    v31 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + v31) += v18;
    *(_DWORD *)(v31 + *(_QWORD *)(a1 + 128) + 12) += v19;
  }
  result = a5;
LABEL_38:
  *result = i;
  return result;
}
