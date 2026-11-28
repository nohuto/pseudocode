/*
 * XREFs of MakeRoomForAttribute @ 0x1C009CBDC
 * Callers:
 *     NtfsGetSpaceForAttribute @ 0x1C00A1128 (NtfsGetSpaceForAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeSize @ 0x1C00E4BEC (NtfsChangeAttributeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     MoveAttributeToOwnRecord @ 0x1C0115884 (MoveAttributeToOwnRecord.c)
 *     FindLargestMoveableAttributes @ 0x1C0173BC4 (FindLargestMoveableAttributes.c)
 *     SplitFileRecord @ 0x1C017A048 (SplitFileRecord.c)
 *     NtfsPushIndexRoot @ 0x1C01A8454 (NtfsPushIndexRoot.c)
 */

__int64 __fastcall MakeRoomForAttribute(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v6; // r15
  int v9; // ebp
  int v10; // r9d
  unsigned int v11; // r11d
  void **v12; // r10
  unsigned int *v13; // rdx
  unsigned int v14; // eax
  unsigned int v15; // r8d
  char v16; // r9
  int Scb; // eax
  __int16 v19; // [rsp+40h] [rbp-68h] BYREF
  __int16 v20; // [rsp+42h] [rbp-66h]
  char *v21; // [rsp+48h] [rbp-60h]
  _BYTE v22[24]; // [rsp+50h] [rbp-58h] BYREF

  v4 = *(_QWORD *)(a2 + 88);
  v6 = *(_QWORD *)(a4 + 8);
  v9 = a3;
  FindLargestMoveableAttributes(v4, v6, a3, v22);
  v11 = 0;
  v12 = (void **)v22;
  do
  {
    v13 = (unsigned int *)*v12;
    if ( !*v12 )
      goto LABEL_13;
    if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) )
    {
      if ( *v13 == 128 && (*(_QWORD *)(v6 + 32) || v13[1] < *(_DWORD *)(v4 + 336)) )
        goto LABEL_13;
    }
    else
    {
      v14 = v13[1];
      if ( v14 < *(_DWORD *)(v4 + 336)
        && (*v13 != 32 || (unsigned __int64)(v9 + (unsigned int)v13 + v14 - (_DWORD)v6) + 8 <= *(unsigned int *)(v6 + 28)) )
      {
        goto LABEL_13;
      }
    }
    v15 = *v13;
    if ( *v13 == 144 )
    {
      if ( (*(_DWORD *)(a1 + 4) & 0x8000) != 0 )
      {
        *(_DWORD *)(a1 + 8) |= 0x2000u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 217006LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 217006LL);
      }
      v20 = 2 * *((unsigned __int8 *)v13 + 9);
      v19 = v20;
      v21 = (char *)v13 + *((unsigned __int16 *)v13 + 5);
      Scb = NtfsCreateScb(a1, a2, 160, (unsigned int)&v19, 0, 0LL, 0LL);
      return NtfsPushIndexRoot(a1, Scb);
    }
    v16 = *((_BYTE *)v13 + 8);
    if ( !v16 && (*(_DWORD *)(160LL * ((v15 >> 4) - 1) + *(_QWORD *)(v4 + 4664) + 140) & 0x40) == 0 )
    {
      LOBYTE(v10) = 1;
      return NtfsConvertToNonresident(a1, a2, (int)v13, v10, 0LL);
    }
    if ( v16 == 1 && v15 != 32 )
      return MoveAttributeToOwnRecord(a1, a2, v13, a4, 0LL, 0LL, v9);
LABEL_13:
    ++v11;
    ++v12;
  }
  while ( v11 < 3 );
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 217067LL);
    NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 217067LL);
  }
  return SplitFileRecord(a1, a2);
}
