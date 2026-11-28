/*
 * XREFs of sub_1802FA508 @ 0x1802FA508
 * Callers:
 *     sub_1802EEA40 @ 0x1802EEA40 (sub_1802EEA40.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802FA508(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 v3; // rdi
  int v5; // edx
  _QWORD *v6; // rax
  _QWORD *v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 72);
  v8 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v3 + 48LL))(v3, a2, &v8);
  if ( v5 >= 0 )
  {
    v6 = v8;
    *a3 = -1;
    if ( v6[1] )
    {
      v5 = 0;
      *a3 = *(_DWORD *)(*(_QWORD *)*v6 + 16LL);
    }
    else
    {
      return (unsigned int)-2147316575;
    }
  }
  return (unsigned int)v5;
}
