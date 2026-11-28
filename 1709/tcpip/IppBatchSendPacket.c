/*
 * XREFs of IppBatchSendPacket @ 0x1C0179E68
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0044380 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppCopyNetBufferListInfo @ 0x1C009E97C (IppCopyNetBufferListInfo.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppGetMtuFromNextHop @ 0x1C016E638 (IppGetMtuFromNextHop.c)
 *     IppBatchDpcSendWorker @ 0x1C0179C3C (IppBatchDpcSendWorker.c)
 *     IpSecGetSessionInformation @ 0x1C02280F0 (IpSecGetSessionInformation.c)
 */

__int64 __fastcall IppBatchSendPacket(__int64 a1, char a2, char a3, char a4)
{
  __int64 v4; // rbp
  char v5; // si
  __int64 v6; // r14
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned __int16 *v10; // r12
  char v11; // r15
  __int64 v13; // r13
  __int64 result; // rax
  __int64 v15; // rdi
  int v16; // esi
  __int64 v17; // rax
  int MtuFromNextHop; // eax
  _DWORD *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rax
  _DWORD *v25; // rbx
  int v26; // [rsp+20h] [rbp-A8h]
  int v27; // [rsp+28h] [rbp-A0h]
  char v28; // [rsp+50h] [rbp-78h]
  unsigned int v30; // [rsp+54h] [rbp-74h] BYREF
  __int64 v31; // [rsp+58h] [rbp-70h] BYREF
  _DWORD v32[12]; // [rsp+68h] [rbp-60h] BYREF

  v4 = *(_QWORD *)(a1 + 208);
  v5 = a3;
  v6 = *(_QWORD *)(a1 + 8);
  v8 = 0LL;
  v9 = 0LL;
  v28 = a4;
  v10 = *(unsigned __int16 **)(v4 + 8);
  v11 = 0;
  v13 = *(_QWORD *)(*(_QWORD *)v10 + 40LL);
  if ( !IppBatchPerProcState )
    return 3221225626LL;
  if ( *(_DWORD *)v4 != 1701736521
    || *(unsigned __int16 **)(*(_QWORD *)(a1 + 216) + 8LL) != v10
    || *(_DWORD *)(a1 + 248) != 1 )
  {
    return 3221225659LL;
  }
  v15 = *((_QWORD *)IppBatchPerProcState + HIDWORD(KeGetPcr()[1].LockArray));
  if ( !a2 )
    goto LABEL_23;
  if ( (*(_DWORD *)(v6 + 136) & 0x400000) == 0 )
  {
LABEL_17:
    LOBYTE(v27) = 0;
    LOBYTE(v26) = 1;
    v21 = NetioAllocateAndReferenceVacantNetBufferList(v6, v8, v9, 0LL, v26, v27);
    v22 = v21;
    if ( !v21 )
      return 3221225626LL;
    IppCopyNetBufferListInfo(v21, v6);
    LOBYTE(v23) = 1;
    NetioDereferenceNetBufferList(v6, v23);
    a4 = v28;
    *(_QWORD *)(a1 + 8) = v22;
    if ( v11 )
    {
      v24 = *(_QWORD *)(a1 + 200);
      if ( v24 )
      {
        *(_QWORD *)(v22 + 208) = *(unsigned int *)(v24 + 12);
        *(_DWORD *)(a1 + 100) = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 240LL);
      }
      else
      {
        *(_QWORD *)(v22 + 208) = 0LL;
        *(_DWORD *)(a1 + 100) = 0;
      }
    }
    v5 = a3;
LABEL_23:
    if ( *(int **)(*(_QWORD *)(a1 + 192) + 40LL) == &Ipv4Global )
      v25 = *(_DWORD **)(v15 + 80);
    else
      v25 = *(_DWORD **)(v15 + 88);
    if ( a4 || *v25 >= (unsigned int)IppMaxBatchSize )
    {
      IppBatchDpcSendWorker(v15);
    }
    else if ( !*(_BYTE *)v15 && !v5 )
    {
      KeInsertQueueDpc((PRKDPC)(v15 + 8), 0LL, 0LL);
      *(_BYTE *)v15 = 1;
    }
    ++*v25;
    return 0LL;
  }
  v30 = 0;
  v16 = 0;
  memset(v32, 0, 0x2CuLL);
  v17 = *(_QWORD *)(a1 + 200);
  if ( v17 )
    MtuFromNextHop = *(_DWORD *)(v17 + 148);
  else
    MtuFromNextHop = IppGetMtuFromNextHop(v4);
  result = IpSecGetSessionInformation(v6, a1, 0, 0, (__int64)v10, MtuFromNextHop, v4, v32, (__int64)&v30, (__int64)&v31);
  if ( (int)result >= 0 && (_DWORD)result != 259 )
  {
    if ( v30 )
    {
      v19 = (_DWORD *)&v31 + 1;
      v20 = v30;
      do
      {
        v16 += *v19;
        v19 += 2;
        --v20;
      }
      while ( v20 );
    }
    v9 = v32[4];
    v8 = v16 + v10[61] + (unsigned int)*(unsigned __int16 *)(v13 + 40);
    v11 = v32[7];
    goto LABEL_17;
  }
  return result;
}
