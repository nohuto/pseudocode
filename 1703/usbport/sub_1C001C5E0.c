/*
 * XREFs of sub_1C001C5E0 @ 0x1C001C5E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001B98C @ 0x1C001B98C (sub_1C001B98C.c)
 *     sub_1C001BEB8 @ 0x1C001BEB8 (sub_1C001BEB8.c)
 *     sub_1C001C534 @ 0x1C001C534 (sub_1C001C534.c)
 *     sub_1C001F8E0 @ 0x1C001F8E0 (sub_1C001F8E0.c)
 */

__int64 __fastcall sub_1C001C5E0(
        ULONG_PTR a1,
        __int64 *a2,
        struct _KEVENT *a3,
        unsigned __int16 a4,
        _OWORD *a5,
        __int64 a6,
        unsigned __int16 a7,
        __int64 a8,
        const void **a9)
{
  ULONG_PTR v13; // rsi
  int v14; // edi
  __int64 v15; // rbx
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF

  sub_1C0014520(a1, *(_DWORD *)a1, 0x43737542u);
  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C0014520(v13, *(_DWORD *)v13, 0x4F445052u);
  sub_1C001C534(*(_QWORD *)(v13 + 16));
  v14 = sub_1C001BEB8(&v17, *(_QWORD **)(v13 + 16), a3, a4, a5, a6, a7, a8, a9);
  if ( v14 < 0 )
  {
    *a2 = 0LL;
  }
  else
  {
    v15 = v17;
    sub_1C001F8E0(*(_QWORD *)(v13 + 16), v17, a1);
    *a2 = v15;
  }
  sub_1C001B98C(*(_QWORD *)(v13 + 16));
  return (unsigned int)v14;
}
