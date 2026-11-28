/*
 * XREFs of sub_1803D90E0 @ 0x1803D90E0
 * Callers:
 *     sub_1803D3D44 @ 0x1803D3D44 (sub_1803D3D44.c)
 * Callees:
 *     sub_180101BA8 @ 0x180101BA8 (sub_180101BA8.c)
 *     sub_180101BCC @ 0x180101BCC (sub_180101BCC.c)
 *     sub_1803D5E9C @ 0x1803D5E9C (sub_1803D5E9C.c)
 */

__int64 __fastcall sub_1803D90E0(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // r10
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 104) != a2 )
  {
    v7 = a2;
    sub_180101BCC(&v7);
    v7 = *(_QWORD *)(a1 + 104);
    *(_QWORD *)(a1 + 104) = v5;
    sub_180101BA8(&v7);
  }
  sub_1803D5E9C((__int64 *)(a1 + 112), a3);
  return 0LL;
}
