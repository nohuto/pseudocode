/*
 * XREFs of sub_18037A590 @ 0x18037A590
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 */

__int64 __fastcall sub_18037A590(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v4; // esi
  int v7; // ebx
  int v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  *a3 = 0;
  v10 = 0LL;
  sub_180008184(&v10);
  v7 = sub_18037FFF0(*(_QWORD *)(a1 + 56), a2, &v10);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 80LL))(v10, &v9);
    if ( v7 >= 0 )
    {
      LOBYTE(v4) = (v9 & 0x101) == 0;
      *a3 = v4;
    }
  }
  sub_180008184(&v10);
  return (unsigned int)v7;
}
