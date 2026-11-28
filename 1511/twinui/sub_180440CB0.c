/*
 * XREFs of sub_180440CB0 @ 0x180440CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043ECE4 @ 0x18043ECE4 (sub_18043ECE4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180440CB0(__int64 a1)
{
  volatile signed __int32 **v1; // rax
  int v2; // ebx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  v1 = (volatile signed __int32 **)sub_180034DFC(&v5, (_QWORD *)(a1 + 64));
  v2 = sub_18043ECE4(v1, &v4);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 216LL))(v4);
  sub_180008184(&v4);
  return (unsigned int)v2;
}
