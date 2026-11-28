/*
 * XREFs of sub_1801162F4 @ 0x1801162F4
 * Callers:
 *     sub_180029E90 @ 0x180029E90 (sub_180029E90.c)
 *     sub_180029EC0 @ 0x180029EC0 (sub_180029EC0.c)
 *     sub_18002A0B0 @ 0x18002A0B0 (sub_18002A0B0.c)
 *     sub_1803ED3E0 @ 0x1803ED3E0 (sub_1803ED3E0.c)
 *     sub_1803ED550 @ 0x1803ED550 (sub_1803ED550.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18011639C @ 0x18011639C (sub_18011639C.c)
 */

__int64 __fastcall sub_1801162F4(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 72));
  *(_WORD *)(a1 + 80) = 1;
  if ( *(_QWORD *)(a1 + 88) )
  {
    v4 = 0LL;
    sub_180007414(&v4);
    v3 = *(_QWORD *)(a1 + 88);
    *(_QWORD *)(a1 + 88) = 0LL;
    v4 = v3;
    sub_180008184(&v4);
  }
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 72), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return sub_18011639C(a1);
  return result;
}
