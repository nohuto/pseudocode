/*
 * XREFs of NtfsDefragFile @ 0x1C009B008
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 */

__int64 __fastcall NtfsDefragFile(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r15
  __int64 v6; // r9
  __int64 v7; // rdi
  __int64 v8; // r9
  HANDLE *v9; // r15
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // ecx
  unsigned int v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // r9
  unsigned __int32 v20; // edi
  __int64 v22; // r8
  int *v23; // rcx
  __int64 v24; // r9
  __int64 v25; // r9
  __int64 v26; // r9
  __int64 v27; // r9
  __int64 v28; // [rsp+40h] [rbp-58h] BYREF
  __int64 v29; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v30[3]; // [rsp+50h] [rbp-48h] BYREF
  int v31; // [rsp+68h] [rbp-30h]
  NTSTATUS v32; // [rsp+A0h] [rbp+8h]
  signed __int32 v33; // [rsp+A0h] [rbp+8h]
  PVOID Object; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v35; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v36; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v36 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v35 = 0LL;
  *(_DWORD *)(a1 + 8) |= 0x401u;
  v5 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v36, &v28, (__int64)&v29, (__int64)&v35, 1);
  if ( !v35 || (*(_WORD *)(v35 + 104) & 0x200) == 0 )
  {
    v20 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 806049LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v22 = 806050LL;
    goto LABEL_71;
  }
  v7 = v36;
  if ( (*(_DWORD *)(v36 + 24) & 0x40000) != 0 )
  {
    v20 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 806059LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740646, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v22 = 806060LL;
    goto LABEL_71;
  }
  if ( IoIs32bitProcess((PIRP)a2) )
  {
    if ( *(_DWORD *)(v5 + 16) < 0x20u )
    {
      v20 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 806075LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v20;
      v22 = 806076LL;
      goto LABEL_71;
    }
    v23 = *(int **)(a2 + 24);
    v31 = v23[6];
    v30[0] = *v23;
    v30[2] = *((_QWORD *)v23 + 2);
    v30[1] = *((_QWORD *)v23 + 1);
    v9 = (HANDLE *)v30;
  }
  else
  {
    if ( *(_DWORD *)(v5 + 16) < 0x20u )
    {
      v20 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 806095LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v20;
      v22 = 806096LL;
      goto LABEL_71;
    }
    v9 = *(HANDLE **)(a2 + 24);
  }
  v32 = ObReferenceObjectByHandle(*v9, 0, (POBJECT_TYPE)IoFileObjectType, *(_BYTE *)(a2 + 64), &Object, 0LL);
  if ( v32 >= 0 )
  {
    if ( *((_QWORD *)Object + 2) != *(_QWORD *)(v7 + 240) )
    {
      ObfDereferenceObject(Object);
      v20 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 806136LL);
      LOBYTE(v24) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v24, 0);
      if ( !NtfsStatusDebugFlags )
        return v20;
      v22 = 806137LL;
      goto LABEL_71;
    }
    v11 = *((_QWORD *)Object + 3);
    if ( v11 )
    {
      v7 = *(_QWORD *)(v11 + 176);
      v12 = *((_QWORD *)Object + 4);
      v13 = *(_QWORD *)(v11 + 168);
      if ( !v12 )
        goto LABEL_63;
      v14 = *(unsigned __int8 *)(v12 + 88);
    }
    else
    {
      v14 = 1;
      v13 = v28;
    }
    if ( ((v14 - 2) & 0xFFFFFFFA) == 0 && v14 != 7 && (*(_DWORD *)(v13 + 4) & 4) == 0 )
    {
      v15 = *(_DWORD *)(v13 + 8);
      if ( v15 - 1 > 2
        && v15 - 6 > 2
        && (v15 >= 4
         || *(_DWORD *)(v11 + 240) != 128
         || (__int64)v9[1] >= (__int64)(*(unsigned int *)(v7 + 472)
                                      + (unsigned __int64)(unsigned int)(16 * *(_DWORD *)(v7 + 352))) >> *(_BYTE *)(v7 + 480)) )
      {
        if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
        {
          ObfDereferenceObject(Object);
          v20 = -1073741662;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 806174LL);
          LOBYTE(v25) = 1;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v25, 0);
          if ( !NtfsStatusDebugFlags )
            return v20;
          v22 = 806175LL;
        }
        else
        {
          v16 = (__int64)v9[1];
          if ( v16 >= 0 )
          {
            v17 = *((unsigned int *)v9 + 6);
            if ( v17 + v16 >= v17 && *(_QWORD *)(v7 + 4816) >= v17 + v16 )
            {
              v18 = (__int64)v9[2];
              if ( v18 >= 0 && v18 < *(_QWORD *)(v7 + 288) )
              {
                v33 = NtfsDefragFileInternal(a1, a2, v11, (__int64)v9);
                ObfDereferenceObject(Object);
                if ( NtfsStatusDebugFlags )
                {
                  if ( v33 )
                    NtfsStatusTraceAndDebugInternal(a1, v33, 806209LL);
                }
                v20 = v33;
                LOBYTE(v4) = v33 >= 0;
                LOBYTE(v19) = 1;
                NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v33, v19, v4);
                return v20;
              }
            }
          }
          ObfDereferenceObject(Object);
          v20 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 806189LL);
          LOBYTE(v26) = 1;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v26, 0);
          if ( !NtfsStatusDebugFlags )
            return v20;
          v22 = 806190LL;
        }
LABEL_71:
        NtfsStatusTraceAndDebugInternal(0LL, v20, v22);
        return v20;
      }
    }
LABEL_63:
    ObfDereferenceObject(Object);
    v20 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 806162LL);
    LOBYTE(v27) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v27, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v22 = 806164LL;
    goto LABEL_71;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, v32, 806124LL);
  LOBYTE(v10) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v32, v10, 0);
  return (unsigned int)v32;
}
