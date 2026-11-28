/*
 * XREFs of sub_18048C3D0 @ 0x18048C3D0
 * Callers:
 *     sub_18048C480 @ 0x18048C480 (sub_18048C480.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18048C3D0(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v6 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v2 + 24LL))(
             v2,
             &xmmword_18060C6D8,
             &v6);
  v5 = v6;
  if ( (int)result >= 0 && v6 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
    v5 = v6;
    *a2 = 0;
  }
  else
  {
    *a2 = 1;
  }
  if ( v5 )
  {
    v6 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
