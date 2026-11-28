/*
 * XREFs of sub_180413C7C @ 0x180413C7C
 * Callers:
 *     sub_180414860 @ 0x180414860 (sub_180414860.c)
 *     sub_180419170 @ 0x180419170 (sub_180419170.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180413C7C(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rbx
  unsigned int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = *a1;
  v4 = v7;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, const IID *, _QWORD *))(*(_QWORD *)v4 + 24LL))(v4, &stru_180623008, a3);
  }
  else
  {
    *a3 = 0LL;
    v5 = -2147024809;
  }
  sub_180008184(&v7);
  return v5;
}
