/*
 * XREFs of EQoSpCounterSetCallback @ 0x1C0158400
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WPP_SF_qd @ 0x1C011B66C (WPP_SF_qd.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0150C74 (EQoSDereferenceQoSProfile.c)
 *     WPP_SF_Zd @ 0x1C01573B0 (WPP_SF_Zd.c)
 *     EQoSQueryQoSFlowStatistics @ 0x1C0158074 (EQoSQueryQoSFlowStatistics.c)
 */

__int64 __fastcall EQoSpCounterSetCallback(int a1, __int64 a2)
{
  unsigned __int16 *v2; // rdi
  unsigned int v3; // r14d
  __int64 v4; // rsi
  unsigned int v5; // r15d
  struct _PCW_BUFFER *v6; // r13
  int v7; // ebx
  __int64 *v8; // r12
  __int64 *v9; // rax
  __int64 v10; // rbx
  unsigned int v11; // ecx
  __int64 v12; // r13
  PVOID PoolWithTagPriority; // r14
  __int64 v14; // r14
  __int64 v15; // rax
  unsigned __int16 v16; // ax
  PVOID v17; // rax
  unsigned int v18; // ecx
  int v19; // edx
  WCHAR *PoolWithTag; // rax
  ULONG v21; // r15d
  unsigned __int16 *v22; // rbx
  _QWORD *v23; // rax
  _QWORD *v24; // r14
  __int64 v25; // rcx
  int v26; // r9d
  USHORT Length; // cx
  __int64 v28; // rax
  __int16 v29; // dx
  const void *v30; // rdx
  ULONGLONG v31; // rcx
  NTSTATUS v32; // r8d
  NTSTATUS v33; // r8d
  volatile signed __int32 *v34; // rbx
  __int64 v35; // rcx
  volatile signed __int32 **v36; // rax
  void *v37; // rcx
  PPCW_DATA Data; // [rsp+28h] [rbp-79h]
  KIRQL NewIrql[4]; // [rsp+38h] [rbp-69h] BYREF
  int v41; // [rsp+3Ch] [rbp-65h]
  UNICODE_STRING Name; // [rsp+40h] [rbp-61h] BYREF
  unsigned int v43; // [rsp+50h] [rbp-51h]
  unsigned int v44; // [rsp+54h] [rbp-4Dh]
  int v45; // [rsp+58h] [rbp-49h] BYREF
  int v46; // [rsp+5Ch] [rbp-45h] BYREF
  struct _PCW_BUFFER *v47; // [rsp+60h] [rbp-41h]
  unsigned __int16 *v48; // [rsp+68h] [rbp-39h]
  _UNICODE_STRING String; // [rsp+70h] [rbp-31h] BYREF
  __int64 v50; // [rsp+80h] [rbp-21h] BYREF
  struct _PCW_DATA v51; // [rsp+88h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-9h] BYREF
  _QWORD v53[4]; // [rsp+B0h] [rbp+Fh] BYREF

  v48 = 0LL;
  v2 = 0LL;
  v44 = 0;
  v3 = 0;
  LODWORD(v4) = 0;
  v5 = 0;
  if ( (unsigned int)(a1 - 2) > 1 )
    return 0LL;
  v6 = *(struct _PCW_BUFFER **)(a2 + 24);
  v7 = 0;
  v47 = v6;
  v41 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, NewIrql);
  v8 = (__int64 *)EQoSPolicyTableList;
  if ( (__int64 *)EQoSPolicyTableList == &EQoSPolicyTableList )
    goto LABEL_22;
  while ( 1 )
  {
    v9 = v8 + 5;
    v10 = v8[5];
    if ( (__int64 *)v10 != v8 + 5 )
      break;
LABEL_19:
    v8 = (__int64 *)*v8;
    if ( v8 == &EQoSPolicyTableList )
    {
      v7 = v41;
      goto LABEL_21;
    }
  }
  while ( 1 )
  {
    v11 = 0;
    v43 = 0;
    if ( *(_DWORD *)(v10 + 32) )
      break;
LABEL_18:
    v10 = *(_QWORD *)v10;
    if ( (__int64 *)v10 == v9 )
      goto LABEL_19;
  }
  while ( 1 )
  {
    v12 = 18LL * v11;
    if ( (unsigned int)v4 >= v3 )
    {
      v44 = v4 + 32;
      PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                              (POOL_TYPE)512,
                              40LL * (unsigned int)(v4 + 32),
                              0x63435145u,
                              LowPoolPriority);
      if ( !PoolWithTagPriority )
        break;
      if ( v2 )
      {
        memmove(PoolWithTagPriority, v2, 40LL * (unsigned int)v4);
        ExFreePoolWithTag(v2, 0x63435145u);
      }
      v2 = (unsigned __int16 *)PoolWithTagPriority;
      v48 = (unsigned __int16 *)PoolWithTagPriority;
    }
    v14 = 5LL * (unsigned int)v4;
    *(_QWORD *)&v2[4 * v14 + 12] = v10;
    v15 = *(_QWORD *)(v10 + 16);
    *(_QWORD *)&v2[4 * v14] = v15;
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 16));
    v16 = *(_WORD *)(v10 + 8 * v12 + 40);
    if ( !v16 )
    {
      *(_QWORD *)&v2[20 * (unsigned int)v4 + 4] = 0LL;
      *(_QWORD *)&v2[20 * (unsigned int)v4 + 8] = 0LL;
      v19 = 36;
      goto LABEL_14;
    }
    v17 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v16 + 2LL, 0x63435145u, LowPoolPriority);
    *(_QWORD *)&v2[20 * (unsigned int)v4 + 8] = v17;
    if ( !v17 )
      break;
    v18 = *(unsigned __int16 *)(v10 + 8 * v12 + 40);
    v2[20 * (unsigned int)v4 + 4] = v18;
    v2[20 * (unsigned int)v4 + 5] = v18 + 2;
    memmove(v17, *(const void **)(v10 + 8 * v12 + 48), v18);
    *(_WORD *)(v2[20 * (unsigned int)v4 + 4] + *(_QWORD *)&v2[20 * (unsigned int)v4 + 8]) = 0;
    v19 = v2[20 * (unsigned int)v4 + 4];
