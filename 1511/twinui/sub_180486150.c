/*
 * XREFs of sub_180486150 @ 0x180486150
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804615D0 @ 0x1804615D0 (sub_1804615D0.c)
 */

__int64 __fastcall sub_180486150(__int64 a1, _DWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // r9d
  int v6; // edx
  int v7; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  if ( *(_BYTE *)(a1 + 1424) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 1392) + 48LL))(*(_QWORD *)(a1 + 1392), &v10);
    v4 = v7;
    if ( v7 < 0 )
    {
      v5 = v7;
      v6 = 1934;
      goto LABEL_10;
    }
    if ( !v10 )
    {
      v4 = -2147467259;
      v6 = 1944;
      v5 = -2147467259;
      goto LABEL_10;
    }
    *a2 = v10 - 1;
    return 0LL;
  }
  v3 = sub_1804615D0(a1, a2);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  v5 = v3;
  v6 = 1929;
LABEL_10:
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v5);
  return v4;
}
