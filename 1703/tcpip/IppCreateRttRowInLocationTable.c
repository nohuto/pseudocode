/*
 * XREFs of IppCreateRttRowInLocationTable @ 0x1C016E554
 * Callers:
 *     IppPopulateNetworkTable @ 0x1C00A95AC (IppPopulateNetworkTable.c)
 *     IppAddRttSampleToLocationTable @ 0x1C016E1A0 (IppAddRttSampleToLocationTable.c)
 *     IppCombineRttRows @ 0x1C016E4D4 (IppCombineRttRows.c)
 *     IppSplitRttRow @ 0x1C016F080 (IppSplitRttRow.c)
 * Callees:
 *     CommonPrefixLength @ 0x1C0077C9C (CommonPrefixLength.c)
 *     CopyPrefix @ 0x1C0093338 (CopyPrefix.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppDeleteRttRowFromLocationTable @ 0x1C016E7A4 (IppDeleteRttRowFromLocationTable.c)
 */

char *__fastcall IppCreateRttRowInLocationTable(__int64 a1, __int128 *a2, __int128 *a3, int a4, _QWORD *a5)
{
  bool v5; // zf
  int v6; // r15d
  __int64 v10; // rdi
  int v11; // r14d
  __int64 v12; // rbx
  int v13; // eax
  char *PoolWithTag; // rax
  char *v15; // r14
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  unsigned __int16 v18; // bx
  int v20; // [rsp+28h] [rbp-58h]
  int v21; // [rsp+40h] [rbp-40h] BYREF
  int v22; // [rsp+44h] [rbp-3Ch]
  __int64 v23; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v24[3]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v25[2]; // [rsp+68h] [rbp-18h] BYREF

  v5 = *(_DWORD *)(a1 + 64) == 1000;
  v6 = a4;
  v22 = a4;
  if ( v5 )
  {
    v10 = 0LL;
    v11 = 0;
    v12 = MEMORY[0xFFFFF78000000014];
    memset(v24, 0, sizeof(v24));
    v21 = 1;
    do
    {
      LOWORD(v20) = 0;
      v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD *, _QWORD, int, int *, __int64 *))PtEnumOverTable)(
              *(_QWORD *)(a1 + 72),
              0LL,
              0LL,
              v24,
              0LL,
              v20,
              &v21,
              &v23);
      if ( !v21 || !v23 )
        break;
      if ( *(_QWORD *)(v23 + 48) < v12 )
      {
        v12 = *(_QWORD *)(v23 + 48);
        v10 = v23;
      }
      if ( (unsigned int)++v11 >= 0x3E8 )
        break;
    }
    while ( v13 != -1073741197 );
    v6 = v22;
    if ( !v10 )
      return 0LL;
    IppDeleteRttRowFromLocationTable(a1);
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x73617049u);
  v15 = PoolWithTag;
  if ( !PoolWithTag )
    return 0LL;
  memset(PoolWithTag, 0, 0x38uLL);
  v16 = *a2;
  v25[0] = 0LL;
  v25[1] = 0LL;
  *(_OWORD *)(v15 + 8) = v16;
  v17 = *a3;
  *((_DWORD *)v15 + 10) = v6;
  *(_OWORD *)(v15 + 24) = v17;
  *((_QWORD *)v15 + 6) = *a5;
  v18 = CommonPrefixLength((__int64)(v15 + 8), (__int64)(v15 + 24), 16);
  CopyPrefix(v25, (__int64)(v15 + 8), v18, 0x10u);
  if ( (int)PtInsertEntry(*(_QWORD *)(a1 + 72), v25, v18, 0LL, v15) < 0 )
  {
    ExFreePoolWithTag(v15, 0x73617049u);
    return 0LL;
  }
  *(_DWORD *)(a1 + 64) = PtGetNumNodes(*(_QWORD *)(a1 + 72));
  return v15;
}
