/*
 * XREFs of sub_180207370 @ 0x180207370
 * Callers:
 *     sub_180210250 @ 0x180210250 (sub_180210250.c)
 *     sub_180210340 @ 0x180210340 (sub_180210340.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180207370(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rbx
  unsigned int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  sub_180008184(a2);
  v4 = *a1;
  v7 = v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v5 = (*(__int64 (__fastcall **)(__int64, const GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &stru_1806AA1C8, a2);
    sub_180008184(&v7);
  }
  else
  {
    *a2 = 0LL;
    sub_180008184(&v7);
    return (unsigned int)-2147024809;
  }
  return v5;
}
