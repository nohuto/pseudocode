/*
 * XREFs of ??1StringSd@@QEAA@XZ @ 0x1800182A8
 * Callers:
 *     unknown_libname_4 @ 0x18000C100 (unknown_libname_4.c)
 *     unknown_libname_6 @ 0x18000C140 (unknown_libname_6.c)
 *     sub_18000C18C @ 0x18000C18C (sub_18000C18C.c)
 *     sub_18000C1BC @ 0x18000C1BC (sub_18000C1BC.c)
 *     sub_18000C1EC @ 0x18000C1EC (sub_18000C1EC.c)
 *     sub_18000C210 @ 0x18000C210 (sub_18000C210.c)
 *     sub_18000C240 @ 0x18000C240 (sub_18000C240.c)
 *     sub_18000C270 @ 0x18000C270 (sub_18000C270.c)
 *     sub_18000C2B0 @ 0x18000C2B0 (sub_18000C2B0.c)
 *     sub_18000C2BC @ 0x18000C2BC (sub_18000C2BC.c)
 * Callees:
 *     <none>
 */

void __fastcall StringSd::~StringSd(void **this)
{
  operator delete(*this);
}
