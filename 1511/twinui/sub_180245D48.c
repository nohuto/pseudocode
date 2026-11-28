/*
 * XREFs of sub_180245D48 @ 0x180245D48
 * Callers:
 *     sub_18023F690 @ 0x18023F690 (sub_18023F690.c)
 *     sub_18023F6D0 @ 0x18023F6D0 (sub_18023F6D0.c)
 *     sub_18023FEB0 @ 0x18023FEB0 (sub_18023FEB0.c)
 *     sub_180244150 @ 0x180244150 (sub_180244150.c)
 *     sub_1802444A0 @ 0x1802444A0 (sub_1802444A0.c)
 *     sub_180245CB0 @ 0x180245CB0 (sub_180245CB0.c)
 *     sub_180245DF4 @ 0x180245DF4 (sub_180245DF4.c)
 *     sub_180245EA0 @ 0x180245EA0 (sub_180245EA0.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_180246064 @ 0x180246064 (sub_180246064.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180237C8C @ 0x180237C8C (sub_180237C8C.c)
 */

__int64 __fastcall sub_180245D48(__int64 a1)
{
  int v1; // ebx
  RTL_SRWLOCK **v3; // r14
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v7; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 208) )
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 200), &v7);
    if ( !*(_BYTE *)(a1 + 208) )
    {
      v3 = (RTL_SRWLOCK **)(a1 + 216);
      sub_180008184((__int64 *)(a1 + 216));
      v1 = sub_180237C8C((__int64 *)(a1 + 216));
      if ( v1 >= 0 )
      {
        v4 = *v3;
        sub_1800D466C(*v3 + 17, &v6);
        sub_1800CE5C0((__int64 *)&v4[18], a1 + 80);
        sub_180133920(&v6);
        v1 = 0;
        *(_BYTE *)(a1 + 208) = 1;
      }
    }
    sub_180133920(&v7);
  }
  return (unsigned int)v1;
}
