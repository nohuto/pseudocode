/*
 * XREFs of sub_18056CD3C @ 0x18056CD3C
 * Callers:
 *     sub_18056BEFC @ 0x18056BEFC (sub_18056BEFC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18056C340 @ 0x18056C340 (sub_18056C340.c)
 */

__int64 __fastcall sub_18056CD3C(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, _DWORD *, _QWORD *); // [rsp+58h] [rbp+20h] BYREF

  v9 = a3;
  v8 = a2;
  v7 = a1;
  *a4 = 0LL;
  v10 = 0LL;
  LOBYTE(v9) = 1;
  sub_180008184((__int64 *)&v10);
  v5 = sub_18056C340((__int64 *)&v10, &v7, &v8, &v9);
  if ( v5 >= 0 )
    v5 = (**v10)(v10, dword_180626578, a4);
  sub_180008184((__int64 *)&v10);
  return (unsigned int)v5;
}
