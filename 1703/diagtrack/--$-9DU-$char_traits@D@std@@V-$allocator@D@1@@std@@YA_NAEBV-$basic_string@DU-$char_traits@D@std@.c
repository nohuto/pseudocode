/*
 * XREFs of ??$?9DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@0@Z @ 0x18007B434
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 */

char __fastcall std::operator!=<char>(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rax
  size_t *v3; // r8
  size_t v4; // r8
  int v5; // eax
  char v6; // cl

  v2 = a2 + 2;
  if ( a2[3] >= 0x10uLL )
    a2 = (_QWORD *)*a2;
  v3 = a1 + 2;
  if ( a1[3] >= 0x10uLL )
    a1 = (_QWORD *)*a1;
  v4 = *v3;
  if ( v4 != *v2 )
    return 1;
  v5 = memcmp_0(a1, a2, v4);
  v6 = 0;
  if ( v5 )
    return 1;
  return v6;
}
