/*
 * XREFs of SelectPortFromRange @ 0x1C00B8268
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1C00B815C (InetAcquirePortFromReservation.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IsEmptyAssignment @ 0x1C007BEB8 (IsEmptyAssignment.c)
 *     IsReusableAssignment @ 0x1C00A0C54 (IsReusableAssignment.c)
 *     InsertEndpointInAssignment @ 0x1C00A0FE8 (InsertEndpointInAssignment.c)
 *     InitializeAssignmentArray @ 0x1C00B84F8 (InitializeAssignmentArray.c)
 *     GetRandomPortNumber @ 0x1C018697C (GetRandomPortNumber.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C0187424 (InitializeAssignmentPerProcEndpointTable.c)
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
        _DWORD *a10,
        __int64 a11,
        __int64 a12,
        unsigned __int8 a13)
{
  unsigned __int16 v13; // ax
  unsigned int v14; // edi
  unsigned int v15; // ebp
  int v16; // r12d
  unsigned __int32 v17; // r15d
  __int64 v18; // r13
  unsigned int v19; // ebx
  __int64 v20; // r9
  char v21; // r8
  unsigned int v22; // ecx
  __int64 v23; // rcx
  __int64 v24; // rax
  int *v25; // r14
  char v26; // dl
  __int64 v27; // rcx
  _WORD *v28; // rbx
  __int16 v29; // di
  __int64 v31; // rax
  int v32; // eax
  unsigned __int16 RandomPortNumber; // ax
  volatile __int32 v34; // r15d
  char v35; // al
  char v36; // [rsp+60h] [rbp-78h]
  char v37; // [rsp+61h] [rbp-77h]
  unsigned int v38; // [rsp+64h] [rbp-74h]
  __int64 v39; // [rsp+68h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-68h] BYREF
  __int64 v41; // [rsp+E0h] [rbp+8h]

  v41 = a1;
  if ( *a8 )
  {
    v13 = __ROR2__(*a8, 8);
    if ( v13 < a5 || v13 > a6 )
      return (unsigned int)-1073741811;
    v14 = v13;
    v15 = 1;
    v36 = 1;
    v16 = 0;
    v17 = 0;
  }
  else
  {
    v16 = 0;
    v15 = a6 - a5 + 1;
    if ( (a2 & 4) != 0 )
    {
      RandomPortNumber = GetRandomPortNumber();
      a1 = v41;
      v34 = RandomPortNumber;
    }
    else
    {
      v34 = *a7;
    }
    v17 = v34 - a5;
    v36 = 0;
    v14 = a5 + v17 % v15;
  }
  v38 = (unsigned __int8)v14;
  v18 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v14 >> 8) + 232);
  RtlAcquireWriteLock(v18, &LockHandle);
  if ( !(unsigned __int8)InitializeAssignmentArray(v18) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 3221225626LL;
  }
  v19 = 0;
  v37 = 0;
  LODWORD(v20) = 0;
  while ( 2 )
  {
    v21 = v36;
    v22 = v38;
    do
    {
      v23 = 3LL * v22;
      v24 = *(_QWORD *)(v18 + 24);
      v25 = (int *)(v24 + 8 * v23);
      if ( v21 || (*v25 & 0xFFFFFFE0) == 0 )
      {
        if ( IsEmptyAssignment(v24 + 8 * v23) )
        {
          if ( (a2 & 8) != 0 )
          {
            *v25 = *v25 & 0xFFFFFFE0 | 8;
            InitializeAssignmentPerProcEndpointTable(v27);
          }
          else if ( (a2 & 2) != 0 )
          {
            *v25 = *v25 & 0xFFFFFFE0 | 1;
          }
          InsertEndpointInAssignment(v41, (__int64)v25, a12, a13, a9, (__int64)a10, a11);
          v28 = a8;
          LODWORD(v20) = 0;
          ++*(_WORD *)(v18 + 16);
          if ( !*a8 )
            _InterlockedExchange(a7, v14);
          v29 = __ROR2__(v14, 8);
        }
        else
        {
          if ( *a8 == (_WORD)v20 )
            goto LABEL_35;
          if ( a11 )
            v31 = *(_QWORD *)(a11 + 16);
          else
            v31 = v20;
          v32 = IsReusableAssignment(v41, v18, v25, v14, a2, a3, a4, a9, a10, v31, &LockHandle);
          LODWORD(v20) = 0;
          v19 = v32;
          if ( v32 < 0 )
            goto LABEL_17;
          InsertEndpointInAssignment(v41, (__int64)v25, a12, a13, a9, (__int64)a10, a11);
          v28 = a8;
          v29 = __ROR2__(v14, 8);
          LODWORD(v20) = 0;
        }
        *v28 = v29;
        v19 = 0;
LABEL_17:
        v21 = v36;
        v26 = v37;
        goto LABEL_18;
      }
      v26 = 1;
      v37 = 1;
LABEL_18:
      if ( *a8 != (_WORD)v20 )
        goto LABEL_19;
LABEL_35:
      if ( ++v16 >= v15 )
      {
        if ( v21 || v26 != 1 )
        {
          v19 = -1073741303;
          goto LABEL_19;
        }
        v21 = 1;
        v36 = 1;
        v16 = v20;
      }
      v14 = (v17 + v16) % v15 + a5;
      v22 = (unsigned __int8)((v17 + v16) % v15 + a5);
      v38 = v22;
      v39 = v14 >> 8;
    }
    while ( v18 == *(_QWORD *)(v41 + 8 * v39 + 232) );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v18 = *(_QWORD *)(v41 + 8 * v39 + 232);
    RtlAcquireWriteLock(v18, &LockHandle);
    v35 = InitializeAssignmentArray(v18);
    LODWORD(v20) = 0;
    if ( v35 )
      continue;
    break;
  }
  v19 = -1073741670;
LABEL_19:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v19;
}
