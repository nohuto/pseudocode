/*
 * XREFs of sub_180438380 @ 0x180438380
 * Callers:
 *     sub_1804375CC @ 0x1804375CC (sub_1804375CC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042DDCC @ 0x18042DDCC (sub_18042DDCC.c)
 *     sub_180436860 @ 0x180436860 (sub_180436860.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180438380(__int64 a1)
{
  int v2; // edi
  volatile signed __int32 **v3; // rax
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v7; // [rsp+50h] [rbp+18h]

  v2 = 0;
  sub_180436860(a1 + 56, 1, 0LL);
  if ( *(_QWORD *)(a1 + 296) )
  {
    v5 = 0LL;
    v7 = &v6;
    v3 = (volatile signed __int32 **)sub_180034DFC(&v6, (_QWORD *)(a1 + 296));
    v2 = sub_18042DDCC(v3, &v5);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
    sub_180008184(&v5);
  }
  return (unsigned int)v2;
}
