/*
 * XREFs of sub_180016718 @ 0x180016718
 * Callers:
 *     sub_180016D94 @ 0x180016D94 (sub_180016D94.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180040F30 @ 0x180040F30 (sub_180040F30.c)
 *     sub_1800484A0 @ 0x1800484A0 (sub_1800484A0.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800BE540 @ 0x1800BE540 (sub_1800BE540.c)
 *     sub_1800C02B0 @ 0x1800C02B0 (sub_1800C02B0.c)
 *     sub_1800C3A70 @ 0x1800C3A70 (sub_1800C3A70.c)
 *     sub_1800C3ABC @ 0x1800C3ABC (sub_1800C3ABC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_180135180 @ 0x180135180 (sub_180135180.c)
 *     sub_1801351B0 @ 0x1801351B0 (sub_1801351B0.c)
 *     sub_180135230 @ 0x180135230 (sub_180135230.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180016718(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v6)(__int64, __int64 *); // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdi
  int v10; // eax
  __int64 (__fastcall *v11)(__int64, __int64, int *); // rsi
  __int64 v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-60h] BYREF
  __int64 v15; // [rsp+28h] [rbp-58h] BYREF
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v17[16]; // [rsp+38h] [rbp-48h] BYREF
  int v18; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19[2]; // [rsp+50h] [rbp-30h] BYREF
  int v20; // [rsp+60h] [rbp-20h] BYREF
  __int64 v21[3]; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]
  int v23; // [rsp+B0h] [rbp+30h] BYREF
  int v24; // [rsp+C0h] [rbp+40h] BYREF
  int v25; // [rsp+C8h] [rbp+48h] BYREF

  *a3 = 0LL;
  v4 = *(_QWORD *)(a1 + 312);
  v15 = 0LL;
  sub_1800FC0EC(&v15);
  v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL);
  if ( (char *)v6 == (char *)sub_1800BE540 )
    v7 = sub_1800BE540(v4, &v15);
  else
    v7 = v6(v4, &v15);
  v8 = v7;
  if ( v7 >= 0 )
  {
    sub_1801351B0(v17, a2);
    sub_180135230(v17, &v18);
    sub_180135180(v17, &v20);
    while ( 1 )
    {
      if ( v18 == v20 && v19[1] == v21[1] )
      {
        sub_180008184(v21);
        sub_180008184(v19);
        sub_18008C238(v17);
        v8 = -2147023728;
        goto LABEL_18;
      }
      sub_1800C3A70(&v18, &v16);
      v9 = v16;
      if ( (unsigned __int8)sub_180040F30(v16) )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v24);
        if ( v10 < 0 )
        {
          v13 = 1740LL;
LABEL_24:
          sub_180145174(retaddr, v13, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v10);
          goto LABEL_19;
        }
        if ( !v24 )
          goto LABEL_19;
        v11 = *(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v15 + 24LL);
        if ( (char *)v11 == (char *)sub_1800C02B0 )
          v10 = sub_1800C02B0(v15, v9, &v23);
        else
          v10 = v11(v15, v9, &v23);
        if ( v10 < 0 )
        {
          v13 = 1742LL;
          goto LABEL_24;
        }
        if ( v23 )
        {
          v14 = 0LL;
          sub_1800484A0(&v14);
          if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v9 + 80LL))(v9, &unk_1805F5C48, &v14) >= 0
            && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 32LL))(v14, &v25) >= 0
            && v25 != 1 )
          {
            sub_180007414(&v16);
            *a3 = v9;
            sub_1800484A0(&v14);
            sub_180008184(&v16);
            sub_180008184(v21);
            sub_180008184(v19);
            sub_18008C238(v17);
            v8 = 0;
            goto LABEL_18;
          }
          sub_1800484A0(&v14);
        }
      }
LABEL_19:
      sub_180008184(&v16);
      ++v18;
      sub_1800C3ABC(&v18);
    }
  }
  sub_1800E45D0(retaddr, 1732LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v7);
LABEL_18:
  sub_1800FC0EC(&v15);
  return v8;
}
