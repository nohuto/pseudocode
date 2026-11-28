/*
 * XREFs of sub_180435220 @ 0x180435220
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042DDCC @ 0x18042DDCC (sub_18042DDCC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180435220(__int64 a1)
{
  int v1; // ebx
  volatile signed __int32 **v2; // rax
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v6; // [rsp+50h] [rbp+18h]

  v1 = 0;
  if ( *(_QWORD *)(a1 + 240) )
  {
    v4 = 0LL;
    v6 = &v5;
    v2 = (volatile signed __int32 **)sub_180034DFC(&v5, (_QWORD *)(a1 + 240));
    v1 = sub_18042DDCC(v2, &v4);
    if ( v1 >= 0 )
      v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
    sub_180008184(&v4);
  }
  return (unsigned int)v1;
}
