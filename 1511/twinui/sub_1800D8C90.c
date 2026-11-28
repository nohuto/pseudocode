/*
 * XREFs of sub_1800D8C90 @ 0x1800D8C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180504670 @ 0x180504670 (sub_180504670.c)
 *     sub_1805047E8 @ 0x1805047E8 (sub_1805047E8.c)
 */

__int64 __fastcall sub_1800D8C90(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 64) != 1 )
    return 2147947423LL;
  if ( *(_DWORD *)(a1 + 68) == 1 && (unsigned __int8)sub_180504670(a1 - 112) )
  {
    if ( (a3 & 0x10) != 0 )
    {
      v6 = sub_1805047E8((IUnknown *)(a1 - 112));
      if ( v6 < 0 )
        sub_1800E45D0(retaddr, 1435LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v6);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 136) + 48LL))(*(_QWORD *)(a1 + 136), a3);
  }
  return 0LL;
}
