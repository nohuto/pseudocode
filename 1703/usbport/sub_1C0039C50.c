/*
 * XREFs of sub_1C0039C50 @ 0x1C0039C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005758 @ 0x1C0005758 (sub_1C0005758.c)
 *     sub_1C000AC70 @ 0x1C000AC70 (sub_1C000AC70.c)
 *     sub_1C00125A0 @ 0x1C00125A0 (sub_1C00125A0.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

void __fastcall sub_1C0039C50(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v4; // rbx
  __int64 v5; // rbp
  __int64 v7; // rsi
  ULONG_PTR *v8; // rbx
  ULONG_PTR v9; // rdi
  ULONG_PTR v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  _IRP *v13; // rdx
  KIRQL v14; // r8

  v4 = a1 - 7168;
  v5 = a3;
  v7 = a4;
  sub_1C0014520(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  v8 = *(ULONG_PTR **)(v4 + 16);
  v9 = a2 - 352;
  sub_1C0014520(v9, *(_DWORD *)(v9 + 48), 0x43787254u);
  v10 = v8[8];
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 1752331363;
    *(_QWORD *)(v11 + 8) = v9;
    *(_QWORD *)(v11 + 16) = v5;
    *(_QWORD *)(v11 + 24) = v7;
  }
  sub_1C0005758((__int64)v8, 0LL);
  v12 = sub_1C000AC70(v5);
  v13 = *(_IRP **)(v9 + 208);
  *(_DWORD *)(v9 + 200) = v12;
  *(_DWORD *)(v9 + 196) = v7;
  sub_1C00125A0(v8, v13, v9, 0LL, v14);
}
