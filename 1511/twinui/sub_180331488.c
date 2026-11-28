/*
 * XREFs of sub_180331488 @ 0x180331488
 * Callers:
 *     sub_180332B3C @ 0x180332B3C (sub_180332B3C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180331488(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        char a6,
        int *a7,
        _DWORD *a8)
{
  int v9; // ebp
  int v12; // ecx
  int v13; // edx
  _DWORD *v14; // rcx
  int *v15; // rax
  char v17; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2[3];
  if ( a6 )
    v12 = *(_DWORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 328) + 168LL))(
                       *(_QWORD *)(a1 + 328),
                       &v17);
  else
    v12 = 0;
  v13 = v12 + a4[2] + a3[2] - *a3 - *a4;
  if ( a5 && v13 >= a5[2] - *a5 )
    v13 = a5[2] - *a5;
  v14 = a8;
  *a8 = *a2;
  v14[1] = a2[1];
  v14[2] = v13 - a2[2];
  v14[3] = v9 - a2[3];
  v15 = a7;
  a7[1] = v9;
  *v15 = v13;
  return 0LL;
}
