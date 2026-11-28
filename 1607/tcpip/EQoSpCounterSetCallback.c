/*
 * XREFs of EQoSpCounterSetCallback @ 0x1C0155DF0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00BA43C (EQoSDereferenceQoSProfile.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     WPP_SF_qD @ 0x1C011CF78 (WPP_SF_qD.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     WPP_SF_Zd @ 0x1C0155094 (WPP_SF_Zd.c)
 *     EQoSQueryQoSFlowStatistics @ 0x1C0155B74 (EQoSQueryQoSFlowStatistics.c)
 */

__int64 __fastcall EQoSpCounterSetCallback(int a1, __int64 a2)
{
  unsigned __int16 *v2; // rdi
  unsigned int v3; // esi
  __int64 v4; // r14
  unsigned int v5; // r15d
  int v6; // r13d
  __int64 *v7; // r12
  __int64 *v8; // rax
  __int64 v9; // rbx
  unsigned int v10; // ecx
  __int64 v11; // r13
  PVOID PoolWithTagPriority; // rsi
  __int64 v13; // rsi
  __int64 v14; // rax
  unsigned __int16 v15; // ax
  PVOID v16; // rax
  unsigned int v17; // ecx
  int v18; // edx
  WCHAR *PoolWithTag; // rax
  ULONG v20; // r15d
  struct _PCW_BUFFER *v21; // r12
  unsigned __int16 *v22; // rbx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  _QWORD *v25; // rsi
  __int64 v26; // rcx
  int v27; // r9d
  USHORT Length; // cx
  __int64 v29; // rax
  __int16 v30; // dx
  const void *v31; // rdx
  ULONGLONG v32; // rcx
  NTSTATUS v33; // r8d
  NTSTATUS v34; // eax
  volatile signed __int32 *v35; // rbx
  __int64 v36; // rcx
  volatile signed __int32 **v37; // rax
  void *v38; // rcx
  PPCW_DATA Data; // [rsp+28h] [rbp-89h]
  KIRQL NewIrql[8]; // [rsp+38h] [rbp-79h] BYREF
  UNICODE_STRING Name; // [rsp+40h] [rbp-71h] BYREF
  int v43; // [rsp+50h] [rbp-61h]
  unsigned int v44; // [rsp+54h] [rbp-5Dh]
  unsigned int v45; // [rsp+58h] [rbp-59h]
  int v46; // [rsp+5Ch] [rbp-55h] BYREF
  int v47; // [rsp+60h] [rbp-51h] BYREF
  PPCW_BUFFER Buffer; // [rsp+68h] [rbp-49h]
  unsigned __int16 *v49; // [rsp+70h] [rbp-41h]
  _UNICODE_STRING String; // [rsp+78h] [rbp-39h] BYREF
  __int64 v51; // [rsp+88h] [rbp-29h] BYREF
  struct _PCW_DATA v52; // [rsp+90h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-11h] BYREF
  _BYTE v54[28]; // [rsp+B8h] [rbp+7h] BYREF
  int v55; // [rsp+D4h] [rbp+23h]

  v2 = 0LL;
  v49 = 0LL;
  v3 = 0;
  v45 = 0;
  LODWORD(v4) = 0;
  v5 = 0;
  if ( a1 == 2 )
  {
    Buffer = *(PPCW_BUFFER *)(a2 + 24);
  }
  else
  {
    if ( a1 != 3 )
      return 0LL;
    Buffer = *(PPCW_BUFFER *)(a2 + 24);
  }
  v43 = 0;
  v6 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, NewIrql);
  v7 = (__int64 *)EQoSPolicyTableList;
  if ( (__int64 *)EQoSPolicyTableList != &EQoSPolicyTableList )
  {
    while ( 1 )
    {
      v8 = v7 + 5;
      v9 = v7[5];
      if ( (__int64 *)v9 != v7 + 5 )
      {
        do
        {
          v10 = 0;
          v44 = 0;
          if ( *(_DWORD *)(v9 + 32) )
          {
            while ( 1 )
            {
              v11 = 18LL * v10;
              if ( (unsigned int)v4 >= v3 )
              {
                v45 = v4 + 32;
                PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                                        (POOL_TYPE)512,
                                        40LL * (unsigned int)(v4 + 32),
                                        0x63435145u,
                                        LowPoolPriority);
                if ( !PoolWithTagPriority )
                  goto LABEL_29;
                if ( v2 )
                {
                  memmove(PoolWithTagPriority, v2, 40LL * (unsigned int)v4);
                  ExFreePoolWithTag(v2, 0x63435145u);
                }
                v2 = (unsigned __int16 *)PoolWithTagPriority;
                v49 = (unsigned __int16 *)PoolWithTagPriority;
              }
              v13 = 5LL * (unsigned int)v4;
              *(_QWORD *)&v2[4 * v13 + 12] = v9;
              v14 = *(_QWORD *)(v9 + 16);
              *(_QWORD *)&v2[4 * v13] = v14;
              _InterlockedIncrement((volatile signed __int32 *)(v14 + 16));
              v15 = *(_WORD *)(v9 + 8 * v11 + 40);
              if ( v15 )
              {
                v16 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v15 + 2LL, 0x63435145u, LowPoolPriority);
                *(_QWORD *)&v2[20 * (unsigned int)v4 + 8] = v16;
                if ( !v16 )
                {
LABEL_29:
                  v6 = -1073741801;
                  v43 = -1073741801;
                  goto LABEL_24;
                }
                v17 = *(unsigned __int16 *)(v9 + 8 * v11 + 40);
                v2[20 * (unsigned int)v4 + 4] = v17;
                v2[20 * (unsigned int)v4 + 5] = v17 + 2;
                memmove(v16, *(const void **)(v9 + 8 * v11 + 48), v17);
                *(_WORD *)(v2[20 * (unsigned int)v4 + 4] + *(_QWORD *)&v2[20 * (unsigned int)v4 + 8]) = 0;
                v18 = v2[20 * (unsigned int)v4 + 4];
              }
              else
              {
                *(_QWORD *)&v2[20 * (unsigned int)v4 + 4] = 0LL;
                *(_QWORD *)&v2[20 * (unsigned int)v4 + 8] = 0LL;
                v18 = 36;
              }
              if ( v18 + 4 + (unsigned int)*(unsigned __int16 *)(*(_QWORD *)&v2[20 * (unsigned int)v4] + 40LL) > v5 )
                v5 = v18 + 4 + *(unsigned __int16 *)(*(_QWORD *)&v2[20 * (unsigned int)v4] + 40LL);
              RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(v9 + 8 * v11 + 176) + 32LL));
              LODWORD(v4) = v4 + 1;
              *(_QWORD *)&v2[4 * v13 + 16] = *(_QWORD *)(v9 + 8 * v11 + 176);
              v3 = v45;
              v10 = v44 + 1;
              v44 = v10;
              if ( v10 >= *(_DWORD *)(v9 + 32) )
              {
                v8 = v7 + 5;
                break;
              }
            }
          }
          v9 = *(_QWORD *)v9;
        }
        while ( (__int64 *)v9 != v8 );
      }
      v7 = (__int64 *)*v7;
      if ( v7 == &EQoSPolicyTableList )
      {
        v6 = v43;
        break;
      }
    }
  }
