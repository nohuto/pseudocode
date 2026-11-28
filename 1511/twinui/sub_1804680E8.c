/*
 * XREFs of sub_1804680E8 @ 0x1804680E8
 * Callers:
 *     sub_180467EB4 @ 0x180467EB4 (sub_180467EB4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180593AB4 @ 0x180593AB4 (sub_180593AB4.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall sub_1804680E8(__int64 a1, _QWORD *a2)
{
  _DWORD *result; // rax
  unsigned int v5; // esi
  __int64 v6; // r8
  _DWORD *v7; // rax
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  result = *(_DWORD **)(a1 + 32);
  if ( *result <= 1u )
  {
    v5 = 0;
    if ( *a2 )
    {
      v8 = 0LL;
      sub_180008184(&v8);
      if ( (**(int (__fastcall ***)(_QWORD, const IID *, __int64 *))*a2)(*a2, &stru_18061F928, &v8) >= 0 )
      {
        v7 = *(_DWORD **)(a1 + 32);
        if ( *v7 )
        {
          if ( *v7 == 1 )
            v5 = 5;
        }
        else
        {
          v5 = 4;
        }
        sub_180593AB4(v8, v5, v6, *(_QWORD *)(*(_QWORD *)(a1 + 40) + 40LL), *(_QWORD *)(*(_QWORD *)(a1 + 40) + 32LL));
      }
      return (_DWORD *)sub_180008184(&v8);
    }
  }
  return result;
}
