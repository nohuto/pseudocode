/*
 * XREFs of sub_1800DA2D0 @ 0x1800DA2D0
 * Callers:
 *     sub_1800E0C60 @ 0x1800E0C60 (sub_1800E0C60.c)
 * Callees:
 *     sub_1800DA3D0 @ 0x1800DA3D0 (sub_1800DA3D0.c)
 *     sub_1800DE2C0 @ 0x1800DE2C0 (sub_1800DE2C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DA2D0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v5)(__int64, _QWORD, int *, __int64); // rbp
  int v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 40) + 32LL;
  sub_1800DA3D0(v3);
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)a2 + 40LL);
  if ( (char *)v5 == (char *)sub_1800DE2C0 )
    v6 = sub_1800DE2C0(a2, *(_QWORD *)(a1 + 48), &v10, v3);
  else
    v6 = v5(a2, *(_QWORD *)(a1 + 48), &v10, v3);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(retaddr, 124LL, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v6);
  }
  else
  {
    if ( v10 )
      *(_DWORD *)(*(_QWORD *)(a1 + 40) + 24LL) |= 1u;
    return 0;
  }
  return v7;
}
