/*
 * XREFs of sub_180447038 @ 0x180447038
 * Callers:
 *     sub_180447180 @ 0x180447180 (sub_180447180.c)
 *     sub_180447250 @ 0x180447250 (sub_180447250.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043ECE4 @ 0x18043ECE4 (sub_18043ECE4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180447038(__int64 a1)
{
  int v2; // ebx
  volatile signed __int32 **v3; // rax
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
  {
    return 0;
  }
  else
  {
    v5 = 0LL;
    v3 = (volatile signed __int32 **)sub_180034DFC(&v6, (_QWORD *)(a1 + 24));
    v2 = sub_18043ECE4(v3, &v5);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, a1 + 8);
      if ( v2 >= 0 )
        *(_BYTE *)(a1 + 16) = 1;
    }
    sub_180008184(&v5);
  }
  return (unsigned int)v2;
}
