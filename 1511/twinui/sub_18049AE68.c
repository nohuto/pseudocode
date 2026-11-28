/*
 * XREFs of sub_18049AE68 @ 0x18049AE68
 * Callers:
 *     sub_18049A844 @ 0x18049A844 (sub_18049A844.c)
 *     sub_18049A990 @ 0x18049A990 (sub_18049A990.c)
 *     sub_18049ACD0 @ 0x18049ACD0 (sub_18049ACD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049AE68(__int64 *a1)
{
  __int64 *v1; // rbp
  __int64 result; // rax
  __int64 v4; // rdi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1 + 1;
  sub_180008184(a1 + 1);
  for ( result = a1[2]; *(_DWORD *)a1 < *(_DWORD *)(result + 8); result = a1[2] )
  {
    v4 = *(_QWORD *)a1[2];
    sub_180008184(v1);
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v4 + 32LL))(
               v4,
               *(unsigned int *)a1,
               &unk_1806CF350,
               v1);
    if ( (int)result >= 0 )
      break;
    sub_180145174((int)retaddr, 50, (int)"Shell\\inc\\ObjectArrayAdapter.h", result);
    ++*(_DWORD *)a1;
  }
  return result;
}
