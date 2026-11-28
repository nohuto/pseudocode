/*
 * XREFs of sub_1803F85C0 @ 0x1803F85C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F85C0(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // esi
  _QWORD *v4; // rax
  __int64 v5; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 560) + 32LL))(
             *(_QWORD *)(a1 + 560),
             *(_QWORD *)(a1 + 552));
  v3 = result;
  if ( (_DWORD)result )
  {
    v4 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 72) + 424LL))(
                     *(_QWORD *)(a1 + 72),
                     &v6);
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)*v4 + 24LL))(
               *v4,
               v3,
               a1,
               *(_QWORD *)(a1 + 552));
    v5 = v6;
    if ( v6 )
    {
      v6 = 0LL;
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return result;
}
