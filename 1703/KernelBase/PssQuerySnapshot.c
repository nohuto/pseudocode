/*
 * XREFs of PssQuerySnapshot @ 0x180003050
 * Callers:
 *     <none>
 * Callees:
 *     PsspThunkWin32Nt_PROCESS_INFORMATION @ 0x18000333C (PsspThunkWin32Nt_PROCESS_INFORMATION.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

ULONG __fastcall PssQuerySnapshot(__int64 a1, int a2, _QWORD *a3, int a4)
{
  int Snapshot; // eax
  int v9; // esi
  int v10; // ebx
  int v12; // ebx
  __int64 v13; // rdx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  __int64 v17; // rdx
  NTSTATUS v18; // ecx
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  int v24; // ebx
  _OWORD v25[15]; // [rsp+20h] [rbp-E0h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  Snapshot = PssNtValidateDescriptor(a1, retaddr);
  v9 = 0;
  if ( Snapshot < 0 )
    goto LABEL_36;
  if ( a2 <= 5 )
  {
    if ( a2 != 5 )
    {
      if ( a2 )
      {
        v10 = a2 - 1;
        if ( !v10 )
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
            goto LABEL_36;
          }
          return 24;
        }
        v12 = v10 - 1;
        if ( !v12 )
        {
          if ( a4 != 4 )
            return 24;
          v13 = 2LL;
          goto LABEL_15;
        }
        v24 = v12 - 1;
        if ( !v24 )
        {
          if ( a4 != 4 )
            return 24;
          v13 = 3LL;
LABEL_15:
          Snapshot = PssNtQuerySnapshot(a1, v13, v25);
          if ( Snapshot >= 0 )
          {
            if ( Snapshot != 261 )
            {
              *(_DWORD *)a3 = v25[0];
              return 0;
            }
            return 234;
          }
          goto LABEL_36;
        }
        if ( v24 == 1 )
        {
          if ( a4 != 4 )
            return 24;
          v13 = 4LL;
          goto LABEL_15;
        }
LABEL_54:
        v18 = -1073741821;
        return RtlNtStatusToDosError(v18);
      }
      if ( a4 != 704 )
        return 24;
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
LABEL_36:
      v18 = Snapshot;
      return RtlNtStatusToDosError(v18);
    }
    if ( a4 != 8 )
      return 24;
    Snapshot = PssNtQuerySnapshot(a1, 5LL, v25);
    if ( Snapshot < 0 )
      goto LABEL_36;
    if ( Snapshot != 261 )
    {
      *a3 = 0LL;
      *a3 = *(_QWORD *)&v25[0];
      return 0;
    }
    return 234;
  }
  v14 = a2 - 6;
  if ( !v14 )
  {
    if ( a4 != 16 )
      return 24;
    Snapshot = PssNtQuerySnapshot(a1, 6LL, v25);
    if ( Snapshot < 0 )
      goto LABEL_36;
    if ( Snapshot != 261 )
    {
      a3[1] = 0LL;
      *a3 = *(_QWORD *)&v25[0];
      *((_DWORD *)a3 + 2) = DWORD2(v25[0]);
      return 0;
    }
    return 234;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( a4 != 96 )
      return 24;
    Snapshot = PssNtQuerySnapshot(a1, 7LL, v25);
    if ( Snapshot < 0 )
      goto LABEL_36;
    if ( Snapshot != 261 )
    {
      memset_0(a3, 0, 0x60uLL);
      v19 = v25[1];
      *(_OWORD *)a3 = v25[0];
      v20 = v25[2];
      *((_OWORD *)a3 + 1) = v19;
      v21 = v25[3];
      *((_OWORD *)a3 + 2) = v20;
      v22 = v25[4];
      *((_OWORD *)a3 + 3) = v21;
      v23 = v25[5];
      *((_OWORD *)a3 + 4) = v22;
      *((_OWORD *)a3 + 5) = v23;
      return 0;
    }
    return 234;
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    if ( v16 != 1 )
      goto LABEL_54;
    if ( a4 != 40 )
      return 24;
    v17 = 9LL;
  }
  else
  {
    if ( a4 != 112 )
      return 24;
    v17 = 8LL;
  }
  v18 = PssNtQuerySnapshot(a1, v17, a3);
  if ( v18 < 0 )
    return RtlNtStatusToDosError(v18);
  if ( v18 == 261 )
    return 234;
  return v9;
}
