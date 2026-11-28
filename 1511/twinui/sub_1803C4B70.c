/*
 * XREFs of sub_1803C4B70 @ 0x1803C4B70
 * Callers:
 *     sub_1803C4D50 @ 0x1803C4D50 (sub_1803C4D50.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_1803C4B70(_QWORD *a1)
{
  _UNKNOWN **result; // rax
  IUnknown **v2; // r14
  __int64 v4; // rdi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v2 = (IUnknown **)(a1 + 10);
  v4 = a1[10];
  if ( v4 )
  {
    if ( a1[15] )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v4 + 160LL))(a1[10], a1[15]);
      if ( v5 < 0 )
        sub_180145174((int)retaddr, 562, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v5);
      a1[15] = 0LL;
    }
    if ( a1[16] )
    {
      v6 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))(*v2)->__vftable[7].AddRef)(*v2, a1[16]);
      if ( v6 < 0 )
        sub_180145174((int)retaddr, 568, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v6);
      a1[16] = 0LL;
    }
    if ( a1[17] )
    {
      v7 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))(*v2)->__vftable[8].Release)(*v2, a1[17]);
      if ( v7 < 0 )
        sub_180145174((int)retaddr, 574, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v7);
      a1[17] = 0LL;
    }
    if ( a1[18] )
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))(*v2)->__vftable[9].AddRef)(*v2, a1[18]);
      if ( v8 < 0 )
        sub_180145174((int)retaddr, 580, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v8);
      a1[18] = 0LL;
    }
    if ( a1[19] )
    {
      v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))(*v2)->__vftable[8].QueryInterface)(*v2, a1[19]);
      if ( v9 < 0 )
        sub_180145174((int)retaddr, 586, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v9);
      a1[19] = 0LL;
    }
    IUnknown_SetSite(*v2, 0LL);
    return (_UNKNOWN **)sub_1800CA7D0((__int64 *)v2);
  }
  return result;
}
