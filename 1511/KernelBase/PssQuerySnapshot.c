/*
 * XREFs of PssQuerySnapshot @ 0x180076AE0
 * Callers:
 *     <none>
 * Callees:
 *     PsspThunkWin32Nt_PROCESS_INFORMATION @ 0x180076C90 (PsspThunkWin32Nt_PROCESS_INFORMATION.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

ULONG __fastcall PssQuerySnapshot(__int64 a1, int a2, _QWORD *a3, int a4)
{
  int Snapshot; // eax
  int v9; // esi
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  NTSTATUS v19; // ecx
  int v20; // ebx
  int v21; // ebx
  __int64 v22; // rdx
  int v23; // ebx
  __int64 v24; // rdx
  _OWORD v25[15]; // [rsp+20h] [rbp-E0h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  Snapshot = PssNtValidateDescriptor(a1, retaddr);
  v9 = 0;
  if ( Snapshot < 0 )
    goto LABEL_21;
  if ( a2 <= 5 )
  {
    if ( a2 != 5 )
    {
      if ( !a2 )
      {
        if ( a4 == 704 )
        {
          Snapshot = PssNtQuerySnapshot(a1, 0LL, v25);
          if ( Snapshot >= 0 )
          {
            if ( Snapshot != 261 )
            {
              memset_0(a3, 0, 0x2C0uLL);
              PsspThunkWin32Nt_PROCESS_INFORMATION(a3, v25);
              return 0;
            }
            return 234;
          }
          goto LABEL_21;
        }
        return 24;
      }
      v11 = a2 - 1;
      if ( !v11 )
      {
        if ( a4 == 8 )
        {
          Snapshot = PssNtQuerySnapshot(a1, 1LL, v25);
          if ( Snapshot >= 0 )
          {
            if ( Snapshot != 261 )
            {
              *a3 = *(_QWORD *)&v25[0];
              return 0;
            }
            return 234;
          }
          goto LABEL_21;
        }
        return 24;
      }
      v20 = v11 - 1;
      if ( !v20 )
      {
        if ( a4 != 4 )
          return 24;
        v22 = 2LL;
        goto LABEL_34;
      }
      v21 = v20 - 1;
      if ( !v21 )
      {
        if ( a4 != 4 )
          return 24;
        v22 = 3LL;
        goto LABEL_34;
      }
      if ( v21 == 1 )
      {
        if ( a4 != 4 )
          return 24;
        v22 = 4LL;
LABEL_34:
        Snapshot = PssNtQuerySnapshot(a1, v22, v25);
        if ( Snapshot >= 0 )
        {
          if ( Snapshot != 261 )
          {
            *(_DWORD *)a3 = v25[0];
            return 0;
          }
          return 234;
        }
LABEL_21:
        v19 = Snapshot;
        return RtlNtStatusToDosError(v19);
      }
LABEL_22:
      v19 = -1073741821;
      return RtlNtStatusToDosError(v19);
    }
    if ( a4 != 8 )
      return 24;
    Snapshot = PssNtQuerySnapshot(a1, 5LL, v25);
    if ( Snapshot < 0 )
      goto LABEL_21;
    if ( Snapshot != 261 )
    {
      *a3 = 0LL;
      *a3 = *(_QWORD *)&v25[0];
      return 0;
    }
    return 234;
  }
  v12 = a2 - 6;
  if ( !v12 )
  {
    if ( a4 != 16 )
      return 24;
    Snapshot = PssNtQuerySnapshot(a1, 6LL, v25);
    if ( Snapshot < 0 )
      goto LABEL_21;
    if ( Snapshot != 261 )
    {
      a3[1] = 0LL;
      *a3 = *(_QWORD *)&v25[0];
      *((_DWORD *)a3 + 2) = DWORD2(v25[0]);
      return 0;
    }
    return 234;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( a4 != 96 )
      return 24;
    Snapshot = PssNtQuerySnapshot(a1, 7LL, v25);
    if ( Snapshot >= 0 )
    {
      if ( Snapshot != 261 )
      {
        memset_0(a3, 0, 0x60uLL);
        v14 = v25[1];
        *(_OWORD *)a3 = v25[0];
        v15 = v25[2];
        *((_OWORD *)a3 + 1) = v14;
        v16 = v25[3];
        *((_OWORD *)a3 + 2) = v15;
        v17 = v25[4];
        *((_OWORD *)a3 + 3) = v16;
        v18 = v25[5];
        *((_OWORD *)a3 + 4) = v17;
        *((_OWORD *)a3 + 5) = v18;
        return 0;
      }
      return 234;
    }
    goto LABEL_21;
  }
  v23 = v13 - 1;
  if ( v23 )
  {
    if ( v23 != 1 )
      goto LABEL_22;
    if ( a4 != 40 )
      return 24;
    v24 = 9LL;
  }
  else
  {
    if ( a4 != 112 )
      return 24;
    v24 = 8LL;
  }
  v19 = PssNtQuerySnapshot(a1, v24, a3);
  if ( v19 < 0 )
    return RtlNtStatusToDosError(v19);
  if ( v19 == 261 )
    return 234;
  return v9;
}
