/*
 * XREFs of sub_1804F78F0 @ 0x1804F78F0
 * Callers:
 *     sub_1804F3DD4 @ 0x1804F3DD4 (sub_1804F3DD4.c)
 *     sub_1804F5060 @ 0x1804F5060 (sub_1804F5060.c)
 *     sub_1804F7958 @ 0x1804F7958 (sub_1804F7958.c)
 *     sub_1804F7AAC @ 0x1804F7AAC (sub_1804F7AAC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180402B90 @ 0x180402B90 (sub_180402B90.c)
 *     sub_1804F869C @ 0x1804F869C (sub_1804F869C.c)
 */

__int64 __fastcall sub_1804F78F0(__int64 a1)
{
  void *v2; // rcx
  int v3; // eax
  unsigned int v4; // edi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(void **)(a1 + 280);
  if ( v2 )
    sub_180402B90(v2);
  v3 = sub_1804F869C(a1);
  v4 = v3;
  if ( v3 >= 0 )
  {
    sub_180008184((__int64 *)(a1 + 216));
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 1019, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v3);
    return v4;
  }
}
