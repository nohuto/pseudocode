/*
 * XREFs of sub_180016D94 @ 0x180016D94
 * Callers:
 *     sub_180016FB8 @ 0x180016FB8 (sub_180016FB8.c)
 *     sub_1800D88E0 @ 0x1800D88E0 (sub_1800D88E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180015C40 @ 0x180015C40 (sub_180015C40.c)
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_180016718 @ 0x180016718 (sub_180016718.c)
 *     sub_180016914 @ 0x180016914 (sub_180016914.c)
 *     sub_180016B44 @ 0x180016B44 (sub_180016B44.c)
 *     sub_1800170A4 @ 0x1800170A4 (sub_1800170A4.c)
 *     sub_180018F40 @ 0x180018F40 (sub_180018F40.c)
 *     sub_180040780 @ 0x180040780 (sub_180040780.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180016D94(IUnknown *punkSite, unsigned int a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  HRESULT v6; // eax
  int v7; // eax
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, void *, __int64, __int64 *); // rsi
  int v10; // eax
  int v11; // eax
  __int64 (__fastcall *v12)(_QWORD, void *, void **); // r14
  int v13; // eax
  int v14; // eax
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 (__fastcall ***v18)(_QWORD, void *, void **); // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  void *v21; // [rsp+48h] [rbp-8h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v23; // [rsp+80h] [rbp+30h] BYREF
  __int64 v24; // [rsp+90h] [rbp+40h] BYREF
  void *ppvOut; // [rsp+98h] [rbp+48h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService((IUnknown *)punkSite[1].__vftable, &stru_1805F6A78, &stru_1805F6A88, &ppvOut);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 1266LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v4);
    goto LABEL_19;
  }
  v21 = 0LL;
  sub_1800CA7D0(&v21);
  v6 = IUnknown_QueryService((IUnknown *)punkSite[1].__vftable, &stru_1805F4CD8, &stru_1805F4CD8, &v21);
  v5 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(retaddr, 1269LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v6);
    goto LABEL_18;
  }
  v23 = 0LL;
  sub_18008C238(&v23);
  v7 = sub_180016B44((__int64)punkSite, (__int64)ppvOut, (__int64)&v23);
  v5 = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0(retaddr, 1272LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v7);
    goto LABEL_17;
  }
  v20 = 0LL;
  sub_180008184(&v20);
  sub_180016718((__int64)punkSite, v23, &v20);
  v19 = 0LL;
  sub_180008184(&v19);
  sub_180016914((__int64)punkSite, &v19);
  v24 = 0LL;
  v8 = v21;
  sub_18008C238(&v24);
  v9 = *(__int64 (__fastcall **)(void *, void *, __int64, __int64 *))(*(_QWORD *)v8 + 24LL);
  if ( (char *)v9 == (char *)sub_180018F40 )
    v10 = sub_180018F40(v8, ppvOut, v23, &v24);
  else
    v10 = v9(v8, ppvOut, v23, &v24);
  v5 = v10;
  if ( v10 < 0 )
  {
    sub_1800E45D0(retaddr, 1288LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v10);
    goto LABEL_16;
  }
  v18 = 0LL;
  sub_180008184((__int64 *)&v18);
  v11 = sub_180015C40(punkSite, &qword_180602E30, (__int64)&unk_1805FD690, &v18);
  v5 = v11;
  if ( v11 < 0 )
  {
    v16 = 1292LL;
LABEL_29:
    v17 = (unsigned int)v11;
    goto LABEL_30;
  }
  v12 = (*v18)[5];
  if ( (char *)v12 == (char *)sub_180040780 )
    v13 = sub_180040780((_DWORD)v18, v20, v19, v24, a2 & 1);
  else
    v13 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, void **), __int64, __int64, __int64, unsigned int))v12)(
            v18,
            v20,
            v19,
            v24,
            a2 & 1);
  v5 = v13;
  if ( v13 >= 0 )
  {
    v11 = sub_180015F2C((__int64)punkSite, v18);
    v5 = v11;
    if ( v11 >= 0 )
    {
      v14 = sub_1800170A4(punkSite, v23, a2);
      if ( v14 < 0 )
        sub_180145174(retaddr, 1301LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v14);
      v5 = 0;
      goto LABEL_15;
    }
    v16 = 1297LL;
    goto LABEL_29;
  }
  v17 = (unsigned int)v13;
  v16 = 1296LL;
LABEL_30:
  sub_1800E45D0(retaddr, v16, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v17);
LABEL_15:
  sub_180008184((__int64 *)&v18);
LABEL_16:
  sub_18008C238(&v24);
  sub_180008184(&v19);
  sub_180008184(&v20);
LABEL_17:
  sub_18008C238(&v23);
LABEL_18:
  sub_1800CA7D0(&v21);
LABEL_19:
  sub_180008184((__int64 *)&ppvOut);
  return v5;
}
