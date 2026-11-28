/*
 * XREFs of sub_1804C4FA0 @ 0x1804C4FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804C4FA0(__int64 a1, _BYTE *a2, _BYTE *a3, _BYTE *a4, __int64 *a5)
{
  __int64 *v5; // rsi
  int v8; // ebx
  __int64 v11; // rcx
  _RTL_CRITICAL_SECTION *v13; // [rsp+40h] [rbp+8h] BYREF

  v5 = a5;
  v8 = 0;
  a5 = 0LL;
  *v5 = 0LL;
  sub_1800C6098((__int64)&stru_18075FAB8, (__int64)&v13);
  if ( *(_BYTE *)(a1 + 72) )
  {
    v8 = -2147483634;
  }
  else
  {
    *a4 = *(_BYTE *)(a1 + 75);
    *a2 = *(_BYTE *)(a1 + 73);
    *a3 = *(_BYTE *)(a1 + 74);
    if ( !*(_QWORD *)(a1 + 96)
      || (sub_180008184((__int64 *)&a5),
          v8 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a1 + 96))(
                 *(_QWORD *)(a1 + 96),
                 dword_180625410,
                 (__int64 *)&a5),
          v8 >= 0) )
    {
      v11 = (__int64)a5;
      a5 = 0LL;
      *v5 = v11;
    }
  }
  sub_18014542C(&v13);
  sub_180008184((__int64 *)&a5);
  return (unsigned int)v8;
}
