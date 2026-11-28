/*
 * XREFs of PssWalkSnapshot @ 0x180078A90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 *     PsspThunkWin32Nt_HANDLE_ENTRY @ 0x1800B5E10 (PsspThunkWin32Nt_HANDLE_ENTRY.c)
 *     PsspThunkWin32Nt_THREAD_ENTRY @ 0x1800B602C (PsspThunkWin32Nt_THREAD_ENTRY.c)
 */

ULONG __fastcall PssWalkSnapshot(__int64 a1, int a2, __int64 a3, _QWORD *a4, unsigned int Size)
{
  int v9; // eax
  NTSTATUS v10; // ecx
  int v12; // edi
  int v13; // edi
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 v16; // rax
  __int128 v17; // xmm0
  __int64 v18; // [rsp+30h] [rbp-71h] BYREF
  __int128 v19; // [rsp+38h] [rbp-69h]
  __int128 v20; // [rsp+48h] [rbp-59h]
  __int128 v21; // [rsp+58h] [rbp-49h]
  __int64 v22; // [rsp+68h] [rbp-39h]
  __int64 v23; // [rsp+70h] [rbp-31h]
  __int64 v24; // [rsp+78h] [rbp-29h]
  void *retaddr; // [rsp+F8h] [rbp+57h]

  v9 = PssNtValidateDescriptor(a1, retaddr);
  if ( v9 < 0 )
    goto LABEL_2;
  if ( !a2 )
  {
    if ( a4 && Size != 80 )
      goto LABEL_26;
    v9 = PssNtWalkSnapshot(a1, 0LL, a3 + 8, &v18, 80);
    if ( v9 < 0 )
      goto LABEL_2;
    if ( v9 != 261 )
    {
      memset_0(a4, 0, Size);
      v14 = v19;
      *a4 = v18;
      v15 = v20;
      a4[7] = v22;
      v16 = v23;
      *(_OWORD *)(a4 + 1) = v14;
      a4[8] = v16;
      v17 = v21;
      LODWORD(v16) = v24;
      *(_OWORD *)(a4 + 3) = v15;
      *((_DWORD *)a4 + 18) = v16;
      *(_OWORD *)(a4 + 5) = v17;
      return 0;
    }
    return 234;
  }
  v12 = a2 - 1;
  if ( !v12 )
  {
    if ( a4 && Size != 80 )
      goto LABEL_26;
    v9 = PssNtWalkSnapshot(a1, 1LL, a3 + 8, &v18, 80);
    if ( v9 < 0 )
      goto LABEL_2;
    if ( v9 != 261 )
    {
      memset_0(a4, 0, Size);
      *a4 = v18;
      a4[1] = v19;
      *((_DWORD *)a4 + 4) = DWORD2(v19);
      *(_OWORD *)(a4 + 3) = v20;
      a4[5] = v21;
      *((_DWORD *)a4 + 12) = DWORD2(v21);
      a4[7] = v22;
      *((_DWORD *)a4 + 16) = v23;
      *((_WORD *)a4 + 34) = WORD2(v23);
      a4[9] = v24;
      return 0;
    }
    return 234;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( a4 && Size != 136 )
      goto LABEL_26;
    v9 = PssNtWalkSnapshot(a1, 2LL, a3 + 8, &v18, 72);
    if ( v9 < 0 )
      goto LABEL_2;
    if ( v9 != 261 )
    {
      memset_0(a4, 0, Size);
      PsspThunkWin32Nt_HANDLE_ENTRY(a4, &v18);
      return 0;
    }
    return 234;
  }
  if ( v13 != 1 )
  {
    v10 = -1073741821;
    return RtlNtStatusToDosError(v10);
  }
  if ( a4 && Size != 120 )
  {
LABEL_26:
    v10 = -1073741820;
    return RtlNtStatusToDosError(v10);
  }
  v9 = PssNtWalkSnapshot(a1, 3LL, a3 + 8, &v18, 136);
  if ( v9 < 0 )
  {
LABEL_2:
    v10 = v9;
    return RtlNtStatusToDosError(v10);
  }
  if ( v9 == 261 )
    return 234;
  memset_0(a4, 0, Size);
  PsspThunkWin32Nt_THREAD_ENTRY(a4, &v18);
  return 0;
}
