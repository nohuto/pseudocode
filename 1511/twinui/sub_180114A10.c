/*
 * XREFs of sub_180114A10 @ 0x180114A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002CB40 @ 0x18002CB40 (sub_18002CB40.c)
 *     sub_180046170 @ 0x180046170 (sub_180046170.c)
 *     sub_18004A460 @ 0x18004A460 (sub_18004A460.c)
 *     sub_18004B388 @ 0x18004B388 (sub_18004B388.c)
 *     sub_180062C40 @ 0x180062C40 (sub_180062C40.c)
 *     sub_180062EA0 @ 0x180062EA0 (sub_180062EA0.c)
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 *     sub_180063A50 @ 0x180063A50 (sub_180063A50.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F9590 @ 0x1800F9590 (sub_1800F9590.c)
 *     sub_1800FBBC0 @ 0x1800FBBC0 (sub_1800FBBC0.c)
 *     sub_180106060 @ 0x180106060 (sub_180106060.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     sub_18010F984 @ 0x18010F984 (sub_18010F984.c)
 *     sub_18010FA18 @ 0x18010FA18 (sub_18010FA18.c)
 *     sub_180110FA0 @ 0x180110FA0 (sub_180110FA0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_180113F60 @ 0x180113F60 (sub_180113F60.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     sub_18013AEAC @ 0x18013AEAC (sub_18013AEAC.c)
 *     sub_18013AED8 @ 0x18013AED8 (sub_18013AED8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180114A10(_RTL_CRITICAL_SECTION *a1, IUnknown *a2, char a3, __int64 a4)
{
  __int64 v7; // rsi
  _QWORD *v8; // rax
  char v9; // r12
  int v10; // eax
  int v11; // ebx
  IUnknown v12; // rax
  int v13; // eax
  __int64 (__fastcall *v14)(__int64, _DWORD *, int); // rdi
  int v15; // eax
  __int64 v16; // rdi
  BOOL v17; // ebx
  __int64 (__fastcall *v18)(__int64, int, unsigned int); // r14
  unsigned int v19; // r8d
  __int64 (__fastcall *v20)(__int64); // rdi
  int v21; // eax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64); // rdi
  int v24; // eax
  unsigned int v25; // r14d
  __int64 (__fastcall *v26)(__int64, __int64); // rdi
  _QWORD *(__fastcall *v28)(__int64, __int64 *); // rdi
  _QWORD *v29; // rax
  int v30; // eax
  char v31; // bl
  void *v32; // rbx
  __int64 (__fastcall *v33)(__int64, __int64, __int64, __int64 *); // rdi
  __int64 (__fastcall *v34)(__int64, int, __int64); // r14
  int v35; // eax
  BOOL v36; // ebx
  int v37; // edx
  int v38; // edx
  int v39; // r9d
  __int64 v40; // r8
  int v41; // edx
  void *ppvOut; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v43; // [rsp+28h] [rbp-D8h] BYREF
  int v44; // [rsp+30h] [rbp-D0h] BYREF
  char v45; // [rsp+34h] [rbp-CCh]
  __int64 v46; // [rsp+38h] [rbp-C8h] BYREF
  _RTL_CRITICAL_SECTION *v47; // [rsp+40h] [rbp-C0h] BYREF
  int v48; // [rsp+48h] [rbp-B8h]
  _QWORD v49[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v50[40]; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  v7 = (__int64)a1;
  if ( a1 )
    a1 = (_RTL_CRITICAL_SECTION *)((char *)a1 + 16);
  v47 = a1;
  v48 = sub_1801142CC(a1, (__int64)a2);
  v8 = sub_18010F8F8();
  sub_18010D3A4((__int64)v50, v8[1], (__int64)"ShowAltTab");
  v50[0] = off_180616910;
  sub_18013AED8(v50);
  v44 = *(_DWORD *)(v7 + 64);
  v45 = 0;
  sub_18010F984(&v44);
  ppvOut = 0LL;
  v9 = 1;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v10 = IUnknown_QueryService(a2, &guidService, &riid, &ppvOut);
  v11 = v10;
  if ( v10 < 0 )
  {
    v37 = 89;
  }
  else
  {
    v10 = sub_180106060(v7 + 96, (__int64)ppvOut);
    v11 = v10;
    if ( v10 >= 0 )
      goto LABEL_5;
    v37 = 90;
  }
  sub_1800E45D0((int)retaddr, v37, (int)"shell\\twinui\\multitaskingview\\lib\\BaseViewHost.h", v10);
LABEL_5:
  sub_1800CA7D0((__int64 *)&ppvOut);
  if ( v11 < 0 )
  {
    v38 = 155;
LABEL_49:
    v39 = v11;
    goto LABEL_50;
  }
  sub_1800B55AC((__int64 *)(v7 + 160), (__int64)a2);
  v12.__vftable = a2->__vftable;
  v49[0] = 0LL;
  v49[1] = 0LL;
  v13 = ((__int64 (__fastcall *)(IUnknown *, _QWORD *))v12.__vftable[3].Release)(a2, v49);
  v11 = v13;
  if ( v13 < 0 )
  {
    v39 = v13;
    v38 = 159;
LABEL_50:
    sub_1800E45D0((int)retaddr, v38, (int)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", v39);
    goto LABEL_51;
  }
  v14 = *(__int64 (__fastcall **)(__int64, _DWORD *, int))(**(_QWORD **)(v7 + 144) + 24LL);
  if ( v14 == sub_180062F30 )
    v15 = sub_180062F30(*(_QWORD *)(v7 + 144), v49, 3);
  else
    v15 = v14(*(_QWORD *)(v7 + 144), v49, 3);
  v11 = v15;
  if ( v15 < 0 )
  {
    v38 = 162;
    goto LABEL_49;
  }
  v43 = 0LL;
  if ( a4 )
  {
    ppvOut = 0LL;
    v28 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(**(_QWORD **)(v7 + 72) + 24LL);
    if ( v28 == sub_1800FBBC0 )
      v29 = sub_1800FBBC0(*(_QWORD *)(v7 + 72), &v46);
    else
      v29 = v28(*(_QWORD *)(v7 + 72), &v46);
    v30 = sub_18004B388((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v29, (__int64 *)&ppvOut);
    if ( v30 < 0 )
    {
      sub_180145174(retaddr, 171LL, "shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", (unsigned int)v30);
      v31 = 0;
    }
    else
    {
      v31 = 1;
    }
    sub_1800F9590(&v46);
    if ( v31 )
    {
      v32 = ppvOut;
      sub_180008184(&v43);
      v33 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v32 + 24LL);
      if ( v33 == sub_180046170 )
        sub_180046170((__int64)v32, a4, (__int64)&unk_180600FC0, &v43);
      else
        v33((__int64)v32, a4, (__int64)&unk_180600FC0, &v43);
    }
    sub_180008184((__int64 *)&ppvOut);
    if ( v43 )
    {
      v34 = *(__int64 (__fastcall **)(__int64, int, __int64))(**(_QWORD **)(v7 + 144) + 104LL);
      if ( v34 == sub_18002CB40 )
        v35 = sub_18002CB40(*(_QWORD *)(v7 + 144), 1, v43);
      else
        v35 = v34(*(_QWORD *)(v7 + 144), 1, v43);
      if ( v35 >= 0 )
      {
        v16 = *(_QWORD *)(v7 + 144);
        v36 = (a3 & 2) != 0;
        v18 = *(__int64 (__fastcall **)(__int64, int, unsigned int))(*(_QWORD *)v16 + 96LL);
        if ( v18 == sub_180062C40 )
        {
          v19 = v36 + 5;
          goto LABEL_13;
        }
        v40 = (unsigned int)(v36 + 5);
        goto LABEL_59;
      }
      sub_180145174(retaddr, 178LL, "shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", (unsigned int)v35);
    }
  }
  v16 = *(_QWORD *)(v7 + 144);
  v17 = (a3 & 2) != 0;
  v18 = *(__int64 (__fastcall **)(__int64, int, unsigned int))(*(_QWORD *)v16 + 96LL);
  if ( v18 == sub_180062C40 )
  {
    v19 = v17 + 7;
LABEL_13:
    sub_180062C40(v16, 1, v19);
    goto LABEL_14;
  }
  v40 = (unsigned int)(v17 + 7);
LABEL_59:
  v18(v16, 1, v40);
LABEL_14:
  v20 = *(__int64 (__fastcall **)(__int64))(**(_QWORD **)(v7 + 144) + 56LL);
  if ( v20 == sub_180063A50 )
    v21 = sub_180063A50(*(_QWORD *)(v7 + 144));
  else
    v21 = v20(*(_QWORD *)(v7 + 144));
  v11 = v21;
  if ( v21 < 0 )
  {
    v41 = 192;
  }
  else
  {
    v22 = *(_QWORD *)(v7 + 144);
    *(_BYTE *)(v7 + 112) = 1;
    v23 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 88LL);
    if ( v23 == sub_180062EA0 )
      v24 = sub_180062EA0(v22);
    else
      v24 = v23(v22);
    v11 = v24;
    if ( v24 >= 0 )
    {
      *(_BYTE *)(v7 + 184) = a3 & 1;
      if ( (a3 & 4) != 0 )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(v7 + 152) + 24LL))(*(_QWORD *)(v7 + 152)) )
        {
LABEL_66:
          sub_18004A460(v7);
LABEL_24:
          v9 = 0;
          sub_18010D850((__int64)v50, 0);
          v11 = 0;
          v45 = 1;
          goto LABEL_25;
        }
      }
      else if ( (a3 & 1) == 0 && GetAsyncKeyState(18) >= 0 )
      {
        goto LABEL_66;
      }
      v25 = *(_DWORD *)(v7 + 64);
      v26 = *(__int64 (__fastcall **)(__int64, __int64))(**(_QWORD **)(v7 + 88) + 24LL);
      if ( v26 == sub_180113F60 )
        sub_180113F60(*(_QWORD *)(v7 + 88), v25);
      else
        v26(*(_QWORD *)(v7 + 88), v25);
      goto LABEL_24;
    }
    v41 = 196;
  }
  sub_1800E45D0((int)retaddr, v41, (int)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", v11);
LABEL_25:
  sub_180008184(&v43);
  if ( v9 )
LABEL_51:
    sub_180110FA0((_RTL_CRITICAL_SECTION *)v7);
  sub_18010FA18(&v44);
  sub_18013AEAC(v50);
  sub_1801132E8((__int64)&v47);
  return (unsigned int)v11;
}
