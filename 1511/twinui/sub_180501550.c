/*
 * XREFs of sub_180501550 @ 0x180501550
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804FDD20 @ 0x1804FDD20 (sub_1804FDD20.c)
 */

__int64 __fastcall sub_180501550(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  result = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 212));
  if ( (_DWORD)result == 1 )
  {
    v2 = 0LL;
    if ( (int)sub_1804FDD20((_QWORD *)(a1 + 320), &v2) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, 0LL);
    return sub_180008184(&v2);
  }
  return result;
}
