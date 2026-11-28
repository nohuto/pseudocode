/*
 * XREFs of TransferDelete @ 0x1802A46B4
 * Callers:
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x18035432C (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     DragQueryInfo @ 0x180261EE0 (DragQueryInfo.c)
 */

__int64 __fastcall TransferDelete(__int64 a1, void *a2, unsigned __int8 a3)
{
  unsigned int v5; // ebx
  __int16 v6; // bx
  void *v7; // rsi
  int v8; // eax
  _QWORD v10[2]; // [rsp+20h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-50h]
  __int64 v12; // [rsp+38h] [rbp-48h]
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  int v14; // [rsp+48h] [rbp-38h]
  LPVOID v15; // [rsp+50h] [rbp-30h]
  __int64 v16; // [rsp+58h] [rbp-28h]
  __int16 v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+64h] [rbp-1Ch]
  __int64 v19; // [rsp+6Ch] [rbp-14h]
  int v20; // [rsp+74h] [rbp-Ch]

  v10[0] = 32LL;
  v10[1] = 0LL;
  pv = 0LL;
  v12 = 0LL;
  v5 = -2147024882;
  if ( (unsigned int)DragQueryInfo(a2, (__int64)v10) )
  {
    if ( (a3 & 2) != 0 )
    {
      v6 = 1108;
    }
    else
    {
      v6 = 0;
      if ( (a3 & 4) == 0 && GetKeyState(16) >= 0 )
        v6 = 64;
      if ( (a3 & 8) != 0 )
        v6 |= 0x4000u;
      if ( (a3 & 1) == 0 )
        v6 |= 0x10u;
    }
    v13 = a1;
    v7 = pv;
    v14 = 3;
    v15 = pv;
    v16 = 0LL;
    v17 = v6;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0;
    v8 = SHFileOperationWithAdditionalFlags(&v13, 0LL, (a3 >> 1) & 8);
    v5 = v8;
    if ( v8 )
    {
      if ( v8 > 0 )
        v5 = (unsigned __int16)v8 | 0x80070000;
    }
    else if ( (_DWORD)v18 )
    {
      v5 = -2147023673;
    }
    CoTaskMemFree(v7);
  }
  return v5;
}
