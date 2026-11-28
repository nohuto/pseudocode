/*
 * XREFs of sub_1802BDCF4 @ 0x1802BDCF4
 * Callers:
 *     sub_1802C1550 @ 0x1802C1550 (sub_1802C1550.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802BE35C @ 0x1802BE35C (sub_1802BE35C.c)
 *     sub_18041D700 @ 0x18041D700 (sub_18041D700.c)
 */

_QWORD *__fastcall sub_1802BDCF4(_QWORD *a1, __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rsi

  *a1 = 0LL;
  v4 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    sub_1802BE35C(v4);
    *v5 = &off_18066D248;
    v5[1] = off_18066D228;
    v5[2] = off_18066D378;
    v5[7] = v6;
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    *((_DWORD *)v5 + 16) = 0;
    if ( *a1 )
      sub_18041D700(*a1);
    *a1 = v5;
  }
  return a1;
}
