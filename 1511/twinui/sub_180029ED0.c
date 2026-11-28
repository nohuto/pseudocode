/*
 * XREFs of sub_180029ED0 @ 0x180029ED0
 * Callers:
 *     sub_180029980 @ 0x180029980 (sub_180029980.c)
 *     sub_180029C10 @ 0x180029C10 (sub_180029C10.c)
 *     sub_180029E90 @ 0x180029E90 (sub_180029E90.c)
 *     sub_1803ED550 @ 0x1803ED550 (sub_1803ED550.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18011639C @ 0x18011639C (sub_18011639C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180029ED0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 72));
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_WORD *)(a1 + 80) = 257;
  if ( *(_QWORD *)(a1 + 88) != a2 )
  {
    v5 = a2;
    sub_180007414(&v5);
    v5 = *(_QWORD *)(a1 + 88);
    *(_QWORD *)(a1 + 88) = a2;
    sub_180008184(&v5);
  }
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 72), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return sub_18011639C(a1);
  return result;
}
