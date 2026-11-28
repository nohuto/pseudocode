/*
 * XREFs of sub_18001CC40 @ 0x18001CC40
 * Callers:
 *     sub_18001CA30 @ 0x18001CA30 (sub_18001CA30.c)
 *     sub_180106004 @ 0x180106004 (sub_180106004.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001CC40(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax

  *(_QWORD *)(a1 + 16) = 0LL;
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 32LL))(*(_QWORD *)(a1 + 32), *(unsigned int *)(a1 + 24));
    result = sub_1800CA7D0(a1 + 32);
    *(_DWORD *)(a1 + 24) = 0;
  }
  return result;
}
