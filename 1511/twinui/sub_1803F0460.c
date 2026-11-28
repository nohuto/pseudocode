/*
 * XREFs of sub_1803F0460 @ 0x1803F0460
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F0460(__int64 a1, void (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 v6; // r14
  _QWORD *v7; // rbx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, void (__fastcall ***)(_QWORD, void *, __int64 *)))(*(_QWORD *)a1 + 32LL))(
             a1,
             a2);
  if ( *(_QWORD *)(a1 + 40) )
  {
    if ( (result & 2) != 0 )
    {
      v8 = 0LL;
      sub_180008184(&v8);
      (**a2)(a2, &unk_1805FE4A8, &v8);
      v5 = v8;
      v6 = *(_QWORD *)(a1 + 40);
      sub_1800B27BC((volatile signed __int32 **)(a1 + 48));
      v7 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v9);
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v6 + 32LL))(v6, *v7, a1 + 48);
      sub_180008184(&v9);
      return sub_180008184(&v8);
    }
  }
  return result;
}
