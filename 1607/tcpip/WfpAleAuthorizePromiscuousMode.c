/*
 * XREFs of WfpAleAuthorizePromiscuousMode @ 0x1C008E880
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0063400 (IpNlpSetSessionInfo.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C008E9BC (WfpAlepAuthorizePromiscuousMode.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizePromiscuousMode(__int64 a1, int a2)
{
  char v4; // si
  unsigned __int16 v5; // bp
  void *v6; // r14
  __int64 v7; // rax
  _DWORD *v8; // rdi
  int v9; // ebx
  int v10; // eax
  _BYTE v12[8]; // [rsp+40h] [rbp-68h] BYREF
  void *v13; // [rsp+48h] [rbp-60h] BYREF
  _DWORD v14[10]; // [rsp+50h] [rbp-58h] BYREF

  v13 = 0LL;
  v14[0] = 0;
  v4 = 0;
  v12[0] = 0;
  memset(&v14[2], 0, 0x20uLL);
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    v5 = 36;
    v6 = &unk_1C019F380;
  }
  else
  {
    v5 = 38;
    v6 = &unk_1C019F3A0;
  }
  v7 = WfpPoolAllocNonPaged(0x150uLL, 0x70707746u, &v13);
  v8 = v13;
  v9 = v7;
  if ( !v7 )
  {
    memset(v13, 0, 0x150uLL);
    v8[3] = 6;
    *((_QWORD *)v8 + 2) = a1;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 3) = WfpAlepAuthorizeCompletionCommon;
    v8[52] = a2;
    v10 = WfpAlepAuthorizePromiscuousMode(a1, v5, (_DWORD)v6, a2, (__int64)v8, (__int64)v12, (__int64)v14);
    v4 = v12[0];
    v9 = v10;
  }
  if ( v8 )
    WfpPoolFree(&v13);
  if ( v9 >= 0 && v4 )
    return 259;
  return (unsigned int)v9;
}
