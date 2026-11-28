/*
 * XREFs of sub_1803658E0 @ 0x1803658E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803658E0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 32LL))(a2, a1 + 80);
  if ( (int)result >= 0 )
  {
    sub_180008184((__int64 *)(a1 + 72));
    return (**(__int64 (__fastcall ***)(__int64, const IID *, __int64))a2)(a2, &stru_18060DDC0, a1 + 72);
  }
  return result;
}
