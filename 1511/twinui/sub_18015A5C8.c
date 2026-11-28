/*
 * XREFs of sub_18015A5C8 @ 0x18015A5C8
 * Callers:
 *     sub_1805AC464 @ 0x1805AC464 (sub_1805AC464.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18015A5C8(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v4; // ebp
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  v7 = 0LL;
  sub_180008184(&v7);
  if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))*a3)(*a3, &unk_1806B8140, &v7) < 0 )
    **(_DWORD **)(a1 + 8) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a3 + 64LL))(
                              *a3,
                              **(_QWORD **)(a1 + 16));
  else
    sub_180006C98(*(__int64 **)a1, a3);
  LOBYTE(v4) = **(_DWORD **)(a1 + 8) >= 0;
  sub_180008184(&v7);
  return v4;
}
