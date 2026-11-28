/*
 * XREFs of sub_1803DEEE0 @ 0x1803DEEE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803DEEE0(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 96LL))(*(_QWORD *)(a1 + 72));
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0((int)retaddr, 300, (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp", v1);
  return v2;
}