LABEL_24:
  _InterlockedDecrement(&dword_1C01CC4C8);
  KeLowerIrql(NewIrql[0]);
  if ( !v2 )
    return (unsigned int)v6;
  if ( v6 < 0 )
    goto LABEL_63;
  Name.Buffer = 0LL;
  if ( EvaluateCurrentState((unsigned int **)&g_Feature_3862846776_63689063_FeatureDescriptorDetails) && v5 + 2 > 0xFFFF )
  {
    v6 = -1073741562;
    goto LABEL_63;
  }
  Name.MaximumLength = v5 + 2;
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PagedPool, (unsigned __int16)(v5 + 2), 0x63435145u);
  Name.Buffer = PoolWithTag;
  if ( !PoolWithTag )
  {
    v6 = -1073741801;
    goto LABEL_63;
  }
  v20 = 0;
  if ( !(_DWORD)v4 )
    goto LABEL_62;
  v21 = Buffer;
  v22 = v2 + 4;
  do
  {
    v23 = *((_QWORD *)v22 + 3);
    memset(v54, 0, sizeof(v54));
    v55 = 0;
    RtlAcquireReadLock((volatile signed __int32 *)(v23 + 16), NewIrql);
    v24 = (_QWORD *)(*((_QWORD *)v22 + 3) + 88LL);
    v25 = (_QWORD *)*v24;
    while ( v25 != v24 )
    {
      v26 = v25[4];
      if ( (unsigned __int64)(v26 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v27 = EQoSQueryQoSFlowStatistics(v26, &v46, &v51, &v47);
        if ( v27 < 0 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_9abecf16740034394ad426a2450f7f73_Traceguids,
              v27);
          }
          break;
        }
        *(_DWORD *)v54 += v46;
        *(_QWORD *)&v54[8] += v51;
        *(_DWORD *)&v54[24] += v47;
      }
      v25 = (_QWORD *)*v25;
      v24 = (_QWORD *)(*((_QWORD *)v22 + 3) + 88LL);
    }
    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v22 + 3) + 24LL));
    KeLowerIrql(NewIrql[0]);
    if ( v25 == (_QWORD *)(*((_QWORD *)v22 + 3) + 88LL) )
    {
      Length = 0;
      *(_DWORD *)&v54[4] = *(_DWORD *)v54;
      *(_QWORD *)&v54[16] = *(_QWORD *)&v54[8];
      v55 = *(_DWORD *)&v54[24];
      v29 = *((_QWORD *)v22 - 1);
      Name.Length = 0;
      v30 = *(_WORD *)(v29 + 40);
      if ( v30 )
      {
        Name.Length = v30 + 4;
        *Name.Buffer = 91;
        memmove(
          Name.Buffer + 1,
          *(const void **)(*((_QWORD *)v22 - 1) + 48LL),
          *(unsigned __int16 *)(*((_QWORD *)v22 - 1) + 40LL));
        Name.Buffer[((unsigned __int64)Name.Length >> 1) - 1] = 93;
        Length = Name.Length;
      }
      v31 = (const void *)*((_QWORD *)v22 + 1);
      if ( v31 )
      {
        memmove((char *)Name.Buffer + Length, v31, *v22);
        Name.Length += *v22;
LABEL_55:
        v52.Size = 32;
        v52.Data = v54;
        v34 = PcwAddInstance(v21, &Name, v20, 1u, &v52);
        if ( v34 < 0
          && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_Zd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            (unsigned int)&WPP_9abecf16740034394ad426a2450f7f73_Traceguids,
            (unsigned int)&Name,
            v34);
        }
        goto LABEL_60;
      }
      Name.Buffer[(unsigned __int64)Length >> 1] = 91;
      String.Buffer = (PWCH)((char *)Name.Buffer + Name.Length + 2);
      v32 = *((_QWORD *)v22 + 2);
      String.Length = 0;
      String.MaximumLength = Name.MaximumLength - Name.Length - 2;
      v33 = RtlInt64ToUnicodeString(v32, 0x10u, &String);
      if ( v33 >= 0 )
      {
        Name.Length += String.Length + 4;
        Name.Buffer[((unsigned __int64)Name.Length >> 1) - 1] = 93;
        goto LABEL_55;
      }
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        LODWORD(Data) = v33;
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_9abecf16740034394ad426a2450f7f73_Traceguids,
          *((_QWORD *)v22 + 2),
          Data);
      }
    }
