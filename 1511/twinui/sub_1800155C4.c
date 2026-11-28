/*
 * XREFs of sub_1800155C4 @ 0x1800155C4
 * Callers:
 *     sub_180015934 @ 0x180015934 (sub_180015934.c)
 *     sub_180016A14 @ 0x180016A14 (sub_180016A14.c)
 *     sub_180505AFC @ 0x180505AFC (sub_180505AFC.c)
 * Callees:
 *     sub_180040DA0 @ 0x180040DA0 (sub_180040DA0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1800155C4(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // esi
  __int64 (__fastcall *v4)(__int64, _QWORD, int *); // rbp
  int v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 344);
  v8 = 0;
  v3 = a2;
  if ( v2 )
  {
    v4 = *(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v2 + 24LL);
    if ( (char *)v4 == (char *)sub_180040DA0 )
      v5 = sub_180040DA0(v2, a2, &v8);
    else
      v5 = v4(v2, (unsigned int)a2, &v8);
    if ( v5 < 0 )
      sub_180145174(retaddr, 2474LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v5);
  }
  return (v3 & v8) != 0;
}
