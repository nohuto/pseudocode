/*
 * XREFs of sub_18002C400 @ 0x18002C400
 * Callers:
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008BB90 @ 0x18008BB90 (sub_18008BB90.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002C400(int *a1)
{
  __int64 *v1; // rsi
  __int64 v3; // r14
  __int64 result; // rax
  __int64 v5; // rbx
  unsigned int v6; // r14d
  __int64 (__fastcall *v7)(__int64, _QWORD, void *, __int64 *); // rbp
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (__int64 *)(a1 + 2);
  v3 = *((_QWORD *)a1 + 1);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  for ( result = *((_QWORD *)a1 + 2); (unsigned int)*a1 < *(_DWORD *)(result + 8); result = *((_QWORD *)a1 + 2) )
  {
    v5 = **((_QWORD **)a1 + 2);
    sub_180008184(v1);
    v6 = *a1;
    v7 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v5 + 32LL);
    if ( (char *)v7 == (char *)sub_18008BB90 )
      result = sub_18008BB90(v5, v6, &unk_1805F9A20, v1);
    else
      result = v7(v5, v6, &unk_1805F9A20, v1);
    if ( (int)result >= 0 )
      break;
    sub_180145174(retaddr, 50LL, "Shell\\inc\\ObjectArrayAdapter.h", (unsigned int)result);
    ++*a1;
  }
  return result;
}
