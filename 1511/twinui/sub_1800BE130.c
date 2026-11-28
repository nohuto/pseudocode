/*
 * XREFs of sub_1800BE130 @ 0x1800BE130
 * Callers:
 *     sub_18003E83C @ 0x18003E83C (sub_18003E83C.c)
 *     sub_1800BE490 @ 0x1800BE490 (sub_1800BE490.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800BD950 @ 0x1800BD950 (sub_1800BD950.c)
 *     sub_1800BDBE0 @ 0x1800BDBE0 (sub_1800BDBE0.c)
 *     sub_1800BE05C @ 0x1800BE05C (sub_1800BE05C.c)
 *     sub_1800C3A70 @ 0x1800C3A70 (sub_1800C3A70.c)
 *     sub_1800C3ABC @ 0x1800C3ABC (sub_1800C3ABC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180135180 @ 0x180135180 (sub_180135180.c)
 *     sub_1801351B0 @ 0x1801351B0 (sub_1801351B0.c)
 *     sub_180135230 @ 0x180135230 (sub_180135230.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BE130(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v5; // eax
  unsigned int v6; // edi
  char (__fastcall *v7)(__int64, __int64, _QWORD *); // r14
  __int64 v8; // rbx
  char v9; // al
  int v10; // eax
  __int64 (__fastcall *v12)(__int64, __int64, __int64); // r14
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  volatile signed __int32 *v16[2]; // [rsp+20h] [rbp-40h] BYREF
  int v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18[2]; // [rsp+38h] [rbp-28h] BYREF
  int v19; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20[2]; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v22; // [rsp+90h] [rbp+30h] BYREF
  volatile signed __int32 *v23; // [rsp+A0h] [rbp+40h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  v23 = 0LL;
  sub_18008C238(&v23);
  v5 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v2 + 24LL))(v2, &v23);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0(retaddr, 453LL, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", (unsigned int)v5);
  }
  else
  {
    sub_1801351B0(v16, v23);
    sub_180135230(v16, &v17);
    sub_180135180(v16, &v19);
    while ( 1 )
    {
      if ( v17 == v19 && v18[1] == v20[1] )
      {
        sub_180008184(v20);
        sub_180008184(v18);
        sub_18008C238(v16);
        v6 = 0;
        goto LABEL_11;
      }
      sub_1800C3A70(&v17, &v22);
      v7 = *(char (__fastcall **)(__int64, __int64, _QWORD *))(**(_QWORD **)(a1 + 64) + 72LL);
      v8 = v22;
      if ( v7 == sub_1800BD950 )
        v9 = sub_1800BD950(*(_QWORD *)(a1 + 64), v22, *(_QWORD **)(a1 + 48));
      else
        v9 = v7(*(_QWORD *)(a1 + 64), v22, *(_QWORD **)(a1 + 48));
      if ( v9 )
      {
        v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(**(_QWORD **)(a1 + 64) + 40LL);
        v13 = v12 == sub_1800BDBE0 ? sub_1800BDBE0(*(_QWORD *)(a1 + 64), v8, a2) : v12(*(_QWORD *)(a1 + 64), v8, a2);
        v6 = v13;
        if ( v13 < 0 )
        {
          v14 = (unsigned int)v13;
          v15 = 458LL;
          goto LABEL_20;
        }
      }
      v10 = sub_1800BE05C(a1, v8, a2);
      v6 = v10;
      if ( v10 < 0 )
        break;
      sub_180008184(&v22);
      ++v17;
      sub_1800C3ABC(&v17);
    }
    v14 = (unsigned int)v10;
    v15 = 460LL;
LABEL_20:
    sub_1800E45D0(retaddr, v15, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v14);
    sub_180008184(&v22);
    sub_180008184(v20);
    sub_180008184(v18);
    sub_18008C238(v16);
  }
LABEL_11:
  sub_18008C238(&v23);
  return v6;
}
