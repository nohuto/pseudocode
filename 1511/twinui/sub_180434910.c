/*
 * XREFs of sub_180434910 @ 0x180434910
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D5894 @ 0x1802D5894 (sub_1802D5894.c)
 *     sub_180424F04 @ 0x180424F04 (sub_180424F04.c)
 *     sub_18042DE90 @ 0x18042DE90 (sub_18042DE90.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180434910(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int v6; // ebx
  volatile signed __int32 **v7; // rax
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 *v11; // [rsp+78h] [rbp+20h]

  if ( (qword_18075F640 & 8) != 0 )
    sub_1802D5894(a1, &stru_18065B2B0, a2);
  *a3 = 0LL;
  v6 = 0;
  v9 = 0LL;
  v11 = &v10;
  v7 = (volatile signed __int32 **)sub_180034DFC(&v10, (_QWORD *)(a1 + 216));
  if ( (int)sub_18042DE90(v7, &v9) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 56LL))(v9, a2, a1 + 184);
    if ( v6 >= 0 && (unsigned __int64)(*(_QWORD *)(a1 + 184) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      v6 = sub_180424F04(a1 - 56, &xmmword_1806AAD10, a3);
  }
  sub_180008184(&v9);
  return (unsigned int)v6;
}
