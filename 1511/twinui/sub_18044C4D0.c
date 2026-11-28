/*
 * XREFs of sub_18044C4D0 @ 0x18044C4D0
 * Callers:
 *     sub_1804408E0 @ 0x1804408E0 (sub_1804408E0.c)
 *     sub_180442960 @ 0x180442960 (sub_180442960.c)
 *     sub_180442A00 @ 0x180442A00 (sub_180442A00.c)
 *     sub_18044B478 @ 0x18044B478 (sub_18044B478.c)
 *     sub_18044B594 @ 0x18044B594 (sub_18044B594.c)
 *     sub_18044CCC0 @ 0x18044CCC0 (sub_18044CCC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043ECE4 @ 0x18043ECE4 (sub_18043ECE4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18044C4D0(__int64 a1)
{
  int v2; // ebx
  volatile signed __int32 **v3; // rax
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a1 + 40) )
  {
    return 0;
  }
  else
  {
    v5 = 0LL;
    v3 = (volatile signed __int32 **)sub_180034DFC(&v6, (_QWORD *)(a1 + 32));
    v2 = sub_18043ECE4(v3, &v5);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, a1 + 8);
      if ( v2 >= 0 )
        *(_BYTE *)(a1 + 40) = 1;
    }
    sub_180008184(&v5);
  }
  return (unsigned int)v2;
}
