/*
 * XREFs of PssQuerySnapshot @ 0x1800441E0
 * Callers:
 *     <none>
 * Callees:
 *     PsspThunkWin32Nt_PROCESS_INFORMATION @ 0x1800444C0 (PsspThunkWin32Nt_PROCESS_INFORMATION.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

ULONG __fastcall PssQuerySnapshot(__int64 a1, int a2, _DWORD *a3, int a4)
{
  NTSTATUS Snapshot; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  _OWORD v17[15]; // [rsp+20h] [rbp-E0h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  Snapshot = PssNtValidateDescriptor(a1, retaddr);
  if ( Snapshot < 0 )
    return RtlNtStatusToDosError(Snapshot);
  if ( a2 == 2 )
  {
    if ( a4 == 4 )
    {
      Snapshot = PssNtQuerySnapshot(a1, 2LL, v17, 4LL);
      if ( Snapshot >= 0 )
      {
LABEL_10:
        if ( Snapshot != 261 )
        {
          *a3 = v17[0];
          return 0;
        }
        return 234;
      }
      return RtlNtStatusToDosError(Snapshot);
    }
    return 24;
  }
  if ( a2 != 1 )
  {
    switch ( a2 )
    {
      case 0:
        if ( a4 != 704 )
          return 24;
        Snapshot = PssNtQuerySnapshot(a1, 0LL, v17, 240LL);
        if ( Snapshot < 0 )
          return RtlNtStatusToDosError(Snapshot);
        if ( Snapshot == 261 )
          return 234;
        memset_0(a3, 0, 0x2C0uLL);
        PsspThunkWin32Nt_PROCESS_INFORMATION(a3, v17);
        return 0;
      case 3:
        if ( a4 != 4 )
          return 24;
        Snapshot = PssNtQuerySnapshot(a1, 3LL, v17, 4LL);
        if ( Snapshot >= 0 )
          goto LABEL_10;
        return RtlNtStatusToDosError(Snapshot);
      case 4:
        if ( a4 != 4 )
          return 24;
        Snapshot = PssNtQuerySnapshot(a1, 4LL, v17, 4LL);
        if ( Snapshot < 0 )
          return RtlNtStatusToDosError(Snapshot);
        goto LABEL_10;
      case 5:
        if ( a4 != 8 )
          return 24;
        Snapshot = PssNtQuerySnapshot(a1, 5LL, v17, 8LL);
        if ( Snapshot < 0 )
          return RtlNtStatusToDosError(Snapshot);
        if ( Snapshot == 261 )
          return 234;
        *(_QWORD *)a3 = 0LL;
        *(_QWORD *)a3 = *(_QWORD *)&v17[0];
        return 0;
      case 6:
        if ( a4 != 16 )
          return 24;
        Snapshot = PssNtQuerySnapshot(a1, 6LL, v17, 16LL);
        if ( Snapshot < 0 )
          return RtlNtStatusToDosError(Snapshot);
        if ( Snapshot == 261 )
          return 234;
        *((_QWORD *)a3 + 1) = 0LL;
        *(_QWORD *)a3 = *(_QWORD *)&v17[0];
        a3[2] = DWORD2(v17[0]);
        return 0;
      case 7:
        if ( a4 != 96 )
          return 24;
        Snapshot = PssNtQuerySnapshot(a1, 7LL, v17, 96LL);
        if ( Snapshot < 0 )
          return RtlNtStatusToDosError(Snapshot);
        if ( Snapshot == 261 )
          return 234;
        memset_0(a3, 0, 0x60uLL);
        v12 = v17[1];
        *(_OWORD *)a3 = v17[0];
        v13 = v17[2];
        *((_OWORD *)a3 + 1) = v12;
        v14 = v17[3];
        *((_OWORD *)a3 + 2) = v13;
        v15 = v17[4];
        *((_OWORD *)a3 + 3) = v14;
        v16 = v17[5];
        *((_OWORD *)a3 + 4) = v15;
        *((_OWORD *)a3 + 5) = v16;
        return 0;
      case 8:
        if ( a4 != 112 )
          return 24;
        v10 = 112LL;
        v11 = 8LL;
        goto LABEL_20;
      case 9:
        if ( a4 != 40 )
          return 24;
        v10 = 40LL;
        v11 = 9LL;
LABEL_20:
        Snapshot = PssNtQuerySnapshot(a1, v11, a3, v10);
        if ( Snapshot < 0 )
          return RtlNtStatusToDosError(Snapshot);
        if ( Snapshot == 261 )
          return 234;
        return 0;
      default:
        return RtlNtStatusToDosError(-1073741821);
    }
  }
  if ( a4 != 8 )
    return 24;
  Snapshot = PssNtQuerySnapshot(a1, 1LL, v17, 8LL);
  if ( Snapshot < 0 )
    return RtlNtStatusToDosError(Snapshot);
  if ( Snapshot != 261 )
  {
    *(_QWORD *)a3 = *(_QWORD *)&v17[0];
    return 0;
  }
  return 234;
}
