/*
 * XREFs of sub_180016A14 @ 0x180016A14
 * Callers:
 *     sub_180016D28 @ 0x180016D28 (sub_180016D28.c)
 *     sub_1800179D0 @ 0x1800179D0 (sub_1800179D0.c)
 * Callees:
 *     sub_180012620 @ 0x180012620 (sub_180012620.c)
 *     sub_1800155C4 @ 0x1800155C4 (sub_1800155C4.c)
 *     sub_180015A98 @ 0x180015A98 (sub_180015A98.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180016A14(__int64 a1, __int64 a2, char a3, _BYTE *a4)
{
  _BOOL8 (__fastcall *v8)(__int64, __int64); // rbp
  BOOL v9; // eax
  unsigned int v11; // esi
  int v12; // eax
  unsigned int v13; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( a4 )
    *a4 = 0;
  v8 = *(_BOOL8 (__fastcall **)(__int64, __int64))(**(_QWORD **)(a1 + 192) + 168LL);
  if ( v8 == sub_180012620 )
    v9 = sub_180012620(*(_QWORD *)(a1 + 192), a2);
  else
    v9 = v8(*(_QWORD *)(a1 + 192), a2);
  if ( v9 )
  {
    if ( a3 )
      return 0LL;
LABEL_14:
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 72LL))(a2, 1LL);
    return 0LL;
  }
  if ( !a3 )
    goto LABEL_14;
  v11 = 1;
  if ( sub_1800155C4(a1, 2LL) )
    v11 = 9;
  v12 = sub_180015A98((IUnknown *)a1, a2, v11, a4);
  v13 = v12;
  if ( v12 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 1488LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v12);
  return v13;
}
