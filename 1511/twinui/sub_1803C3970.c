/*
 * XREFs of sub_1803C3970 @ 0x1803C3970
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F59E4 @ 0x1801F59E4 (sub_1801F59E4.c)
 */

__int64 __fastcall sub_1803C3970(__int64 a1)
{
  int v1; // eax
  signed int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 16) + 88LL) + 104LL))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 88LL));
  v2 = v1;
  if ( v1 >= 0 )
    v2 = 0;
  else
    sub_1800E45D0((int)retaddr, 465, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v1);
  if ( v2 < 0 )
    sub_1801F59E4(v2);
  return (unsigned int)v2;
}
