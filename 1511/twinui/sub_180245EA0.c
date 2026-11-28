/*
 * XREFs of sub_180245EA0 @ 0x180245EA0
 * Callers:
 *     sub_180240060 @ 0x180240060 (sub_180240060.c)
 *     sub_180241F70 @ 0x180241F70 (sub_180241F70.c)
 *     sub_180245968 @ 0x180245968 (sub_180245968.c)
 *     sub_180245A40 @ 0x180245A40 (sub_180245A40.c)
 *     sub_1802467FC @ 0x1802467FC (sub_1802467FC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180237D2C @ 0x180237D2C (sub_180237D2C.c)
 *     sub_180245D48 @ 0x180245D48 (sub_180245D48.c)
 *     sub_1802501C8 @ 0x1802501C8 (sub_1802501C8.c)
 */

__int64 __fastcall sub_180245EA0(__int64 a1)
{
  bool v2; // bl
  int v3; // esi
  _QWORD *v4; // r14
  RTL_SRWLOCK *v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v3 = sub_180245D48(a1);
  if ( v3 >= 0 && !*(_BYTE *)(a1 + 672) )
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 664), &v6);
    if ( !*(_BYTE *)(a1 + 672) )
    {
      v4 = (_QWORD *)(a1 + 680);
      sub_180008184((__int64 *)(a1 + 680));
      v3 = sub_180237D2C((__int64 *)(a1 + 680));
      if ( v3 >= 0 )
      {
        sub_1800CE5C0((__int64 *)(*v4 + 48LL), a1 + 80);
        v3 = sub_1802501C8(*v4, a1 + 160);
        v2 = v3 >= 0;
      }
      *(_BYTE *)(a1 + 672) = v2;
    }
    sub_180133920(&v6);
  }
  return (unsigned int)v3;
}