LABEL_60:
    ++v20;
    v22 += 20;
  }
  while ( v20 < (unsigned int)v4 );
  PoolWithTag = Name.Buffer;
  v2 = v49;
  v6 = v43;
LABEL_62:
  ExFreePoolWithTag(PoolWithTag, 0x63435145u);
LABEL_63:
  while ( (_DWORD)v4 )
  {
    v4 = (unsigned int)(v4 - 1);
    v35 = *(volatile signed __int32 **)&v2[20 * v4];
    if ( _InterlockedExchangeAdd(v35 + 4, 0xFFFFFFFF) == 1 )
    {
      RtlAcquireWriteLock((__int64)&EQoSPolicyOwnerCacheListLock, &LockHandle);
      if ( !*((_DWORD *)v35 + 4) )
      {
        v36 = *(_QWORD *)v35;
        v37 = (volatile signed __int32 **)*((_QWORD *)v35 + 1);
        if ( *(volatile signed __int32 **)(*(_QWORD *)v35 + 8LL) != v35 || *v37 != v35 )
          __fastfail(3u);
        *v37 = (volatile signed __int32 *)v36;
        *(_QWORD *)(v36 + 8) = v37;
        ExFreePoolWithTag((PVOID)v35, 0x774F5145u);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v38 = *(void **)&v2[20 * v4 + 8];
    if ( v38 )
      ExFreePoolWithTag(v38, 0x63435145u);
    EQoSDereferenceQoSProfile(*(_QWORD *)&v2[20 * v4 + 16]);
  }
  ExFreePoolWithTag(v2, 0x63435145u);
  return (unsigned int)v6;
}
