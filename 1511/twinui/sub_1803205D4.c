/*
 * XREFs of sub_1803205D4 @ 0x1803205D4
 * Callers:
 *     sub_180318804 @ 0x180318804 (sub_180318804.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803205D4(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rdi
  _DWORD *v6; // rax
  int v7; // ecx
  int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+44h] [rbp+Ch]
  char v11; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)a2 = *a3;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(a1[4] + 80LL))(a1 + 4) )
  {
    v5 = a1[31];
    v9 = 0;
    v10 = 0;
    if ( (*(int (__fastcall **)(__int64, int *, _QWORD))(*(_QWORD *)v5 + 240LL))(v5, &v9, 0LL) >= 0 )
    {
      v6 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD *, char *))(a1[1] + 112LL))(a1 + 1, &v11);
      v7 = v10 - *v6;
      *(_DWORD *)a2 += v7;
      *(_DWORD *)(a2 + 4) += v7;
    }
  }
  return a2;
}
