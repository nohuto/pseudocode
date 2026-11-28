/*
 * XREFs of NtfsSetFsVolumeObjectIdInfo @ 0x1C021CC84
 * Callers:
 *     NtfsCommonSetVolumeInfo @ 0x1C016B5D4 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C00064A8 (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0118C80 (NtfsDeleteObjectIdInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C0119384 (NtfsGetObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C01195F8 (NtfsSetObjectIdInternal.c)
 */

__int64 __fastcall NtfsSetFsVolumeObjectIdInfo(_QWORD *a1, __int64 a2, __int128 *a3)
{
  __int64 result; // rax
  __int64 v7; // rbp
  int v8; // edi
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  signed int v12; // eax
  _OWORD v13[4]; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v14[4]; // [rsp+70h] [rbp-78h] BYREF

  if ( *(_QWORD *)(a2 + 160) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL);
    result = NtfsGetObjectIdInternal((__int64)a1, v7, 0, v13);
    if ( (int)result < 0 )
    {
      if ( (_DWORD)result != -1073741072 && (_DWORD)result != -1073741772 )
        return result;
      v8 = 0;
    }
    else
    {
      v8 = NtfsDeleteObjectIdInternal(a1, v7, a2, 1);
      if ( v8 < 0 )
        return (unsigned int)v8;
      *(_QWORD *)(a2 + 4944) = 0LL;
      *(_QWORD *)(a2 + 4952) = 0LL;
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFDFFFF);
    }
    if ( v8 >= 0 )
    {
      v9 = a3[1];
      v14[0] = *a3;
      v10 = a3[2];
      v14[1] = v9;
      v11 = a3[3];
      v14[2] = v10;
      v14[3] = v11;
      v12 = NtfsSetObjectIdInternal((__int64)a1, v7, a2, v14, 0);
      v8 = v12;
      if ( v12 >= 0 )
      {
        *(_OWORD *)(a2 + 4944) = v14[0];
        _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x20000u);
      }
      NtfsCleanupTransaction((__int64)a1, v12, 0);
    }
    return (unsigned int)v8;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 2361140LL);
  return 3221226140LL;
}
