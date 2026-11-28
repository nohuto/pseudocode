/*
 * XREFs of NtfsDefragFile @ 0x1C00A3204
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 */

__int64 __fastcall NtfsDefragFile(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // r9
  HANDLE *v9; // rdi
  __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // r9
  unsigned int v17; // edi
  __int64 v19; // r8
  int *v20; // rcx
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // r9
  __int64 v24; // r9
  int v25[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v26; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v27[3]; // [rsp+50h] [rbp-48h] BYREF
  int v28; // [rsp+68h] [rbp-30h]
  NTSTATUS v29; // [rsp+A0h] [rbp+8h]
  int v30; // [rsp+A0h] [rbp+8h]
  __int64 v31; // [rsp+A8h] [rbp+10h] BYREF
  PVOID Object; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v33; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v31 = 0LL;
  v26 = 0LL;
  *(_QWORD *)v25 = 0LL;
  v33 = 0LL;
  *(_DWORD *)(a1 + 8) |= 0x401u;
  v5 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v31, &v26, (__int64)v25, (__int64)&v33, 1);
  if ( !v33 || (*(_WORD *)(v33 + 104) & 0x200) == 0 )
  {
    v17 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 806618LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v17;
    v19 = 806619LL;
    goto LABEL_67;
  }
  v7 = v31;
  if ( (*(_DWORD *)(v31 + 24) & 0x40000) != 0 )
  {
    v17 = -1073740646;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 806628LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740646, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v17;
    v19 = 806629LL;
    goto LABEL_67;
  }
  if ( IoIs32bitProcess((PIRP)a2) )
  {
    if ( *(_DWORD *)(v5 + 16) < 0x20u )
    {
      v17 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 806644LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v8, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v17;
      v19 = 806645LL;
      goto LABEL_67;
    }
    v20 = *(int **)(a2 + 24);
    v28 = v20[6];
    v27[0] = *v20;
    v27[2] = *((_QWORD *)v20 + 2);
    v27[1] = *((_QWORD *)v20 + 1);
    v9 = (HANDLE *)v27;
  }
  else
  {
    if ( *(_DWORD *)(v5 + 16) < 0x20u )
    {
      v17 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 806664LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v8, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v17;
      v19 = 806665LL;
      goto LABEL_67;
    }
    v9 = *(HANDLE **)(a2 + 24);
  }
  v29 = ObReferenceObjectByHandle(*v9, 0, (POBJECT_TYPE)IoFileObjectType, *(_BYTE *)(a2 + 64), &Object, 0LL);
  if ( v29 >= 0 )
  {
    if ( *((_QWORD *)Object + 2) == *(_QWORD *)(v7 + 240) )
    {
      v11 = NtfsDecodeFileObject(a1, (__int64)Object, (__int64)&v31, &v26, (__int64)v25, (__int64)&v33, 0);
      if ( ((v11 - 2) & 0xFFFFFFFA) != 0
        || v11 == 7
        || (*(_DWORD *)(v26 + 4) & 4) != 0
        || (v12 = *(_DWORD *)(v26 + 8), v12 - 1 <= 2)
        || v12 - 6 <= 2
        || v12 < 4
        && *(_DWORD *)(*(_QWORD *)v25 + 240LL) == 128
        && (__int64)v9[1] < (__int64)(*(unsigned int *)(v31 + 472)
                                    + (unsigned __int64)(unsigned int)(16 * *(_DWORD *)(v31 + 352))) >> *(_BYTE *)(v31 + 480) )
      {
        ObfDereferenceObject(Object);
        v17 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 806731LL);
        LOBYTE(v24) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v24, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v17;
        v19 = 806733LL;
      }
      else if ( (*(_DWORD *)(v31 + 4) & 0x2000000) != 0 )
      {
        ObfDereferenceObject(Object);
        v17 = -1073741662;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 806743LL);
        LOBYTE(v22) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v22, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v17;
        v19 = 806744LL;
      }
      else
      {
        v13 = (__int64)v9[1];
        if ( v13 >= 0 )
        {
          v14 = *((unsigned int *)v9 + 6);
          if ( v14 + v13 >= v14 && *(_QWORD *)(v31 + 4816) >= v14 + v13 )
          {
            v15 = (__int64)v9[2];
            if ( v15 >= 0 && v15 < *(_QWORD *)(v31 + 288) )
            {
              v30 = NtfsDefragFileInternal(a1, a2, v25[0], (__int64)v9);
              ObfDereferenceObject(Object);
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                if ( v30 )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v30, 806778LL);
              }
              v17 = v30;
              LOBYTE(v4) = v30 >= 0;
              LOBYTE(v16) = 1;
              NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v30, v16, v4);
              return v17;
            }
          }
        }
        ObfDereferenceObject(Object);
        v17 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 806758LL);
        LOBYTE(v23) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v23, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v17;
        v19 = 806759LL;
      }
    }
    else
    {
      ObfDereferenceObject(Object);
      v17 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 806705LL);
      LOBYTE(v21) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v21, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v17;
      v19 = 806706LL;
    }
LABEL_67:
    NtfsStatusTraceAndDebugInternal(0LL, v17, v19);
    return v17;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v29, 806693LL);
  LOBYTE(v10) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v29, v10, 0);
  return (unsigned int)v29;
}
