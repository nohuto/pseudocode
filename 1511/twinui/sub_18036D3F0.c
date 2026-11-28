/*
 * XREFs of sub_18036D3F0 @ 0x18036D3F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_1803705B0 @ 0x1803705B0 (sub_1803705B0.c)
 */

__int64 __fastcall sub_18036D3F0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  unsigned int v6; // edi
  int v7; // r9d
  __int64 v8; // rbx
  unsigned int v9; // eax
  __int64 v10; // rdi
  int v11; // eax
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = 0LL;
  v3 = a1 - 176;
  v6 = a2;
  v7 = sub_180370058(a1 - 176, a2, &v13);
  if ( v7 >= 0 )
  {
    v8 = *(_QWORD *)(a1 - 64);
    v9 = sub_1803705B0(v3, v6);
    v10 = v13;
    v11 = sub_18004C07C((_WORD *)(v8 + v9 + *(unsigned int *)(v13 + 536)), 64LL, a3);
    *(_DWORD *)(v10 + 556) |= 0x20000u;
    v7 = v11;
    ++*(_DWORD *)(*(_QWORD *)(a1 - 64) + 4LL);
  }
  return (unsigned int)v7;
}