LABEL_14:
    if ( v19 + 4 + (unsigned int)*(unsigned __int16 *)(*(_QWORD *)&v2[20 * (unsigned int)v4] + 40LL) > v5 )
      v5 = v19 + 4 + *(unsigned __int16 *)(*(_QWORD *)&v2[20 * (unsigned int)v4] + 40LL);
    RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(v10 + 8 * v12 + 176) + 32LL));
    *(_QWORD *)&v2[20 * (unsigned int)v4 + 16] = *(_QWORD *)(v10 + 8 * v12 + 176);
    LODWORD(v4) = v4 + 1;
    v3 = v44;
    v11 = v43 + 1;
    v43 = v11;
    if ( v11 >= *(_DWORD *)(v10 + 32) )
    {
      v9 = v8 + 5;
      goto LABEL_18;
    }
  }
  v7 = -1073741801;
  v41 = -1073741801;
LABEL_21:
  v6 = v47;
LABEL_22:
  _InterlockedDecrement(&dword_1C01E1548);
  KeLowerIrql(NewIrql[0]);
  if ( !v2 )
    return (unsigned int)v7;
  if ( v7 < 0 )
    goto LABEL_59;
  Name.MaximumLength = v5 + 2;
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PagedPool, (unsigned __int16)(v5 + 2), 0x63435145u);
  Name.Buffer = PoolWithTag;
  if ( !PoolWithTag )
  {
    v7 = -1073741801;
    v41 = -1073741801;
    goto LABEL_59;
  }
  v21 = 0;
  if ( !(_DWORD)v4 )
    goto LABEL_58;
  v22 = v2 + 4;
  while ( 2 )
  {
    memset(v53, 0, sizeof(v53));
    RtlAcquireReadLock((volatile signed __int32 *)(*((_QWORD *)v22 + 3) + 16LL), NewIrql);
    v23 = (_QWORD *)(*((_QWORD *)v22 + 3) + 88LL);
    v24 = (_QWORD *)*v23;
    while ( v24 != v23 )
    {
      v25 = v24[4];
      if ( (unsigned __int64)(v25 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v26 = EQoSQueryQoSFlowStatistics(v25, &v45, &v50, &v46);
        if ( v26 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_e6c7f57371413232434a6b5d33c2115a_Traceguids,
              v26);
          }
          break;
        }
        LODWORD(v53[0]) += v45;
        v53[1] += v50;
        LODWORD(v53[3]) += v46;
      }
      v24 = (_QWORD *)*v24;
      v23 = (_QWORD *)(*((_QWORD *)v22 + 3) + 88LL);
    }
    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v22 + 3) + 24LL));
    KeLowerIrql(NewIrql[0]);
    if ( v24 == (_QWORD *)(*((_QWORD *)v22 + 3) + 88LL) )
    {
      Length = 0;
      HIDWORD(v53[0]) = v53[0];
      v53[2] = v53[1];
      HIDWORD(v53[3]) = v53[3];
      v28 = *((_QWORD *)v22 - 1);
      Name.Length = 0;
      v29 = *(_WORD *)(v28 + 40);
      if ( v29 )
      {
        Name.Length = v29 + 4;
        *Name.Buffer = 91;
        memmove(
          Name.Buffer + 1,
          *(const void **)(*((_QWORD *)v22 - 1) + 48LL),
          *(unsigned __int16 *)(*((_QWORD *)v22 - 1) + 40LL));
        Name.Buffer[((unsigned __int64)Name.Length >> 1) - 1] = 93;
        Length = Name.Length;
      }
      v30 = (const void *)*((_QWORD *)v22 + 1);
      if ( v30 )
      {
        memmove((char *)Name.Buffer + Length, v30, *v22);
        Name.Length += *v22;
        goto LABEL_51;
      }
      Name.Buffer[(unsigned __int64)Length >> 1] = 91;
      String.Buffer = (PWCH)((char *)Name.Buffer + Name.Length + 2);
      v31 = *((_QWORD *)v22 + 2);
      String.Length = 0;
      String.MaximumLength = Name.MaximumLength - Name.Length - 2;
      v32 = RtlInt64ToUnicodeString(v31, 0x10u, &String);
      if ( v32 >= 0 )
      {
        Name.Length += String.Length + 4;
        Name.Buffer[((unsigned __int64)Name.Length >> 1) - 1] = 93;
LABEL_51:
        v51.Size = 32;
        v51.Data = v53;
        v33 = PcwAddInstance(v6, &Name, v21, 1u, &v51);
        if ( v33 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          LODWORD(Data) = v33;
          WPP_SF_Zd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_e6c7f57371413232434a6b5d33c2115a_Traceguids,
            &Name.Length,
            Data);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        LODWORD(Data) = v32;
        WPP_SF_qd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_e6c7f57371413232434a6b5d33c2115a_Traceguids,
          *((_QWORD *)v22 + 2),
          Data);
      }
    }
    ++v21;
    v22 += 20;
    if ( v21 < (unsigned int)v4 )
      continue;
    break;
  }
  PoolWithTag = Name.Buffer;
  v2 = v48;
  v7 = v41;
