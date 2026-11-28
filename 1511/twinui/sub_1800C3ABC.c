/*
 * XREFs of sub_1800C3ABC @ 0x1800C3ABC
 * Callers:
 *     sub_180016718 @ 0x180016718 (sub_180016718.c)
 *     sub_180016B44 @ 0x180016B44 (sub_180016B44.c)
 *     sub_1800170A4 @ 0x1800170A4 (sub_1800170A4.c)
 *     sub_18001ACDC @ 0x18001ACDC (sub_18001ACDC.c)
 *     sub_18001D0FC @ 0x18001D0FC (sub_18001D0FC.c)
 *     sub_1800406BC @ 0x1800406BC (sub_1800406BC.c)
 *     sub_1800BE130 @ 0x1800BE130 (sub_1800BE130.c)
 *     sub_1800C1758 @ 0x1800C1758 (sub_1800C1758.c)
 *     sub_180135180 @ 0x180135180 (sub_180135180.c)
 *     sub_180135230 @ 0x180135230 (sub_180135230.c)
 *     sub_1802A8F74 @ 0x1802A8F74 (sub_1802A8F74.c)
 *     sub_1804E7538 @ 0x1804E7538 (sub_1804E7538.c)
 *     sub_180528AF0 @ 0x180528AF0 (sub_180528AF0.c)
 * Callees:
 *     sub_18008BB90 @ 0x18008BB90 (sub_18008BB90.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C3ABC(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v3; // r14
  __int64 result; // rax
  __int64 v5; // r14
  __int64 v6; // r15
  unsigned int v7; // ebp
  __int64 (__fastcall *v8)(__int64, unsigned int, __int64, __int64 *); // rbx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (__int64 *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  for ( result = *(_QWORD *)(a1 + 16); *(_DWORD *)a1 < *(_DWORD *)(result + 8); result = *(_QWORD *)(a1 + 16) )
  {
    v5 = *v1;
    v6 = **(_QWORD **)(a1 + 16);
    if ( *v1 )
    {
      *v1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    v7 = *(_DWORD *)a1;
    v8 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, __int64 *))(*(_QWORD *)v6 + 32LL);
    if ( v8 == sub_18008BB90 )
      result = sub_18008BB90(v6, v7, (__int64)&unk_1805F0E38, v1);
    else
      result = v8(v6, v7, (__int64)&unk_1805F0E38, v1);
    if ( (int)result >= 0 )
      break;
    sub_180145174(retaddr, 50LL, "Shell\\inc\\ObjectArrayAdapter.h", (unsigned int)result);
    ++*(_DWORD *)a1;
  }
  return result;
}
