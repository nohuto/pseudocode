/*
 * XREFs of NtfsDefragFile @ 0x1C0094000
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 */

__int64 __fastcall NtfsDefragFile(__int64 a1, PIRP Irp)
{
  int v4; // ebx
  __int64 v5; // r15
  __int64 v6; // rdi
  HANDLE *v7; // r15
  __int64 v8; // r10
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // ecx
  unsigned int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int32 v16; // edi
  __int64 v18; // r8
  int *v19; // rcx
  __int64 v20; // [rsp+40h] [rbp-58h] BYREF
  __int64 v21; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v22[3]; // [rsp+50h] [rbp-48h] BYREF
  int v23; // [rsp+68h] [rbp-30h]
  NTSTATUS v24; // [rsp+A0h] [rbp+8h]
  signed __int32 v25; // [rsp+A0h] [rbp+8h]
  PVOID Object; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v27; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v28 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v27 = 0LL;
  *(_DWORD *)(a1 + 8) |= 0x401u;
  v5 = *((_QWORD *)Irp + 23);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v28, &v20, (__int64)&v21, (__int64)&v27, 1);
  if ( !v27 || (*(_WORD *)(v27 + 104) & 0x200) == 0 )
  {
    v16 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 806084LL);
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v18 = 806085LL;
    goto LABEL_70;
  }
  v6 = v28;
  if ( (*(_DWORD *)(v28 + 24) & 0x40000) != 0 )
  {
    v16 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 806094LL);
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073740646, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v18 = 806095LL;
    goto LABEL_70;
  }
  if ( IoIs32bitProcess(Irp) )
  {
    if ( *(_DWORD *)(v5 + 16) < 0x20u )
    {
      v16 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 806110LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v16;
      v18 = 806111LL;
      goto LABEL_70;
    }
    v19 = (int *)*((_QWORD *)Irp + 3);
    v23 = v19[6];
    v22[0] = *v19;
    v22[2] = *((_QWORD *)v19 + 2);
    v22[1] = *((_QWORD *)v19 + 1);
    v7 = (HANDLE *)v22;
  }
  else
  {
    if ( *(_DWORD *)(v5 + 16) < 0x20u )
    {
      v16 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 806130LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v16;
      v18 = 806131LL;
      goto LABEL_70;
    }
    v7 = (HANDLE *)*((_QWORD *)Irp + 3);
  }
  v24 = ObReferenceObjectByHandle(*v7, 0, (POBJECT_TYPE)IoFileObjectType, *((_BYTE *)Irp + 64), &Object, 0LL);
  if ( v24 >= 0 )
  {
    if ( *((_QWORD *)Object + 2) != *(_QWORD *)(v6 + 240) )
    {
      ObfDereferenceObject(Object);
      v16 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 806171LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v16;
      v18 = 806172LL;
      goto LABEL_70;
    }
    v8 = *((_QWORD *)Object + 3);
    if ( v8 )
    {
      v6 = *(_QWORD *)(v8 + 176);
      v9 = *((_QWORD *)Object + 4);
      v10 = *(_QWORD *)(v8 + 168);
      if ( !v9 )
        goto LABEL_62;
      v11 = *(unsigned __int8 *)(v9 + 88);
    }
    else
    {
      v11 = 1;
      v10 = v20;
    }
    if ( ((v11 - 2) & 0xFFFFFFFA) == 0 && v11 != 7 && (*(_DWORD *)(v10 + 4) & 4) == 0 )
    {
      v12 = *(_DWORD *)(v10 + 8);
      if ( v12 - 1 > 2
        && v12 - 6 > 2
        && (v12 >= 4
         || *(_DWORD *)(v8 + 240) != 128
         || (__int64)v7[1] >= (__int64)(*(unsigned int *)(v6 + 472)
                                      + (unsigned __int64)(unsigned int)(16 * *(_DWORD *)(v6 + 352))) >> *(_BYTE *)(v6 + 480)) )
      {
        if ( (*(_DWORD *)(v6 + 4) & 0x2000000) != 0 )
        {
          ObfDereferenceObject(Object);
          v16 = -1073741662;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 806209LL);
          NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741662, 1u, 0);
          if ( !NtfsStatusDebugFlags )
            return v16;
          v18 = 806210LL;
        }
        else
        {
          v13 = (__int64)v7[1];
          if ( v13 >= 0 )
          {
            v14 = *((unsigned int *)v7 + 6);
            if ( v14 + v13 >= v14 && *(_QWORD *)(v6 + 4768) >= v14 + v13 )
            {
              v15 = (__int64)v7[2];
              if ( v15 >= 0 && v15 < *(_QWORD *)(v6 + 288) )
              {
                v25 = NtfsDefragFileInternal(a1, (__int64)v7);
                ObfDereferenceObject(Object);
                if ( NtfsStatusDebugFlags )
                {
                  if ( v25 )
                    NtfsStatusTraceAndDebugInternal(a1, v25, 806244LL);
                }
                v16 = v25;
                LOBYTE(v4) = v25 >= 0;
                NtfsExtendedCompleteRequestInternal(a1, Irp, v25, 1u, v4);
                return v16;
              }
            }
          }
          ObfDereferenceObject(Object);
          v16 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 806224LL);
          NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
          if ( !NtfsStatusDebugFlags )
            return v16;
          v18 = 806225LL;
        }
LABEL_70:
        NtfsStatusTraceAndDebugInternal(0LL, v16, v18);
        return v16;
      }
    }
LABEL_62:
    ObfDereferenceObject(Object);
    v16 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 806197LL);
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v18 = 806199LL;
    goto LABEL_70;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, v24, 806159LL);
  NtfsExtendedCompleteRequestInternal(a1, Irp, v24, 1u, 0);
  return (unsigned int)v24;
}
