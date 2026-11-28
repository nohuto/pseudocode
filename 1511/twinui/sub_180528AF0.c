/*
 * XREFs of sub_180528AF0 @ 0x180528AF0
 * Callers:
 *     sub_1800BE320 @ 0x1800BE320 (sub_1800BE320.c)
 *     sub_180528860 @ 0x180528860 (sub_180528860.c)
 *     sub_180528A38 @ 0x180528A38 (sub_180528A38.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800BE05C @ 0x1800BE05C (sub_1800BE05C.c)
 *     sub_1800C3A70 @ 0x1800C3A70 (sub_1800C3A70.c)
 *     sub_1800C3ABC @ 0x1800C3ABC (sub_1800C3ABC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180135180 @ 0x180135180 (sub_180135180.c)
 *     sub_1801351B0 @ 0x1801351B0 (sub_1801351B0.c)
 *     sub_180135230 @ 0x180135230 (sub_180135230.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180528AF0(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  int v5; // eax
  int v6; // ebx
  int v7; // edx
  volatile signed __int32 *v9[2]; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11[2]; // [rsp+38h] [rbp-28h] BYREF
  int v12; // [rsp+48h] [rbp-18h] BYREF
  __int64 v13[2]; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v15; // [rsp+98h] [rbp+38h] BYREF
  volatile signed __int32 *v16; // [rsp+A0h] [rbp+40h] BYREF

  v3 = 0;
  v16 = 0LL;
  sub_18008C238(&v16);
  if ( (*(int (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)a2 + 344LL))(a2, &v16) >= 0 )
  {
    sub_1801351B0((__int64)v9, (__int64)v16);
    sub_180135230((__int64)v9, (__int64)&v10);
    sub_180135180((__int64)v9, (__int64)&v12);
    while ( 1 )
    {
      if ( v10 == v12 && v11[1] == v13[1] )
      {
        sub_180008184(v13);
        sub_180008184(v11);
        sub_18008C238(v9);
        goto LABEL_12;
      }
      sub_1800C3A70((__int64)&v10, &v15);
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 96LL))(
             *(_QWORD *)(a1 + 64),
             v15,
             a2);
      v6 = v5;
      if ( v5 < 0 )
        break;
      v5 = sub_1800BE05C(a1, v15, *(_QWORD *)(a1 + 104));
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 154;
        goto LABEL_11;
      }
      sub_180008184(&v15);
      ++v10;
      sub_1800C3ABC((__int64)&v10);
    }
    v7 = 153;
LABEL_11:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v5);
    sub_180008184(&v15);
    sub_180008184(v13);
    sub_180008184(v11);
    sub_18008C238(v9);
    v3 = v6;
  }
LABEL_12:
  sub_18008C238(&v16);
  return v3;
}
