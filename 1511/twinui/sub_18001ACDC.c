/*
 * XREFs of sub_18001ACDC @ 0x18001ACDC
 * Callers:
 *     sub_18001A620 @ 0x18001A620 (sub_18001A620.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001A944 @ 0x18001A944 (sub_18001A944.c)
 *     sub_18008BD40 @ 0x18008BD40 (sub_18008BD40.c)
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800C3ABC @ 0x1800C3ABC (sub_1800C3ABC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     sub_180135180 @ 0x180135180 (sub_180135180.c)
 *     sub_1801351B0 @ 0x1801351B0 (sub_1801351B0.c)
 *     sub_180135230 @ 0x180135230 (sub_180135230.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001ACDC(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rdi
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64); // rsi
  int v16; // eax
  __int64 v18; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v19[16]; // [rsp+28h] [rbp-48h] BYREF
  int v20; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21[2]; // [rsp+40h] [rbp-30h] BYREF
  int v22; // [rsp+50h] [rbp-20h] BYREF
  __int64 v23[3]; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  __int64 v25; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+58h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)(a1 + 48);
  v26 = 0LL;
  sub_18008C238(&v26);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v26);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0(retaddr, 271LL, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", (unsigned int)v9);
  }
  else
  {
    v25 = 0LL;
    sub_18012B434(&v25);
    v13 = sub_18008C148(v12, v11, &v25);
    v10 = v13;
    if ( v13 < 0 )
    {
      sub_1800E45D0(retaddr, 274LL, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", (unsigned int)v13);
    }
    else
    {
      sub_1801351B0(v19, v26);
      sub_180135230(v19, &v20);
      sub_180135180(v19, &v22);
      while ( 1 )
      {
        if ( v20 == v22 && v21[1] == v23[1] )
        {
          sub_180008184(v23);
          sub_180008184(v21);
          sub_18008C238(v19);
          sub_180007414(&v25);
          v10 = 0;
          *a4 = v25;
          goto LABEL_16;
        }
        v14 = v21[0];
        v18 = v21[0];
        if ( v21[0] )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21[0] + 8LL))(v21[0]);
        if ( sub_18001A944(a1, v14, a2, a3) )
        {
          v15 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 40LL);
          v16 = v15 == sub_18008BD40 ? sub_18008BD40(v25, v14) : v15(v25, v14);
          v10 = v16;
          if ( v16 < 0 )
            break;
        }
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        ++v20;
        sub_1800C3ABC(&v20);
      }
      sub_1800E45D0(retaddr, 280LL, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", (unsigned int)v16);
      sub_180008184(&v18);
      sub_180008184(v23);
      sub_180008184(v21);
      sub_18008C238(v19);
    }
LABEL_16:
    sub_18012B434(&v25);
  }
  sub_18008C238(&v26);
  return v10;
}
