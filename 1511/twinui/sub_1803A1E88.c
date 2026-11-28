/*
 * XREFs of sub_1803A1E88 @ 0x1803A1E88
 * Callers:
 *     sub_18039B590 @ 0x18039B590 (sub_18039B590.c)
 *     sub_18039CF00 @ 0x18039CF00 (sub_18039CF00.c)
 *     sub_18039D404 @ 0x18039D404 (sub_18039D404.c)
 *     sub_18039D620 @ 0x18039D620 (sub_18039D620.c)
 *     sub_18039DBDC @ 0x18039DBDC (sub_18039DBDC.c)
 *     sub_1803A1A10 @ 0x1803A1A10 (sub_1803A1A10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180398778 @ 0x180398778 (sub_180398778.c)
 */

__int64 __fastcall sub_1803A1E88(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // edi
  int v8; // eax
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF

  v10 = a1;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v10);
  if ( v7 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
    sub_180398778(*(_DWORD *)(a3 + 16), v10, *(_DWORD *)(a3 + 24), 0, v8 != 0, 0, a4);
  }
  return (unsigned int)v7;
}
