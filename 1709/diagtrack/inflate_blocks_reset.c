/*
 * XREFs of inflate_blocks_reset @ 0x18014FEE8
 * Callers:
 *     inflate @ 0x18014D268 (inflate.c)
 *     inflateReset @ 0x18014D7B8 (inflateReset.c)
 *     inflate_blocks_free @ 0x18014FD98 (inflate_blocks_free.c)
 *     inflate_blocks_new @ 0x18014FDF4 (inflate_blocks_new.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall inflate_blocks_reset(__int64 a1, __int64 a2, _DWORD *a3))(_QWORD, _QWORD, _QWORD)
{
  __int64 v5; // rax
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD); // rax

  if ( a3 )
    *a3 = *(_DWORD *)(a1 + 104);
  if ( (unsigned int)(*(_DWORD *)a1 - 4) <= 1 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(a2 + 56))(*(_QWORD *)(a2 + 64), *(_QWORD *)(a1 + 16));
  if ( *(_DWORD *)a1 == 6 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(a2 + 56))(*(_QWORD *)(a2 + 64), *(_QWORD *)(a1 + 8));
  v5 = *(_QWORD *)(a1 + 64);
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 88) = v5;
  *(_QWORD *)(a1 + 80) = v5;
  result = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 96);
  if ( result )
  {
    result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))result(0LL, 0LL, 0LL);
    *(_DWORD *)(a1 + 104) = (_DWORD)result;
    *(_DWORD *)(a2 + 76) = (_DWORD)result;
  }
  return result;
}
