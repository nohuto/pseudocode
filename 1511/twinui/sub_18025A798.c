/*
 * XREFs of sub_18025A798 @ 0x18025A798
 * Callers:
 *     sub_180244210 @ 0x180244210 (sub_180244210.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18025376C @ 0x18025376C (sub_18025376C.c)
 *     sub_180253BEC @ 0x180253BEC (sub_180253BEC.c)
 */

__int64 __fastcall sub_18025A798(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v11; // rcx
  int v12; // ebx
  RTL_SRWLOCK *v14; // [rsp+60h] [rbp+8h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 16), &v14);
  if ( *(_QWORD *)(a1 + 264)
    || (sub_180008184((__int64 *)(a1 + 264)), v12 = sub_18025376C(v11, (_QWORD *)(a1 + 264)), v12 >= 0) )
  {
    v12 = sub_180253BEC(a2, a3, a4, a5, a7, a6, *(_QWORD *)(a1 + 264));
  }
  sub_180133920(&v14);
  return (unsigned int)v12;
}
