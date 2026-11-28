/*
 * XREFs of sub_1804FD6E8 @ 0x1804FD6E8
 * Callers:
 *     sub_1800550F0 @ 0x1800550F0 (sub_1800550F0.c)
 * Callees:
 *     sub_180054FF0 @ 0x180054FF0 (sub_180054FF0.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     sub_1804FD4CC @ 0x1804FD4CC (sub_1804FD4CC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804FD6E8(__int64 a1)
{
  HANDLE v2; // rsi
  signed __int32 v3; // ebx
  void *v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  if ( !*(_QWORD *)(a1 + 56) )
    return (unsigned int)sub_180054FF0(a1);
  v5 = 0LL;
  v2 = OpenEventW(0x100000u, 0, *(LPCWSTR *)(a1 + 56));
  v5 = v2;
  v3 = v2 ? 0 : sub_1800B1F90();
  if ( v3 >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 64);
    v5 = 0LL;
    v3 = sub_1804FD4CC((char *)(a1 + 88), (__int64)v2, &v6);
  }
  sub_180142FFC(&v5);
  if ( v3 < 0 )
    return (unsigned int)sub_180054FF0(a1);
  return (unsigned int)v3;
}
