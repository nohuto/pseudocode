/*
 * XREFs of sub_1803E7DE0 @ 0x1803E7DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002A1A0 @ 0x18002A1A0 (sub_18002A1A0.c)
 *     sub_18004B7F0 @ 0x18004B7F0 (sub_18004B7F0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1803E7DE0(__int64 a1)
{
  __int64 result; // rax
  int v2; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  result = *(unsigned int *)(a1 + 1372);
  if ( (_DWORD)result == 3 )
  {
    *(_DWORD *)(a1 + 1372) = 1;
  }
  else if ( (_DWORD)result == 4 )
  {
    v4 = 0LL;
    *(_DWORD *)(a1 + 1372) = 2;
    v2 = sub_18004B7F0((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 64), &v4);
    if ( v2 < 0 )
      sub_180145174((int)retaddr, 749, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v2);
    sub_18002A1A0(&v4);
    return sub_180008184(&v4);
  }
  return result;
}
