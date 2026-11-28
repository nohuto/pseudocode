/*
 * XREFs of sub_1C00066F0 @ 0x1C00066F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

__int64 __fastcall sub_1C00066F0(ULONG_PTR a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  ULONG_PTR v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx

  v3 = a3;
  sub_1C0014520(a1);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C0014520(v6);
  v7 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 64LL);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 1650995817;
    *(_QWORD *)(v8 + 8) = a1;
    *(_QWORD *)(v8 + 16) = a2;
    *(_QWORD *)(v8 + 24) = v3;
  }
  return sub_1C0006798(*(_QWORD *)(v6 + 16), a2, (unsigned int)v3);
}
