/*
 * XREFs of sub_1C0022DC0 @ 0x1C0022DC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0009D30 @ 0x1C0009D30 (sub_1C0009D30.c)
 *     sub_1C000B39C @ 0x1C000B39C (sub_1C000B39C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0022EDC @ 0x1C0022EDC (sub_1C0022EDC.c)
 */

__int64 __fastcall sub_1C0022DC0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v7; // rbp
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  ULONG_PTR v13; // rax
  __int64 v14; // rdx
  int v15; // eax

  v4 = a1 - 7168;
  sub_1C0014520(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  v7 = *(_QWORD *)(v4 + 16);
  v8 = a3 - 352;
  v9 = v4 + 2544;
  sub_1C0014520(a3 - 352, *(_DWORD *)(a3 - 352 + 48), 0x43787254u);
  v10 = *(_QWORD *)(v7 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 1685025641;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = v8;
    *(_QWORD *)(v11 + 24) = *(_QWORD *)(v4 + 976);
  }
  v12 = *(_QWORD *)(v4 + 976);
  if ( v12 != v8 && v12 )
    v9 = 0LL;
  v13 = sub_1C000B39C(*(_QWORD *)(v8 + 440));
  sub_1C0014520(v13, *(_DWORD *)(v13 + 16), 0x50456368u);
  _InterlockedOr((volatile signed __int32 *)(v8 + 108), 0x200u);
  v15 = sub_1C0022EDC(v7, v14, a3, a4);
  return sub_1C0009D30(v7, v9, a3 - 352, v15, 19, 9);
}
