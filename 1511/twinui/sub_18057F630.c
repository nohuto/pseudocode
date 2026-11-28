/*
 * XREFs of sub_18057F630 @ 0x18057F630
 * Callers:
 *     sub_1804B30C0 @ 0x1804B30C0 (sub_1804B30C0.c)
 * Callees:
 *     sub_18005806C @ 0x18005806C (sub_18005806C.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_18057F6A0 @ 0x18057F6A0 (sub_18057F6A0.c)
 */

__int64 __fastcall sub_18057F630(DWORD dwProcessId, _QWORD *a2)
{
  HANDLE v3; // rax
  signed __int32 v4; // edi
  void *v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = OpenProcess(0x1000u, 0, dwProcessId);
  sub_18005806C(&v6, (__int64)v3);
  if ( v6 || (v4 = sub_1800B1F90(), v4 >= 0) )
    v4 = sub_18057F6A0(v6, a2);
  sub_1800B31EC(&v6);
  return (unsigned int)v4;
}
