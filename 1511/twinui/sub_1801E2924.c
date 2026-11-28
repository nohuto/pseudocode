/*
 * XREFs of sub_1801E2924 @ 0x1801E2924
 * Callers:
 *     sub_18001B690 @ 0x18001B690 (sub_18001B690.c)
 *     sub_180282810 @ 0x180282810 (sub_180282810.c)
 *     sub_180282FB8 @ 0x180282FB8 (sub_180282FB8.c)
 *     sub_180285376 @ 0x180285376 (sub_180285376.c)
 *     sub_1802854B1 @ 0x1802854B1 (sub_1802854B1.c)
 *     unknown_libname_243 @ 0x180285F5E (unknown_libname_243.c)
 *     sub_1804FD93A @ 0x1804FD93A (sub_1804FD93A.c)
 *     sub_180514800 @ 0x180514800 (sub_180514800.c)
 *     sub_180514854 @ 0x180514854 (sub_180514854.c)
 *     sub_18056479C @ 0x18056479C (sub_18056479C.c)
 *     sub_180564A2C @ 0x180564A2C (sub_180564A2C.c)
 *     sub_180565964 @ 0x180565964 (sub_180565964.c)
 *     sub_1805D722C @ 0x1805D722C (sub_1805D722C.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1801E2924(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DeleteObject(v1);
  return (int)v1;
}
