/*
 * XREFs of PssWalkSnapshot @ 0x18005B5E0
 * Callers:
 *     <none>
 * Callees:
 *     PsspThunkWin32Nt_HANDLE_ENTRY @ 0x180003478 (PsspThunkWin32Nt_HANDLE_ENTRY.c)
 *     PsspThunkWin32Nt_THREAD_ENTRY @ 0x180003684 (PsspThunkWin32Nt_THREAD_ENTRY.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

ULONG __fastcall PssWalkSnapshot(__int64 a1, int a2, __int64 a3, _QWORD *a4, unsigned int Size)
{
  int v9; // eax
  int v10; // edi
  NTSTATUS v12; // ecx
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 v15; // rax
  __int128 v16; // xmm0
  int v17; // edi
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
    goto LABEL_13;
  if ( !a2 )
  {
    if ( a4 && Size != 80 )
      goto LABEL_29;
    v9 = PssNtWalkSnapshot(a1, 0LL, a3 + 8, &v18, 80);
    if ( v9 >= 0 )
    {
      if ( v9 != 261 )
      {
        memset_0(a4, 0, Size);
        v13 = v19;
        *a4 = v18;
        v14 = v20;
        a4[7] = v22;
        v15 = v23;
        *(_OWORD *)(a4 + 1) = v13;
        a4[8] = v15;
        v16 = v21;
        LODWORD(v15) = v24;
        *(_OWORD *)(a4 + 3) = v14;
        *((_DWORD *)a4 + 18) = v15;
        *(_OWORD *)(a4 + 5) = v16;
        return 0;
      }
      return 234;
    }
    goto LABEL_13;
  }
  v10 = a2 - 1;
  if ( !v10 )
  {
    if ( !a4 || Size == 80 )
    {
      v9 = PssNtWalkSnapshot(a1, 1LL, a3 + 8, &v18, 80);
      if ( v9 >= 0 )
      {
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
      goto LABEL_13;
    }
LABEL_29:
    v12 = -1073741820;
    return RtlNtStatusToDosError(v12);
  }
  v17 = v10 - 1;
  if ( !v17 )
  {
    if ( a4 && Size != 136 )
      goto LABEL_29;
    v9 = PssNtWalkSnapshot(a1, 2LL, a3 + 8, &v18, 72);
    if ( v9 >= 0 )
    {
      if ( v9 != 261 )
      {
        memset_0(a4, 0, Size);
        PsspThunkWin32Nt_HANDLE_ENTRY((__int64)a4, (unsigned int *)&v18);
        return 0;
      }
      return 234;
    }
LABEL_13:
    v12 = v9;
    return RtlNtStatusToDosError(v12);
  }
  if ( v17 != 1 )
  {
    v12 = -1073741821;
    return RtlNtStatusToDosError(v12);
  }
  if ( a4 && Size != 120 )
    goto LABEL_29;
  v9 = PssNtWalkSnapshot(a1, 3LL, a3 + 8, &v18, 136);
  if ( v9 < 0 )
    goto LABEL_13;
  if ( v9 != 261 )
  {
    memset_0(a4, 0, Size);
    PsspThunkWin32Nt_THREAD_ENTRY((__int64)a4, (__int64)&v18);
    return 0;
  }
  return 234;
}
