/*
 * XREFs of sub_180274DF4 @ 0x180274DF4
 * Callers:
 *     sub_180275130 @ 0x180275130 (sub_180275130.c)
 * Callees:
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180274DF4(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  LPVOID v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  sub_1800CA7D0((__int64 *)&v6);
  v2 = sub_1800B79AC((__int64 *)a1, &stru_1805F2AA0, &v6, 0);
  v3 = v2;
  if ( v2 < 0
    || (v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v6 + 32LL))(
               v6,
               *(_QWORD *)(a1 + 8),
               *(unsigned int *)(a1 + 16),
               *(unsigned int *)(a1 + 20),
               *(_DWORD *)(a1 + 24)),
        v3 = v2,
        v2 < 0) )
  {
    sub_1800E45D0((int)retaddr, 129, (int)"shell\\twinui\\common\\applicationviewhelpers.cpp", v2);
  }
  sub_1800CA7D0((__int64 *)&v6);
  return v3;
}
