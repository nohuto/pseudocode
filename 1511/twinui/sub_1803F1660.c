/*
 * XREFs of sub_1803F1660 @ 0x1803F1660
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EF670 @ 0x1803EF670 (sub_1803EF670.c)
 */

__int64 __fastcall sub_1803F1660(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  sub_1803EF670(a1, a2, a3);
  result = sub_1800CE624((__int64 *)(a1 + 552));
  if ( a3 != 2 )
  {
    v6 = *(_QWORD *)(a1 + 256);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v8);
      if ( v8 )
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, v7, 3LL);
      return sub_180008184(&v8);
    }
  }
  return result;
}
