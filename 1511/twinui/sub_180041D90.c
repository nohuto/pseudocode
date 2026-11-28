/*
 * XREFs of sub_180041D90 @ 0x180041D90
 * Callers:
 *     sub_1800303E0 @ 0x1800303E0 (sub_1800303E0.c)
 * Callees:
 *     sub_180041E18 @ 0x180041E18 (sub_180041E18.c)
 *     sub_180041EE0 @ 0x180041EE0 (sub_180041EE0.c)
 *     sub_180042140 @ 0x180042140 (sub_180042140.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180041D90(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64); // rdi
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  result = sub_180041E18(a1, a2, &v9);
  if ( (int)result >= 0 )
  {
    v5 = sub_18010F8F8();
    result = sub_1800C8618(v5);
    if ( (_BYTE)result )
    {
      sub_18010F8F8();
      result = sub_180042140(v6, v9, 0LL);
    }
  }
  v7 = *(_QWORD *)(a1 + 16);
  if ( v7 )
  {
    v8 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 56LL);
    if ( v8 == sub_180041EE0 )
      return sub_180041EE0(v7, a2);
    else
      return v8(v7, a2);
  }
  return result;
}
