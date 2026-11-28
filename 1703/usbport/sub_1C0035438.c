/*
 * XREFs of sub_1C0035438 @ 0x1C0035438
 * Callers:
 *     sub_1C0035750 @ 0x1C0035750 (sub_1C0035750.c)
 * Callees:
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C0035438(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // rsi
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-48h] BYREF
  char v9; // [rsp+24h] [rbp-44h]

  v4 = *(_QWORD *)(a1 + 64);
  if ( a3 >= 0x4B2 )
  {
    sub_1C0023700((__int64 *)a2, 0LL, a3);
    *(_DWORD *)a2 = 1431519822;
    *(_DWORD *)(a2 + 4) = 1202;
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(v4 + 1068);
    *(_DWORD *)(a2 + 88) = 3;
    sub_1C0023700((__int64 *)(a2 + 92), 0LL, 0x20uLL);
    *(_DWORD *)(a2 + 92) = *(_DWORD *)(v4 + 1344);
    *(_DWORD *)(a2 + 96) = *(_DWORD *)(v4 + 1348);
    *(_DWORD *)(a2 + 100) = *(_DWORD *)(v4 + 1352);
    (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)(v4 + 1096) + 304LL))(*(_QWORD *)(v4 + 1088), &v8);
    *(_DWORD *)(a2 + 136) = v8;
    if ( (v9 & 3) == 1 )
      *(_DWORD *)(a2 + 140) |= 1u;
    if ( *(_DWORD *)(v4 + 1340) == 1 )
      *(_DWORD *)(a2 + 140) |= 2u;
    if ( (*(_DWORD *)(v4 + 1328) & 0x20) != 0 )
      *(_DWORD *)(a2 + 140) |= 4u;
    *(_DWORD *)(a2 + 124) = *(unsigned __int16 *)(v4 + 1364);
    *(_DWORD *)(a2 + 128) = *(unsigned __int16 *)(v4 + 1366);
    *(_DWORD *)(a2 + 132) = *(unsigned __int8 *)(v4 + 1368);
    result = 0LL;
  }
  else
  {
    result = 3221225507LL;
  }
  *a4 = 1202;
  return result;
}
