/*
 * XREFs of SelectPortFromRange @ 0x1C00BF450
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1C00BF354 (InetAcquirePortFromReservation.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IsReusableAssignment @ 0x1C0085728 (IsReusableAssignment.c)
 *     InsertEndpointInAssignment @ 0x1C0085C50 (InsertEndpointInAssignment.c)
 *     IsEmptyAssignment @ 0x1C008798C (IsEmptyAssignment.c)
 *     InitializeAssignmentArray @ 0x1C00BF6BC (InitializeAssignmentArray.c)
 *     GetRandomPortNumber @ 0x1C0196288 (GetRandomPortNumber.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C0196D60 (InitializeAssignmentPerProcEndpointTable.c)
 */

__int64 __fastcall SelectPortFromRange(
        __int64 a1,
        unsigned __int8 a2,
        struct _KPROCESS *a3,
        struct _KTHREAD *a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        volatile __int32 *a7,
        _WORD *a8,
        __int16 a9,
        __int64 a10,
        unsigned __int64 a11,
        unsigned __int8 a12)
{
  unsigned __int16 v12; // ax
  unsigned int v13; // edi
  unsigned int v14; // ebp
  int v15; // r12d
  unsigned __int32 v16; // r15d
  __int64 v17; // r13
  unsigned int v18; // ebx
  __int64 v19; // r9
  __int64 v20; // r8
  unsigned int v21; // ecx
  __int64 v22; // rcx
  __int64 v23; // rax
  int *v24; // r14
  __int64 v25; // rdx
  __int64 v26; // rcx
  _WORD *v27; // rbx
  __int16 v28; // di
  __int64 v30; // rax
  int v31; // eax
  unsigned __int16 RandomPortNumber; // ax
  volatile __int32 v33; // r15d
  char v34; // al
  char v35; // [rsp+50h] [rbp-78h]
  char v36; // [rsp+51h] [rbp-77h]
  unsigned int v37; // [rsp+54h] [rbp-74h]
  __int64 v38; // [rsp+58h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  __int64 v40; // [rsp+D0h] [rbp+8h]

  v40 = a1;
  if ( *a8 )
  {
    v12 = __ROR2__(*a8, 8);
    if ( v12 < a5 || v12 > a6 )
      return (unsigned int)-1073741811;
    v13 = v12;
    v14 = 1;
    v35 = 1;
    v15 = 0;
    v16 = 0;
  }
  else
  {
    v15 = 0;
    v14 = a6 - a5 + 1;
    if ( (a2 & 4) != 0 )
    {
      RandomPortNumber = GetRandomPortNumber();
      a1 = v40;
      v33 = RandomPortNumber;
    }
    else
    {
      v33 = *a7;
    }
    v16 = v33 - a5;
    v35 = 0;
    v13 = a5 + v16 % v14;
  }
  v37 = (unsigned __int8)v13;
  v17 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v13 >> 8) + 232);
  RtlAcquireWriteLock(v17, &LockHandle);
  if ( !(unsigned __int8)InitializeAssignmentArray(v17) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 3221225626LL;
  }
  v18 = 0;
  v36 = 0;
  LODWORD(v19) = 0;
  while ( 2 )
  {
    LOBYTE(v20) = v35;
    v21 = v37;
    do
    {
      v22 = 3LL * v21;
      v23 = *(_QWORD *)(v17 + 24);
      v24 = (int *)(v23 + 8 * v22);
      if ( (_BYTE)v20 || (*v24 & 0xFFFFFFE0) == 0 )
      {
        if ( IsEmptyAssignment(v23 + 8 * v22) )
        {
          if ( (a2 & 8) != 0 )
          {
            *v24 = *v24 & 0xFFFFFFE0 | 8;
            InitializeAssignmentPerProcEndpointTable(v26, v25, v20);
          }
          else if ( (a2 & 2) != 0 )
          {
            *v24 = *v24 & 0xFFFFFFE0 | 1;
          }
          InsertEndpointInAssignment(v40, (__int64)v24, a11, a12, a9, a10);
          v27 = a8;
          LODWORD(v19) = 0;
          ++*(_WORD *)(v17 + 16);
          if ( !*a8 )
            _InterlockedExchange(a7, v13);
          v28 = __ROR2__(v13, 8);
        }
        else
        {
          if ( *a8 == (_WORD)v19 )
            goto LABEL_35;
          if ( a10 )
            v30 = *(_QWORD *)(a10 + 16);
          else
            v30 = v19;
          v31 = IsReusableAssignment(v40, v17, v24, v13, a2, a3, a4, a9, v30, &LockHandle);
          LODWORD(v19) = 0;
          v18 = v31;
          if ( v31 < 0 )
            goto LABEL_17;
          InsertEndpointInAssignment(v40, (__int64)v24, a11, a12, a9, a10);
          v27 = a8;
          v28 = __ROR2__(v13, 8);
          LODWORD(v19) = 0;
        }
        *v27 = v28;
        v18 = 0;
LABEL_17:
        LOBYTE(v20) = v35;
        LOBYTE(v25) = v36;
        goto LABEL_18;
      }
      LOBYTE(v25) = 1;
      v36 = 1;
LABEL_18:
      if ( *a8 != (_WORD)v19 )
        goto LABEL_19;
LABEL_35:
      if ( ++v15 >= v14 )
      {
        if ( (_BYTE)v20 || (_BYTE)v25 != 1 )
        {
          v18 = -1073741303;
          goto LABEL_19;
        }
        LOBYTE(v20) = 1;
        v35 = 1;
        v15 = v19;
      }
      v13 = (v16 + v15) % v14 + a5;
      v21 = (unsigned __int8)((v16 + v15) % v14 + a5);
      v37 = v21;
      v38 = v13 >> 8;
    }
    while ( v17 == *(_QWORD *)(v40 + 8 * v38 + 232) );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v17 = *(_QWORD *)(v40 + 8 * v38 + 232);
    RtlAcquireWriteLock(v17, &LockHandle);
    v34 = InitializeAssignmentArray(v17);
    LODWORD(v19) = 0;
    if ( v34 )
      continue;
    break;
  }
  v18 = -1073741670;
LABEL_19:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v18;
}
