/*
 * XREFs of NtfsSetFsVolumeObjectIdInfo @ 0x1C0202D7C
 * Callers:
 *     NtfsCommonSetVolumeInfo @ 0x1C02028DC (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0017AFC (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C00F9288 (NtfsGetObjectIdInternal.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C010B6F8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C010BD2C (NtfsSetObjectIdInternal.c)
 */

__int64 __fastcall NtfsSetFsVolumeObjectIdInfo(_QWORD *a1, __int64 a2, _OWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rbp
  int v8; // edi
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  signed int v12; // eax
  _OWORD v13[4]; // [rsp+30h] [rbp-B8h] BYREF
  _OWORD v14[4]; // [rsp+70h] [rbp-78h] BYREF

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
      *(_QWORD *)(a2 + 4896) = 0LL;
      *(_QWORD *)(a2 + 4904) = 0LL;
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
      v12 = NtfsSetObjectIdInternal((__int64)a1, v7, a2, (char *)v14, 0);
      v8 = v12;
      if ( v12 >= 0 )
      {
        *(_OWORD *)(a2 + 4896) = v14[0];
        _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x20000u);
      }
      NtfsCleanupTransaction((__int64)a1, v12, 0);
    }
    return (unsigned int)v8;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 2361152LL);
  return 3221226140LL;
}
