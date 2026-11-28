/*
 * XREFs of sub_1C001820C @ 0x1C001820C
 * Callers:
 *     sub_1C0017B90 @ 0x1C0017B90 (sub_1C0017B90.c)
 * Callees:
 *     sub_1C00167E4 @ 0x1C00167E4 (sub_1C00167E4.c)
 *     sub_1C0016A68 @ 0x1C0016A68 (sub_1C0016A68.c)
 *     sub_1C0016B68 @ 0x1C0016B68 (sub_1C0016B68.c)
 *     sub_1C001B0B8 @ 0x1C001B0B8 (sub_1C001B0B8.c)
 *     sub_1C001B438 @ 0x1C001B438 (sub_1C001B438.c)
 *     sub_1C001CF30 @ 0x1C001CF30 (sub_1C001CF30.c)
 */

__int64 __fastcall sub_1C001820C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  struct _KEVENT *v7; // r14
  __int64 v8; // rcx
  ULONG_PTR v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  ULONG_PTR v12; // rcx

  v3 = *(_QWORD *)(a3 + 184);
  v7 = *(struct _KEVENT **)(v3 + 32);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &unk_1C0043988, 0x10uLL) == 16 )
    return sub_1C001B0B8(v8, a2, a3);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &unk_1C0043998, 0x10uLL) == 16 )
    return sub_1C00167E4(a1, a2, v7, a3);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &unk_1C00439A8, 0x10uLL) == 16 )
    return sub_1C0016B68(v9, a2, a3);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &unk_1C00439B8, 0x10uLL) == 16 )
    return sub_1C001CF30(v10, a2, a3);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &unk_1C00439C8, 0x10uLL) == 16 )
    return sub_1C001B438(v11, a2, a3);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &unk_1C00439D8, 0x10uLL) == 16 )
    return sub_1C0016A68(v12, a2, a3);
  return *(unsigned int *)(a3 + 48);
}
