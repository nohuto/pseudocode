/*
 * XREFs of SelectPortFromRange @ 0x1C00B7CE8
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1C00B7BE4 (InetAcquirePortFromReservation.c)
 * Callees:
 *     IsReusableAssignment @ 0x1C00978A8 (IsReusableAssignment.c)
 *     InsertEndpointInAssignment @ 0x1C0097BE0 (InsertEndpointInAssignment.c)
 *     IsEmptyAssignment @ 0x1C00A1BC4 (IsEmptyAssignment.c)
 *     InitializeAssignmentArray @ 0x1C00B7E90 (InitializeAssignmentArray.c)
 *     GetRandomPortNumber @ 0x1C019FE0C (GetRandomPortNumber.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C01A0C94 (InitializeAssignmentPerProcEndpointTable.c)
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
        __int64 a11,
        unsigned __int8 a12)
{
  unsigned __int16 v13; // ax
  unsigned int v14; // edi
  unsigned int v15; // r12d
  unsigned __int32 v16; // r15d
  __int64 v17; // rbp
  char v18; // al
  __int64 v19; // r10
  __int64 v20; // rdx
  unsigned int v21; // ebx
  __int64 v22; // r8
  unsigned int v23; // ecx
  __int64 v24; // rcx
  __int64 v25; // rax
  int *v26; // r14
  __int64 v27; // rcx
  char v28; // r9
  __int16 v29; // di
  unsigned __int16 RandomPortNumber; // ax
  volatile __int32 v32; // r15d
  __int64 v33; // rax
  int v34; // eax
  unsigned int v35; // edx
  __int64 v36; // r14
  char v37; // al
  char v38; // [rsp+50h] [rbp-78h]
  int v39; // [rsp+54h] [rbp-74h]
  unsigned int v40; // [rsp+58h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  __int64 v42; // [rsp+D0h] [rbp+8h]
  char v46; // [rsp+108h] [rbp+40h]

  v42 = a1;
  if ( *a8 )
  {
    v13 = __ROR2__(*a8, 8);
    if ( v13 < a5 || v13 > a6 )
      return (unsigned int)-1073741811;
    v14 = v13;
    v15 = 1;
    v46 = 1;
    v16 = 0;
  }
  else
  {
    v15 = a6 - a5 + 1;
    if ( (a2 & 4) != 0 )
    {
      RandomPortNumber = GetRandomPortNumber();
      a1 = v42;
      v32 = RandomPortNumber;
    }
    else
    {
      v32 = *a7;
    }
    v16 = v32 - a5;
    v46 = 0;
    v14 = a5 + v16 % v15;
  }
  v40 = (unsigned __int8)v14;
  v17 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v14 >> 8) + 232);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17, &LockHandle);
  while ( *(_DWORD *)(v17 + 8) )
    ;
  v18 = InitializeAssignmentArray(v17);
  LODWORD(v19) = 0;
  if ( !v18 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 3221225626LL;
  }
  LODWORD(v20) = 0;
  v38 = 0;
  v39 = 0;
  v21 = 0;
  while ( 2 )
  {
    LOBYTE(v22) = v46;
    v23 = v40;
    do
    {
      v24 = 3LL * v23;
      v25 = *(_QWORD *)(v17 + 24);
      v26 = (int *)(v25 + 8 * v24);
      if ( (_BYTE)v22 || (unsigned int)*v26 < 0x20 )
      {
        if ( IsEmptyAssignment(v25 + 8 * v24) )
        {
          if ( (a2 & 8) != 0 )
          {
            *v26 = *v26 & 0xFFFFFFE0 | 8;
            InitializeAssignmentPerProcEndpointTable(v27, v20, v22);
          }
          else if ( (a2 & 2) != 0 )
          {
            *v26 = *v26 & 0xFFFFFFE0 | 1;
          }
          InsertEndpointInAssignment(v42, (__int64)v26, a11, a12, a9, a10);
          ++*(_WORD *)(v17 + 16);
          LODWORD(v19) = 0;
          if ( !*a8 )
            _InterlockedExchange(a7, v14);
          v29 = __ROR2__(v14, 8);
        }
        else
        {
          if ( *a8 == (_WORD)v19 )
            goto LABEL_37;
          if ( a10 )
            v33 = *(_QWORD *)(a10 + 16);
          else
            v33 = v19;
          v34 = IsReusableAssignment(v42, (KSPIN_LOCK *)v17, v26, v14, a2, a3, a4, a9, v33, &LockHandle);
          LODWORD(v19) = 0;
          v21 = v34;
          if ( v34 < 0 )
            goto LABEL_19;
          InsertEndpointInAssignment(v42, (__int64)v26, a11, a12, a9, a10);
          v29 = __ROR2__(v14, 8);
          LODWORD(v19) = 0;
        }
        v21 = 0;
        *a8 = v29;
LABEL_19:
        LODWORD(v20) = v39;
        LOBYTE(v22) = v46;
        v28 = v38;
        goto LABEL_20;
      }
      v28 = 1;
      v38 = 1;
LABEL_20:
      if ( *a8 != (_WORD)v19 )
        goto LABEL_21;
LABEL_37:
      v35 = v20 + 1;
      v39 = v35;
      if ( v35 >= v15 )
      {
        if ( (_BYTE)v22 || v28 != 1 )
        {
          v21 = -1073741303;
          goto LABEL_21;
        }
        v35 = v19;
        v46 = 1;
        v39 = v19;
        LOBYTE(v22) = 1;
      }
      v14 = (v16 + v35) % v15 + a5;
      LODWORD(v20) = v39;
      v23 = (unsigned __int8)v14;
      v36 = v14 >> 8;
      v40 = (unsigned __int8)v14;
    }
    while ( v17 == *(_QWORD *)(v42 + 8 * v36 + 232) );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v17 = *(_QWORD *)(v42 + 8 * v36 + 232);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17, &LockHandle);
    while ( *(_DWORD *)(v17 + 8) )
      ;
    v37 = InitializeAssignmentArray(v17);
    LODWORD(v19) = 0;
    if ( v37 )
    {
      LODWORD(v20) = v39;
      continue;
    }
    break;
  }
  v21 = -1073741670;
LABEL_21:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v21;
}
