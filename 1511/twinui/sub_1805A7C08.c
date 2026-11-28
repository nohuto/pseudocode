/*
 * XREFs of sub_1805A7C08 @ 0x1805A7C08
 * Callers:
 *     sub_1805A6920 @ 0x1805A6920 (sub_1805A6920.c)
 *     sub_1805A7D24 @ 0x1805A7D24 (sub_1805A7D24.c)
 * Callees:
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805A7C08(__int64 a1)
{
  __int64 *v1; // r14
  int v2; // ebp
  __int64 v3; // rdi
  unsigned int v5; // r15d

  v1 = (__int64 *)(a1 + 184);
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 184);
  if ( v3 )
  {
    v5 = *(_DWORD *)(a1 + 192);
    if ( v5 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 208LL))(v3, v5);
      if ( v2 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 240LL))(*v1);
      *(_DWORD *)(a1 + 192) = 0;
    }
  }
  sub_180050ABC(v1);
  return (unsigned int)v2;
}
