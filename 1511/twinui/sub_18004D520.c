/*
 * XREFs of sub_18004D520 @ 0x18004D520
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004CE60 @ 0x18004CE60 (sub_18004CE60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004D520(__int64 a1, __int64 a2, unsigned int a3, HICON *a4, _QWORD *a5, unsigned int a6)
{
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(int, int, int, __int64, HICON *, _QWORD *, int, int); // r13

  v6 = *(_QWORD *)(a1 + 32);
  v7 = *(__int64 (__fastcall **)(int, int, int, __int64, HICON *, _QWORD *, int, int))(*(_QWORD *)v6 + 24LL);
  if ( v7 == sub_18004CE60 )
    return sub_18004CE60(v6, (int)a1 + 40, a2, a3, a4, a5, (unsigned __int16)a6, HIWORD(a6));
  else
    return v7(v6, a1 + 40, a2, a3, a4, a5, (unsigned __int16)a6, HIWORD(a6));
}
