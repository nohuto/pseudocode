/*
 * XREFs of sub_180457160 @ 0x180457160
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_180457160(__int64 a1, __int64 a2, _DWORD *a3)
{
  _UNKNOWN **result; // rax
  __int64 v4; // r15
  __int64 *v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v4 = *(_QWORD *)(a1 + 544);
  if ( a2 == v4 && a3[4] == 3 && a3[3] <= 1u && a3[5] == 1 )
  {
    v6 = *(__int64 **)(a1 + 784);
    if ( v6 )
    {
      v7 = *v6;
      v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 360LL))(*(_QWORD *)(a1 + 544));
      return (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v7 + 88))(
                            v6,
                            (unsigned int)a3[10],
                            v8);
    }
  }
  return result;
}
