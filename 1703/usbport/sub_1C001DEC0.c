/*
 * XREFs of sub_1C001DEC0 @ 0x1C001DEC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0014DB0 @ 0x1C0014DB0 (sub_1C0014DB0.c)
 *     sub_1C001B98C @ 0x1C001B98C (sub_1C001B98C.c)
 *     sub_1C001C534 @ 0x1C001C534 (sub_1C001C534.c)
 *     memmove @ 0x1C00233C0 (memmove.c)
 */

__int64 __fastcall sub_1C001DEC0(ULONG_PTR a1, ULONG_PTR a2, void *a3, _DWORD *a4, __int64 a5, __int64 a6)
{
  unsigned int v10; // edi
  ULONG_PTR v11; // r14
  int *v12; // rbx
  __int64 v13; // rdx
  int v15; // [rsp+20h] [rbp-38h]
  int v16; // [rsp+60h] [rbp+8h] BYREF
  __int16 v17; // [rsp+64h] [rbp+Ch]
  __int16 v18; // [rsp+66h] [rbp+Eh]

  sub_1C0014520(a1, *(_DWORD *)a1, 0x43737542u);
  v10 = 0;
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C0014520(v11, *(_DWORD *)v11, 0x4F445052u);
  if ( a3 && *a4 )
  {
    if ( *a4 > 0x12u )
      *a4 = 18;
    memmove(a3, (const void *)(a2 + 132), (unsigned int)*a4);
  }
  if ( a5 )
  {
    v12 = (int *)a6;
    if ( *(_DWORD *)a6 )
    {
      sub_1C001C534(*(_QWORD *)(v11 + 16));
      v13 = *(_QWORD *)(v11 + 16);
      v18 = *(_WORD *)v12;
      v15 = *v12;
      v16 = 33556096;
      v17 = 0;
      v10 = sub_1C0014DB0(a2, v13, (unsigned __int8 *)&v16, a5, v15, v12, 0LL);
      sub_1C001B98C(*(_QWORD *)(v11 + 16));
    }
  }
  return v10;
}
