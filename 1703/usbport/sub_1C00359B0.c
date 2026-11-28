/*
 * XREFs of sub_1C00359B0 @ 0x1C00359B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001B98C @ 0x1C001B98C (sub_1C001B98C.c)
 *     sub_1C001BEB8 @ 0x1C001BEB8 (sub_1C001BEB8.c)
 *     sub_1C001C534 @ 0x1C001C534 (sub_1C001C534.c)
 *     sub_1C001F8E0 @ 0x1C001F8E0 (sub_1C001F8E0.c)
 */

__int64 __fastcall sub_1C00359B0(
        ULONG_PTR a1,
        ULONG_PTR *a2,
        struct _KEVENT *a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        unsigned __int16 a7)
{
  ULONG_PTR v11; // rsi
  int v12; // edi
  __int64 v13; // r9
  ULONG_PTR v14; // rbx
  ULONG_PTR v16; // [rsp+70h] [rbp+8h] BYREF

  sub_1C0014520(a1, *(_DWORD *)a1, 0x43737542u);
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C0014520(v11, *(_DWORD *)v11, 0x4F445052u);
  sub_1C001C534(*(_QWORD *)(v11 + 16));
  v12 = sub_1C001BEB8((__int64 *)&v16, *(_QWORD **)(v11 + 16), a3, a4, 0LL, a6, a7, 0LL, 0LL);
  if ( v12 < 0 )
  {
    *a2 = 0LL;
  }
  else
  {
    v14 = v16;
    sub_1C001F8E0(*(_QWORD *)(v11 + 16), v16, a1, v13, 0x44657263u, 0);
    *a2 = v14;
  }
  sub_1C001B98C(*(_QWORD *)(v11 + 16));
  return (unsigned int)v12;
}
