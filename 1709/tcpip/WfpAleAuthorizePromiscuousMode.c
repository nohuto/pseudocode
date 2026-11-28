/*
 * XREFs of WfpAleAuthorizePromiscuousMode @ 0x1C001214C
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0074830 (IpNlpSetSessionInfo.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C006602C (WfpAlepAuthorizePromiscuousMode.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizePromiscuousMode(__int64 a1, int a2)
{
  char v4; // si
  __int16 v5; // ax
  void *v6; // r15
  unsigned __int16 v7; // r12
  _QWORD *v8; // rdi
  __int64 v9; // rbx
  int v10; // eax
  _BYTE v12[8]; // [rsp+40h] [rbp-68h] BYREF
  void *v13; // [rsp+48h] [rbp-60h]
  _DWORD v14[10]; // [rsp+50h] [rbp-58h] BYREF

  v13 = 0LL;
  v14[0] = 0;
  v4 = 0;
  v12[0] = 0;
  memset(&v14[2], 0, 0x20uLL);
  v5 = *(_WORD *)(a1 + 40);
  v6 = &unk_1C01BDD30;
  if ( v5 != 2 )
    v6 = &unk_1C01BDD56;
  v7 = 36;
  if ( v5 != 2 )
    v7 = 38;
  v8 = v13;
  v9 = WfpPoolAllocNonPaged(0x150uLL, 0x70707746u);
  if ( !v9 )
  {
    memset(v13, 0, 0x150uLL);
    *((_DWORD *)v13 + 3) = 6;
    v8[2] = a1;
    v8[5] = 0LL;
    v8[4] = 0LL;
    v8[3] = WfpAlepAuthorizeCompletionCommon;
    *((_DWORD *)v8 + 52) = a2;
    v10 = WfpAlepAuthorizePromiscuousMode(a1, v7, (_DWORD)v6, a2, (__int64)v8, (__int64)v12, (__int64)v14);
    v4 = v12[0];
    LODWORD(v9) = v10;
  }
  if ( (int)v9 >= 0 && v4 )
    LODWORD(v9) = 259;
  return (unsigned int)v9;
}
