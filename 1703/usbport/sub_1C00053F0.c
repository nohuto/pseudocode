/*
 * XREFs of sub_1C00053F0 @ 0x1C00053F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005658 @ 0x1C0005658 (sub_1C0005658.c)
 *     sub_1C000B39C @ 0x1C000B39C (sub_1C000B39C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0019F50 @ 0x1C0019F50 (sub_1C0019F50.c)
 *     sub_1C001B98C @ 0x1C001B98C (sub_1C001B98C.c)
 *     sub_1C001C534 @ 0x1C001C534 (sub_1C001C534.c)
 *     sub_1C00204D4 @ 0x1C00204D4 (sub_1C00204D4.c)
 */

__int64 __fastcall sub_1C00053F0(ULONG_PTR a1, __int64 a2)
{
  ULONG_PTR v4; // r12
  ULONG_PTR *v5; // rbp
  ULONG_PTR v6; // rdx
  unsigned int v7; // r15d
  __int64 v8; // rcx
  int v9; // r8d
  _QWORD *i; // rdi
  ULONG_PTR v11; // rcx
  __int64 v12; // rax
  ULONG_PTR v13; // rdx
  __int64 v14; // rcx

  sub_1C0014520(a1);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C0014520(v4);
  v5 = *(ULONG_PTR **)(v4 + 16);
  sub_1C0014520(v5[8]);
  sub_1C001C534(*(_QWORD *)(v4 + 16));
  v6 = v5[8];
  v7 = 0;
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = 0LL;
    *(_DWORD *)v8 = 1986284364;
    *(_QWORD *)(v8 + 8) = a2;
  }
  KeWaitForSingleObject((PVOID)(v6 + 1576), Executive, 0, 0, 0LL);
  if ( (unsigned __int8)sub_1C00204D4((_DWORD)v5, a2, v9, 0) )
  {
    for ( i = *(_QWORD **)(a2 + 176); i != (_QWORD *)(a2 + 176); i = (_QWORD *)*i )
    {
      sub_1C0014520((ULONG_PTR)(i - 4));
      v11 = *(i - 1);
      if ( v11 != 235802126 )
      {
        v12 = sub_1C000B39C(v11);
        if ( (unsigned int)sub_1C0005658(v5, v12) )
          sub_1C0019F50(v5);
      }
    }
  }
  else
  {
    v7 = -1073741811;
  }
  v13 = v5[8];
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_QWORD *)(v14 + 16) = 0LL;
    *(_QWORD *)(v14 + 24) = 0LL;
    *(_DWORD *)v14 = 1986284373;
    *(_QWORD *)(v14 + 8) = a2;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v13 + 1576), 16, 1, 0);
  sub_1C001B98C(*(_QWORD *)(v4 + 16));
  return v7;
}
