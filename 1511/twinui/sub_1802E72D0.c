/*
 * XREFs of sub_1802E72D0 @ 0x1802E72D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D5F90 @ 0x1802D5F90 (sub_1802D5F90.c)
 *     sub_1802E7C8C @ 0x1802E7C8C (sub_1802E7C8C.c)
 */

__int64 __fastcall sub_1802E72D0(__int64 a1)
{
  int v1; // esi
  _BOOL8 v3; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(a1 + 48) == 2 )
  {
    if ( *(_BYTE *)(a1 + 92) )
    {
      v5 = 0LL;
      v1 = sub_1802D5F90((_QWORD *)(a1 + 32), &v5);
      if ( v1 >= 0 )
        v1 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v5 + 80LL))(v5, 1LL, a1 + 88);
      *(_BYTE *)(a1 + 92) = 0;
      sub_180008184(&v5);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 736LL))(*(_QWORD *)(a1 + 24));
    }
    *(_DWORD *)(a1 + 88) = -1;
    *(_DWORD *)(a1 + 48) = 0;
  }
  v3 = *(_DWORD *)(a1 + 48) != 1;
  v5 = 0LL;
  sub_1802E7C8C(a1 - 8, 1LL, v3, &v5);
  return (unsigned int)v1;
}
