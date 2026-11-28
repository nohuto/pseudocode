/*
 * XREFs of sub_1802A8808 @ 0x1802A8808
 * Callers:
 *     sub_1802A8A90 @ 0x1802A8A90 (sub_1802A8A90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A8808(unsigned int *a1)
{
  __int64 result; // rax
  unsigned int i; // esi
  __int64 v4; // rdi
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)a1 + 24LL))(*(_QWORD *)a1, &v5);
  if ( (int)result >= 0 )
  {
    for ( i = 0; i < v5; ++i )
    {
      v6 = 0LL;
      v4 = *(_QWORD *)a1;
      sub_180008184(&v6);
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v4 + 32LL))(
             v4,
             i,
             &unk_1806B2540,
             &v6) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, a1[2]);
      result = sub_180008184(&v6);
    }
  }
  return result;
}
