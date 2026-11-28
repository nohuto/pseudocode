/*
 * XREFs of sub_1802FCF10 @ 0x1802FCF10
 * Callers:
 *     sub_1802FD050 @ 0x1802FD050 (sub_1802FD050.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803245B4 @ 0x1803245B4 (sub_1803245B4.c)
 *     sub_18058F60C @ 0x18058F60C (sub_18058F60C.c)
 */

_UNKNOWN **__fastcall sub_1802FCF10(__int64 a1, __int64 a2)
{
  _UNKNOWN **result; // rax
  void (__fastcall ***v4)(_QWORD, void *, __int64 *); // rdi
  _DWORD *v5; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  result = &retaddr;
  if ( *(_BYTE *)a1 )
  {
    v7 = 0LL;
    v4 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(a2 + 32);
    sub_180008184(&v7);
    (**v4)(v4, &unk_1806B7A98, &v7);
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
    if ( (int)sub_1803245B4(a1 + 8) >= 0 )
    {
      v5 = (_DWORD *)sub_18058F60C(*(_QWORD *)(a1 + 24), *(unsigned int *)(a1 + 12), &v8);
      if ( *v5 == 1 )
      {
        *v5 = 2;
        ++*(_DWORD *)(a1 + 16);
        --*(_DWORD *)(a1 + 8);
      }
    }
    return (_UNKNOWN **)sub_180008184(&v7);
  }
  return result;
}
