/*
 * XREFs of SelectPortFromRange @ 0x1C00A8528
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1C00A8424 (InetAcquirePortFromReservation.c)
 * Callees:
 *     InsertEndpointInAssignment @ 0x1C009AC38 (InsertEndpointInAssignment.c)
 *     IsReusableAssignment @ 0x1C009BF40 (IsReusableAssignment.c)
 *     InitializeAssignmentArray @ 0x1C00A86BC (InitializeAssignmentArray.c)
 *     GetRandomPortNumber @ 0x1C01B26F0 (GetRandomPortNumber.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C01B358C (InitializeAssignmentPerProcEndpointTable.c)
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
  unsigned __int32 v15; // r15d
  __int64 v16; // r12
  __int64 v17; // r13
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // ebx
  __int64 v21; // r14
  char v22; // cl
  __int64 i; // rax
  _WORD *v24; // rbx
  __int16 v25; // di
  unsigned __int16 RandomPortNumber; // ax
  volatile __int32 v28; // r15d
  __int64 v29; // rax
  unsigned int v30; // edx
  unsigned __int64 v31; // r14
  char v32; // [rsp+50h] [rbp-68h]
  char v33; // [rsp+51h] [rbp-67h]
  unsigned int v34; // [rsp+54h] [rbp-64h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-60h] BYREF
  __int64 v36; // [rsp+C0h] [rbp+8h]

  v36 = a1;
  if ( *a8 )
  {
    v12 = __ROR2__(*a8, 8);
    if ( v12 < a5 || v12 > a6 )
      return (unsigned int)-1073741811;
    v13 = v12;
    v14 = 1;
    v32 = 1;
    v15 = 0;
  }
  else
  {
    v14 = a6 - a5 + 1;
    if ( (a2 & 4) != 0 )
    {
      RandomPortNumber = GetRandomPortNumber();
      a1 = v36;
      v28 = RandomPortNumber;
    }
    else
    {
      v28 = *a7;
    }
    v15 = v28 - a5;
    v32 = 0;
    v13 = a5 + v15 % v14;
  }
  v16 = (unsigned __int8)v13;
  v17 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v13 >> 8) + 232);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17, &LockHandle);
  while ( *(_DWORD *)(v17 + 8) )
    ;
  if ( (unsigned __int8)InitializeAssignmentArray(v17) )
  {
    v19 = 0LL;
    v33 = 0;
    v34 = 0;
    v20 = 0;
    for ( LOBYTE(v18) = 0; ; LOBYTE(v18) = v33 )
    {
      do
      {
        v21 = *(_QWORD *)(v17 + 24) + 24 * v16;
        v22 = v32;
        if ( v32 || *(_DWORD *)v21 < 0x20u )
        {
          for ( i = *(_QWORD *)(v21 + 8); ; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            if ( !i )
            {
              if ( (a2 & 8) != 0 )
              {
                *(_DWORD *)v21 = *(_DWORD *)v21 & 0xFFFFFFE0 | 8;
                InitializeAssignmentPerProcEndpointTable(v21, v19, v18);
              }
              else if ( (a2 & 2) != 0 )
              {
                *(_DWORD *)v21 = *(_DWORD *)v21 & 0xFFFFFFE0 | 1;
              }
              InsertEndpointInAssignment(v36, v21, a11, a12, a9, a10);
              v24 = a8;
              ++*(_WORD *)(v17 + 16);
              if ( !*a8 )
                _InterlockedExchange(a7, v13);
              v25 = __ROR2__(v13, 8);
LABEL_18:
              *v24 = v25;
              v20 = 0;
              goto LABEL_19;
            }
            if ( (i & 3) != 0 )
              break;
          }
          if ( *a8 )
          {
            if ( a10 )
              v29 = *(_QWORD *)(a10 + 16);
            else
              v29 = 0LL;
            v20 = IsReusableAssignment(v36, (KSPIN_LOCK *)v17, (int *)v21, v13, a2, a3, a4, a9, v29, &LockHandle);
            if ( v20 >= 0 )
            {
              InsertEndpointInAssignment(v36, v21, a11, a12, a9, a10);
              v24 = a8;
              v25 = __ROR2__(v13, 8);
              goto LABEL_18;
            }
LABEL_19:
            LODWORD(v19) = v34;
            v22 = v32;
            LOBYTE(v18) = v33;
            goto LABEL_20;
          }
        }
        else
        {
          LOBYTE(v18) = 1;
          v33 = 1;
LABEL_20:
          if ( *a8 )
            goto LABEL_21;
        }
        v30 = v19 + 1;
        v34 = v30;
        if ( v30 >= v14 )
        {
          if ( v22 || (_BYTE)v18 != 1 )
          {
            v20 = -1073741303;
            goto LABEL_21;
          }
          v30 = 0;
          v32 = 1;
          v34 = 0;
        }
        v13 = (v15 + v30) % v14 + a5;
        v19 = v34;
        v31 = (unsigned __int64)v13 >> 8;
        v16 = (unsigned __int8)v13;
      }
      while ( v17 == *(_QWORD *)(v36 + 8 * v31 + 232) );
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v17 = *(_QWORD *)(v36 + 8 * v31 + 232);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17, &LockHandle);
      while ( *(_DWORD *)(v17 + 8) )
        ;
      if ( !(unsigned __int8)InitializeAssignmentArray(v17) )
        break;
      v19 = v34;
    }
    v20 = -1073741670;
LABEL_21:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)v20;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 3221225626LL;
}
