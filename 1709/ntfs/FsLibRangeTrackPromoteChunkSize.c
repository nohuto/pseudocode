/*
 * XREFs of FsLibRangeTrackPromoteChunkSize @ 0x1C0227984
 * Callers:
 *     FsLibRangeTrackAddEntry @ 0x1C022671C (FsLibRangeTrackAddEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     FsLibRangeTrackCopyRanges @ 0x1C0226ED0 (FsLibRangeTrackCopyRanges.c)
 *     FsLibRangeTrackInitialize @ 0x1C02272B0 (FsLibRangeTrackInitialize.c)
 *     FsLibRangeTrackUninitialize @ 0x1C0227C08 (FsLibRangeTrackUninitialize.c)
 */

char __fastcall FsLibRangeTrackPromoteChunkSize(__int64 a1)
{
  char result; // al
  unsigned int v3; // esi
  __int64 v4; // rdi
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  int v8; // eax
  __int64 v9; // rax
  __int128 v10; // xmm0
  __int64 v11; // rax
  __int64 v12; // rax
  _OWORD v13[3]; // [rsp+28h] [rbp-49h] BYREF
  __int128 v14; // [rsp+58h] [rbp-19h]
  _QWORD v15[10]; // [rsp+68h] [rbp-9h] BYREF

  FsLibRangeTrackInitialize((__int64)v13, v15, 4LL * *(_QWORD *)(a1 + 8));
  result = FsLibRangeTrackCopyRanges((__int64)v13, a1, 4u);
  v3 = 0;
  if ( result )
  {
    v4 = *(_QWORD *)(a1 + 56);
    FsLibRangeTrackUninitialize(a1);
    v5 = v13[1];
    *(_OWORD *)a1 = v13[0];
    v6 = v13[2];
    *(_OWORD *)(a1 + 16) = v5;
    v7 = v14;
    *(_OWORD *)(a1 + 32) = v6;
    *(_OWORD *)(a1 + 48) = v7;
    v8 = *(_DWORD *)(a1 + 4);
    if ( v8 == 1 )
    {
      if ( *(_QWORD *)(v14 + 16) )
      {
        v9 = *((_QWORD *)&v14 + 1);
        *(_OWORD *)(v4 + 24) = *(_OWORD *)(*((_QWORD *)&v14 + 1) + 24LL);
        *(_OWORD *)(v4 + 40) = *(_OWORD *)(v9 + 40);
        *(_QWORD *)(v4 + 56) = *(_QWORD *)(v9 + 56);
        v10 = **((_OWORD **)&v14 + 1);
        *(_QWORD *)(v4 + 24) = a1;
        *(_QWORD *)(v4 + 32) = v4;
        *(_OWORD *)v4 = v10;
        *(_QWORD *)(v4 + 16) = v4 + 24;
      }
      else
      {
        memset((void *)v4, 0, 0x40uLL);
        *(_QWORD *)(v4 + 8) = -1LL;
        *(_QWORD *)v4 = 0LL;
      }
      *(_QWORD *)(a1 + 48) = v4;
    }
    else
    {
      if ( v8 == 3 )
      {
        v11 = *((_QWORD *)&v14 + 1);
        *(_OWORD *)v4 = **((_OWORD **)&v14 + 1);
        *(_OWORD *)(v4 + 16) = *(_OWORD *)(v11 + 16);
        *(_OWORD *)(v4 + 32) = *(_OWORD *)(v11 + 32);
        *(_OWORD *)(v4 + 48) = *(_OWORD *)(v11 + 48);
        *(_QWORD *)(v4 + 64) = *(_QWORD *)(v11 + 64);
        *(_QWORD *)(a1 + 48) = v4;
      }
      else
      {
        *(_QWORD *)(a1 + 48) = v14;
      }
      if ( *(_DWORD *)a1 )
      {
        do
        {
          v12 = v3++;
          **(_QWORD **)(*(_QWORD *)(a1 + 48) + 24 * v12 + 16) = a1;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v12 + 16) + 8LL) = *(_QWORD *)(a1 + 48) + 24 * v12;
        }
        while ( v3 < *(_DWORD *)a1 );
      }
    }
    *(_QWORD *)(a1 + 56) = v4;
    return 1;
  }
  return result;
}
