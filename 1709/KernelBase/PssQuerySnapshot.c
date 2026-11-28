/*
 * XREFs of PssQuerySnapshot @ 0x180001010
 * Callers:
 *     <none>
 * Callees:
 *     PsspThunkWin32Nt_PROCESS_INFORMATION @ 0x180001314 (PsspThunkWin32Nt_PROCESS_INFORMATION.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

ULONG __fastcall PssQuerySnapshot(__int64 a1, int a2, _QWORD *a3, int a4)
{
  int Snapshot; // eax
  int v9; // esi
  int v10; // ebx
  int v11; // ebx
  __int64 v12; // rdx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  __int64 v18; // r9
  __int64 v19; // rdx
  NTSTATUS v20; // ecx
  int v21; // ebx
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  _OWORD v27[15]; // [rsp+20h] [rbp-E0h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  Snapshot = PssNtValidateDescriptor(a1, retaddr);
  v9 = 0;
  if ( Snapshot < 0 )
    goto LABEL_33;
  if ( a2 <= 5 )
  {
    if ( a2 == 5 )
    {
      if ( a4 != 8 )
        return 24;
      Snapshot = PssNtQuerySnapshot(a1, 5LL, v27, 8LL);
      if ( Snapshot < 0 )
        goto LABEL_33;
      if ( Snapshot != 261 )
      {
        *a3 = 0LL;
        *a3 = *(_QWORD *)&v27[0];
        return 0;
      }
    }
    else
    {
      if ( a2 )
      {
        v10 = a2 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( !v11 )
          {
            if ( a4 == 4 )
            {
              v12 = 2LL;
              goto LABEL_9;
            }
            return 24;
          }
          v21 = v11 - 1;
          if ( !v21 )
          {
            if ( a4 != 4 )
              return 24;
            v12 = 3LL;
            goto LABEL_9;
          }
          if ( v21 == 1 )
          {
            if ( a4 != 4 )
              return 24;
            v12 = 4LL;
LABEL_9:
            Snapshot = PssNtQuerySnapshot(a1, v12, v27, 4LL);
            if ( Snapshot >= 0 )
            {
              if ( Snapshot != 261 )
              {
                *(_DWORD *)a3 = v27[0];
                return 0;
              }
              return 234;
            }
            goto LABEL_33;
          }
LABEL_56:
          v20 = -1073741821;
          return RtlNtStatusToDosError(v20);
        }
        if ( a4 != 8 )
          return 24;
        Snapshot = PssNtQuerySnapshot(a1, 1LL, v27, 8LL);
        if ( Snapshot >= 0 )
        {
          if ( Snapshot != 261 )
          {
            *a3 = *(_QWORD *)&v27[0];
            return 0;
          }
          return 234;
        }
LABEL_33:
        v20 = Snapshot;
        return RtlNtStatusToDosError(v20);
      }
      if ( a4 != 704 )
        return 24;
      Snapshot = PssNtQuerySnapshot(a1, 0LL, v27, 240LL);
      if ( Snapshot < 0 )
        goto LABEL_33;
      if ( Snapshot != 261 )
      {
        memset_0(a3, 0, 0x2C0uLL);
        PsspThunkWin32Nt_PROCESS_INFORMATION(a3, v27);
        return 0;
      }
    }
    return 234;
  }
  v14 = a2 - 6;
  if ( !v14 )
  {
    if ( a4 != 16 )
      return 24;
    Snapshot = PssNtQuerySnapshot(a1, 6LL, v27, 16LL);
    if ( Snapshot < 0 )
      goto LABEL_33;
    if ( Snapshot != 261 )
    {
      a3[1] = 0LL;
      *a3 = *(_QWORD *)&v27[0];
      *((_DWORD *)a3 + 2) = DWORD2(v27[0]);
      return 0;
    }
    return 234;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( a4 != 96 )
      return 24;
    Snapshot = PssNtQuerySnapshot(a1, 7LL, v27, 96LL);
    if ( Snapshot < 0 )
      goto LABEL_33;
    if ( Snapshot != 261 )
    {
      memset_0(a3, 0, 0x60uLL);
      v22 = v27[1];
      *(_OWORD *)a3 = v27[0];
      v23 = v27[2];
      *((_OWORD *)a3 + 1) = v22;
      v24 = v27[3];
      *((_OWORD *)a3 + 2) = v23;
      v25 = v27[4];
      *((_OWORD *)a3 + 3) = v24;
      v26 = v27[5];
      *((_OWORD *)a3 + 4) = v25;
      *((_OWORD *)a3 + 5) = v26;
      return 0;
    }
    return 234;
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    v17 = v16 - 1;
    if ( v17 )
    {
      if ( v17 != 1 )
        goto LABEL_56;
      if ( a4 != 16 )
        return 24;
      v18 = 16LL;
      v19 = 10LL;
    }
    else
    {
      v18 = 40LL;
      if ( a4 != 40 )
        return 24;
      v19 = 9LL;
    }
  }
  else
  {
    v18 = 112LL;
    if ( a4 != 112 )
      return 24;
    v19 = 8LL;
  }
  v20 = PssNtQuerySnapshot(a1, v19, a3, v18);
  if ( v20 < 0 )
    return RtlNtStatusToDosError(v20);
  if ( v20 == 261 )
    return 234;
  return v9;
}
