/*
 * XREFs of sub_180258C8C @ 0x180258C8C
 * Callers:
 *     sub_180258550 @ 0x180258550 (sub_180258550.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_180256040 @ 0x180256040 (sub_180256040.c)
 *     sub_1802569A0 @ 0x1802569A0 (sub_1802569A0.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_180258C8C(__int64 a1, _QWORD *a2, __int64 a3, int a4, char a5)
{
  __int64 v5; // rbx
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // r15
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h]
  __int64 v17; // [rsp+30h] [rbp-10h]
  __int64 (__fastcall ***v18)(_QWORD, void *, __int64 *); // [rsp+60h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a1 + 168);
  v7 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))a2[3];
  v18 = 0LL;
  sub_180008184((__int64 *)&v18);
  v11 = sub_1802569A0(v5, a3, a4, (__int64 *)&v18);
  if ( v11 >= 0 )
    v11 = sub_180256040(v10, v18, v7);
  sub_180008184((__int64 *)&v18);
  if ( v11 >= 0 && a5 )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v11 = sub_1800C58B0((__int64)&v15, a3, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v11 >= 0 )
    {
      v12 = a2[5];
      v11 = 0;
      if ( v12 != a2[7] || (v11 = sub_18051ECDC(a2 + 4, v12 + 1), v11 >= 0) )
      {
        v13 = (_QWORD *)(a2[4] + 8 * a2[5]++);
        if ( v13 )
          *v13 = v15;
      }
      if ( v11 >= 0 )
      {
        v15 = 0LL;
        v17 = 0LL;
        v16 = 0LL;
      }
    }
    sub_1800C57DC((__int64)&v15);
  }
  return (unsigned int)v11;
}
