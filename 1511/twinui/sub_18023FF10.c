/*
 * XREFs of sub_18023FF10 @ 0x18023FF10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180240184 @ 0x180240184 (sub_180240184.c)
 */

__int64 __fastcall sub_18023FF10(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  sub_180008184(&v8);
  v6 = sub_180240184(a1 + 40, dword_180620690, &v8);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
  sub_180008184(&v8);
  return (unsigned int)v6;
}
