/*
 * XREFs of sub_1804C51A0 @ 0x1804C51A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804C51A0(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // esi
  _RTL_CRITICAL_SECTION *v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a2 = 0LL;
  sub_1800C6098((__int64)&stru_18075FAB8, (__int64)&v6);
  if ( *(_BYTE *)(a1 + 72) )
  {
    v4 = -2147483634;
  }
  else if ( *(_QWORD *)(a1 + 96) )
  {
    (***(void (__fastcall ****)(_QWORD, _DWORD *, _QWORD *))(a1 + 96))(*(_QWORD *)(a1 + 96), dword_180625410, a2);
  }
  sub_18014542C(&v6);
  return v4;
}
