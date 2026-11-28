/*
 * XREFs of sub_18026BA90 @ 0x18026BA90
 * Callers:
 *     sub_18026C3C8 @ 0x18026C3C8 (sub_18026C3C8.c)
 *     sub_18026C5E4 @ 0x18026C5E4 (sub_18026C5E4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026BEB0 @ 0x18026BEB0 (sub_18026BEB0.c)
 */

__int64 __fastcall sub_18026BA90(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  sub_180008184(&v6);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, &v6);
  if ( v4 >= 0 )
  {
    if ( v6 )
      v4 = sub_18026BEB0(v6, a2);
    else
      v4 = -2147024809;
  }
  sub_180008184(&v6);
  return (unsigned int)v4;
}