LABEL_58:
  ExFreePoolWithTag(PoolWithTag, 0x63435145u);
LABEL_59:
  if ( (_DWORD)v4 )
  {
    do
    {
      v4 = (unsigned int)(v4 - 1);
      v34 = *(volatile signed __int32 **)&v2[20 * v4];
      if ( _InterlockedExchangeAdd(v34 + 4, 0xFFFFFFFF) == 1 )
      {
        KeAcquireInStackQueuedSpinLock(&EQoSPolicyOwnerCacheListLock, &LockHandle);
        while ( dword_1C01E1568 )
          ;
        if ( !*((_DWORD *)v34 + 4) )
        {
          v35 = *(_QWORD *)v34;
          v36 = (volatile signed __int32 **)*((_QWORD *)v34 + 1);
          if ( *(volatile signed __int32 **)(*(_QWORD *)v34 + 8LL) != v34 || *v36 != v34 )
            __fastfail(3u);
          *v36 = (volatile signed __int32 *)v35;
          *(_QWORD *)(v35 + 8) = v36;
          ExFreePoolWithTag((PVOID)v34, 0x774F5145u);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      v37 = *(void **)&v2[20 * v4 + 8];
      if ( v37 )
        ExFreePoolWithTag(v37, 0x63435145u);
      EQoSDereferenceQoSProfile(*(_QWORD *)&v2[20 * v4 + 16]);
    }
    while ( (_DWORD)v4 );
    v7 = v41;
  }
  ExFreePoolWithTag(v2, 0x63435145u);
  return (unsigned int)v7;
}
