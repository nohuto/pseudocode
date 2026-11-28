/*
 * XREFs of sub_18056DE60 @ 0x18056DE60
 * Callers:
 *     sub_1805641D0 @ 0x1805641D0 (sub_1805641D0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18056DB24 @ 0x18056DB24 (sub_18056DB24.c)
 */

__int64 __fastcall sub_18056DE60(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v7[6]; // [rsp+20h] [rbp-58h] BYREF

  if ( !a2 )
    return 0LL;
  memset(&v7[1], 0, 0x28uLL);
  LODWORD(v7[0]) = *(_DWORD *)a1;
  v7[1] = *(_QWORD *)(a1 + 8);
  LODWORD(v7[2]) = *(_DWORD *)(a1 + 20);
  v7[3] = a2;
  v7[4] = a3;
  return sub_18056DB24((__int64)v7);
}
