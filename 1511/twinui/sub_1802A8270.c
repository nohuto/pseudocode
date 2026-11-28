/*
 * XREFs of sub_1802A8270 @ 0x1802A8270
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A7D74 @ 0x1802A7D74 (sub_1802A7D74.c)
 */

__int64 __fastcall sub_1802A8270(__int64 a1, volatile signed __int32 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_1802A7D74(a1 - 64, a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 581;
LABEL_5:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v3);
    return v4;
  }
  v3 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a2 + 32LL))(a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 582;
    goto LABEL_5;
  }
  return v4;
}
