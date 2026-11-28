/*
 * XREFs of NtfsDefragFile @ 0x1C0104C9C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 */

__int64 __fastcall NtfsDefragFile(__int64 a1, __int64 Irp)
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
  int v22; // r8d
  int *v23; // rcx
  __int64 v24; // r9
  __int64 v25; // r9
  __int64 v26; // r9
  __int64 v27; // r9
  __int64 v28; // [rsp+40h] [rbp-58h] BYREF
  __int64 v29; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v30[3]; // [rsp+50h] [rbp-48h] BYREF
  int v31; // [rsp+68h] [rbp-30h]
  int v32; // [rsp+A0h] [rbp+8h]
  NTSTATUS v33; // [rsp+A0h] [rbp+8h]
  PVOID Object; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v35; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v36; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v36 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v35 = 0LL;
  *(_DWORD *)(a1 + 8) |= 0x401u;
  v5 = *(_QWORD *)(Irp + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v36, &v28, (__int64)&v29, (__int64)&v35, 1);
  if ( !v35 || (*(_WORD *)(v35 + 104) & 0x200) == 0 )
  {
    v20 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 805554);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741790, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v20;
    v22 = 805555;
    goto LABEL_70;
  }
  v7 = v36;
  if ( (*(_DWORD *)(v36 + 24) & 0x40000) != 0 )
  {
    v20 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741637, 805564);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741637, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v20;
    v22 = 805565;
    goto LABEL_70;
  }
  if ( IoIs32bitProcess((PIRP)Irp) )
  {
    if ( *(_DWORD *)(v5 + 16) < 0x20u )
    {
      v20 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741789, 805580);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, v8, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v20;
      v22 = 805581;
      goto LABEL_70;
    }
    v23 = *(int **)(Irp + 24);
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
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741789, 805600);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, v8, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v20;
      v22 = 805601;
      goto LABEL_70;
    }
    v9 = *(HANDLE **)(Irp + 24);
  }
  v32 = ObReferenceObjectByHandle(*v9, 0, (POBJECT_TYPE)IoFileObjectType, *(_BYTE *)(Irp + 64), &Object, 0LL);
  if ( v32 >= 0 )
  {
    if ( *((_QWORD *)Object + 2) != *(_QWORD *)(v7 + 232) )
    {
      ObfDereferenceObject(Object);
      v20 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 805641);
      LOBYTE(v24) = 1;
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v24, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v20;
      v22 = 805642;
      goto LABEL_70;
    }
    v11 = *((_QWORD *)Object + 3);
    if ( v11 )
    {
      v7 = *(_QWORD *)(v11 + 176);
      v12 = *((_QWORD *)Object + 4);
      v13 = *(_QWORD *)(v11 + 168);
      if ( !v12 )
        goto LABEL_62;
      v14 = *(unsigned __int8 *)(v12 + 88);
    }
    else
    {
      v12 = 0LL;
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
         || (__int64)v9[1] >= (__int64)(*(unsigned int *)(v7 + 464)
                                      + (unsigned __int64)(unsigned int)(16 * *(_DWORD *)(v7 + 344))) >> *(_BYTE *)(v7 + 472)) )
      {
        if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
        {
          ObfDereferenceObject(Object);
          v20 = -1073741662;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741662, 805679);
          LOBYTE(v25) = 1;
          NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741662, v25, 0);
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return v20;
          v22 = 805680;
        }
        else
        {
          v16 = (__int64)v9[1];
          if ( v16 >= 0 )
          {
            v17 = *((unsigned int *)v9 + 6);
            if ( v17 + v16 >= v17 && *(_QWORD *)(v7 + 4760) >= v17 + v16 )
            {
              v18 = (__int64)v9[2];
              if ( v18 >= 0 && v18 < *(_QWORD *)(v7 + 280) )
              {
                v33 = NtfsDefragFileInternal(a1, Irp, v11, v12, (__int64)v9);
                ObfDereferenceObject(Object);
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  if ( v33 )
                    NtfsStatusTraceAndDebugInternal(a1, v33, 805714);
                }
                v20 = v33;
                LOBYTE(v4) = v33 >= 0;
                LOBYTE(v19) = 1;
                NtfsExtendedCompleteRequestInternal(a1, Irp, v33, v19, v4);
                return v20;
              }
            }
          }
          ObfDereferenceObject(Object);
          v20 = -1073741811;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741811, 805694);
          LOBYTE(v26) = 1;
          NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v26, 0);
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return v20;
          v22 = 805695;
        }
LABEL_70:
        NtfsStatusTraceAndDebugInternal(0LL, v20, v22);
        return v20;
      }
    }
LABEL_62:
    ObfDereferenceObject(Object);
    v20 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 805667);
    LOBYTE(v27) = 1;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v27, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v20;
    v22 = 805669;
    goto LABEL_70;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, v32, 805629);
  LOBYTE(v10) = 1;
  NtfsExtendedCompleteRequestInternal(a1, Irp, v32, v10, 0);
  return (unsigned int)v32;
}
