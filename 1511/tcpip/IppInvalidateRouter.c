/*
 * XREFs of IppInvalidateRouter @ 0x1C0157CF8
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0027C38 (IppHandleNeighborAdvertisement.c)
 * Callees:
 *     IppDeleteUnicastRoute @ 0x1C008E254 (IppDeleteUnicastRoute.c)
 */

__int64 __fastcall IppInvalidateRouter(__int64 a1)
{
  __int64 v2; // rbp
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // r14d
  __int64 v8; // rbx
  __int64 v9; // rdi
  int v10; // [rsp+28h] [rbp-60h]
  _BYTE v11[72]; // [rsp+40h] [rbp-48h] BYREF
  int v12; // [rsp+90h] [rbp+8h] BYREF
  __int64 v13; // [rsp+98h] [rbp+10h] BYREF

  v2 = **(_QWORD **)(a1 + 8);
  memset(v11, 0, 24);
  v12 = 1;
  do
  {
    LOWORD(v10) = 0;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _BYTE *, _QWORD, int, int *, __int64 *))PtEnumOverTable)(
               *(_QWORD *)(v2 + 512),
               0LL,
               0LL,
               v11,
               0LL,
               v10,
               &v12,
               &v13);
    v7 = result;
    if ( !v12 )
      break;
    v8 = v13;
    if ( v13 )
    {
      do
      {
        v9 = *(_QWORD *)(v8 + 8) - 8LL;
        result = PtGetData(v8, v4, v5, v6);
        if ( result == v9 )
          v9 = 0LL;
        if ( *(_DWORD *)(v8 + 40) == 3 && *(_QWORD *)(v8 + 136) == a1 )
          result = IppDeleteUnicastRoute(v2, v8);
        v8 = v9;
      }
      while ( v9 );
    }
  }
  while ( v7 != -1073741197 );
  return result;
}
