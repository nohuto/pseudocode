/*
 * XREFs of sub_1804C6F58 @ 0x1804C6F58
 * Callers:
 *     sub_1804C4E90 @ 0x1804C4E90 (sub_1804C4E90.c)
 *     sub_1804C53B0 @ 0x1804C53B0 (sub_1804C53B0.c)
 *     sub_1804C5904 @ 0x1804C5904 (sub_1804C5904.c)
 *     sub_1804C62B0 @ 0x1804C62B0 (sub_1804C62B0.c)
 *     sub_1804C6450 @ 0x1804C6450 (sub_1804C6450.c)
 *     sub_1804C701C @ 0x1804C701C (sub_1804C701C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C53B0 @ 0x1804C53B0 (sub_1804C53B0.c)
 *     sub_1804C6070 @ 0x1804C6070 (sub_1804C6070.c)
 *     sub_1804C7494 @ 0x1804C7494 (sub_1804C7494.c)
 */

PVOID *__fastcall sub_1804C6F58(__int64 a1, __int64 a2, __int64 a3)
{
  PVOID *result; // rax
  __int64 v6; // rcx
  __int64 v7; // rsi
  unsigned int v8; // eax
  __int64 v9; // r8
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  result = &RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    result = (PVOID *)sub_1804C7494(*((_QWORD *)RequestContext + 12), a2, a3, *(_QWORD *)(a1 + 96), a2);
  }
  v6 = *(_QWORD *)(a1 + 96);
  if ( v6 )
    result = (PVOID *)sub_1804C6070(v6);
  if ( *(_QWORD *)(a1 + 96) != a2 )
  {
    v10 = a2;
    sub_180007414(&v10);
    v10 = *(_QWORD *)(a1 + 96);
    *(_QWORD *)(a1 + 96) = a2;
    result = (PVOID *)sub_180008184(&v10);
  }
  v7 = *(_QWORD *)(a1 + 96);
  *(_BYTE *)(a1 + 104) = 0;
  if ( v7 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 48LL))(v7);
    return sub_1804C53B0(a1, v8, v9);
  }
  return result;
}
