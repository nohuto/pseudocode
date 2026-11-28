/*
 * XREFs of sub_180442700 @ 0x180442700
 * Callers:
 *     sub_1804408E0 @ 0x1804408E0 (sub_1804408E0.c)
 *     sub_180440B40 @ 0x180440B40 (sub_180440B40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043ECE4 @ 0x18043ECE4 (sub_18043ECE4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180442700(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v6; // esi
  volatile signed __int32 **v7; // rax
  _QWORD v9[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+78h] [rbp+38h] BYREF

  v9[1] = -2LL;
  *a3 = 0;
  v10 = 0LL;
  sub_180008184(&v10);
  v6 = SHELL32_923(a2, &stru_1805F5EB8, &v10);
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    v9[2] = v9;
    v7 = (volatile signed __int32 **)sub_180034DFC(v9, (_QWORD *)(a1 + 32));
    v6 = sub_18043ECE4(v7, &v11);
    if ( v6 >= 0 )
      *a3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 72LL))(v11, v10);
    sub_180008184(&v11);
  }
  sub_180008184(&v10);
  return (unsigned int)v6;
}
