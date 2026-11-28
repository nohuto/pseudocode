/*
 * XREFs of sub_1801E5028 @ 0x1801E5028
 * Callers:
 *     sub_1801E805C @ 0x1801E805C (sub_1801E805C.c)
 *     sub_1802C7A7C @ 0x1802C7A7C (sub_1802C7A7C.c)
 *     sub_180320EAC @ 0x180320EAC (sub_180320EAC.c)
 *     sub_1803227FC @ 0x1803227FC (sub_1803227FC.c)
 *     sub_18032E1A4 @ 0x18032E1A4 (sub_18032E1A4.c)
 *     sub_180335378 @ 0x180335378 (sub_180335378.c)
 *     sub_180336620 @ 0x180336620 (sub_180336620.c)
 *     sub_18034E448 @ 0x18034E448 (sub_18034E448.c)
 *     sub_18034E48C @ 0x18034E48C (sub_18034E48C.c)
 *     sub_18034F2A4 @ 0x18034F2A4 (sub_18034F2A4.c)
 *     sub_18034F2E8 @ 0x18034F2E8 (sub_18034F2E8.c)
 *     sub_18034F32C @ 0x18034F32C (sub_18034F32C.c)
 *     sub_18034F370 @ 0x18034F370 (sub_18034F370.c)
 *     sub_18035089C @ 0x18035089C (sub_18035089C.c)
 *     sub_1803508EC @ 0x1803508EC (sub_1803508EC.c)
 *     sub_180350930 @ 0x180350930 (sub_180350930.c)
 *     sub_180350974 @ 0x180350974 (sub_180350974.c)
 *     sub_1803509B8 @ 0x1803509B8 (sub_1803509B8.c)
 *     sub_180351A30 @ 0x180351A30 (sub_180351A30.c)
 *     sub_180351D20 @ 0x180351D20 (sub_180351D20.c)
 *     sub_18039A564 @ 0x18039A564 (sub_18039A564.c)
 *     sub_1803AC40C @ 0x1803AC40C (sub_1803AC40C.c)
 *     sub_1803AC450 @ 0x1803AC450 (sub_1803AC450.c)
 *     sub_1803AC494 @ 0x1803AC494 (sub_1803AC494.c)
 *     sub_1803AC4D8 @ 0x1803AC4D8 (sub_1803AC4D8.c)
 *     sub_180452E28 @ 0x180452E28 (sub_180452E28.c)
 *     sub_18049CB04 @ 0x18049CB04 (sub_18049CB04.c)
 *     sub_1804C0A20 @ 0x1804C0A20 (sub_1804C0A20.c)
 *     sub_1804C0CE0 @ 0x1804C0CE0 (sub_1804C0CE0.c)
 *     sub_1804C0EC8 @ 0x1804C0EC8 (sub_1804C0EC8.c)
 *     sub_1804C0FE0 @ 0x1804C0FE0 (sub_1804C0FE0.c)
 *     sub_1804DAC74 @ 0x1804DAC74 (sub_1804DAC74.c)
 *     sub_1804DACA0 @ 0x1804DACA0 (sub_1804DACA0.c)
 *     sub_1804FB958 @ 0x1804FB958 (sub_1804FB958.c)
 *     sub_18054AD70 @ 0x18054AD70 (sub_18054AD70.c)
 *     sub_18055D600 @ 0x18055D600 (sub_18055D600.c)
 *     sub_180567590 @ 0x180567590 (sub_180567590.c)
 * Callees:
 *     sub_180133320 @ 0x180133320 (sub_180133320.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 sub_1801E5028()
{
  int *v0; // rdi

  v0 = sub_180133320();
  return (*(__int64 (__fastcall **)(int *))(*(_QWORD *)v0 + 16LL))(v0);
}
