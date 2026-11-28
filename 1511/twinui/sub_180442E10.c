/*
 * XREFs of sub_180442E10 @ 0x180442E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043ECE4 @ 0x18043ECE4 (sub_18043ECE4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180442E10(__int64 a1, _QWORD *a2)
{
  volatile signed __int32 **v3; // rax
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  v3 = (volatile signed __int32 **)sub_180034DFC(&v7, (_QWORD *)(a1 + 32));
  v4 = sub_18043ECE4(v3, &v6);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v6 + 152LL))(v6, a2);
  sub_180008184(&v6);
  return (unsigned int)v4;
}
