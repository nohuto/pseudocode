/*
 * XREFs of sub_1800170A4 @ 0x1800170A4
 * Callers:
 *     sub_180016D94 @ 0x180016D94 (sub_180016D94.c)
 *     sub_180016FB8 @ 0x180016FB8 (sub_180016FB8.c)
 *     sub_1800D88E0 @ 0x1800D88E0 (sub_1800D88E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180012620 @ 0x180012620 (sub_180012620.c)
 *     sub_180016B44 @ 0x180016B44 (sub_180016B44.c)
 *     sub_180041124 @ 0x180041124 (sub_180041124.c)
 *     sub_180048F14 @ 0x180048F14 (sub_180048F14.c)
 *     sub_18004AF9C @ 0x18004AF9C (sub_18004AF9C.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800C3A70 @ 0x1800C3A70 (sub_1800C3A70.c)
 *     sub_1800C3ABC @ 0x1800C3ABC (sub_1800C3ABC.c)
 *     sub_1800DC800 @ 0x1800DC800 (sub_1800DC800.c)
 *     sub_1800DC870 @ 0x1800DC870 (sub_1800DC870.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180135180 @ 0x180135180 (sub_180135180.c)
 *     sub_1801351B0 @ 0x1801351B0 (sub_1801351B0.c)
 *     sub_180135230 @ 0x180135230 (sub_180135230.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800170A4(__int64 a1, __int64 a2, char a3)
{
  _BOOL8 (__fastcall *v5)(__int64, __int64); // rsi
  __int64 v6; // rdi
  BOOL v7; // eax
  int v8; // eax
  __int64 v9; // rbx
  void (__fastcall *v10)(__int64, _QWORD); // rsi
  void (__fastcall *v11)(__int64, __int128 *); // rsi
  unsigned int v12; // ebx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  void *ppvOut; // [rsp+20h] [rbp-59h] BYREF
  __int64 v18; // [rsp+28h] [rbp-51h] BYREF
  __int64 v19; // [rsp+30h] [rbp-49h] BYREF
  __int64 v20; // [rsp+38h] [rbp-41h] BYREF
  int v21; // [rsp+40h] [rbp-39h] BYREF
  __int64 v22[2]; // [rsp+48h] [rbp-31h] BYREF
  _BYTE v23[16]; // [rsp+58h] [rbp-21h] BYREF
  int v24; // [rsp+68h] [rbp-11h] BYREF
  __int64 v25[2]; // [rsp+70h] [rbp-9h] BYREF
  __int128 v26; // [rsp+80h] [rbp+7h] BYREF
  int v27; // [rsp+90h] [rbp+17h]
  int v28; // [rsp+94h] [rbp+1Bh]
  int v29; // [rsp+98h] [rbp+1Fh]
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v18 = 0LL;
  if ( !a2 )
  {
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v14 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6A78, &stru_1805F6A88, &ppvOut);
    v12 = v14;
    if ( v14 >= 0 )
    {
      sub_18008C238(&v18);
      v14 = sub_180016B44(a1, (__int64)ppvOut, (__int64)&v18);
      v12 = v14;
      if ( v14 >= 0 )
      {
        sub_180008184((__int64 *)&ppvOut);
        goto LABEL_3;
      }
      v15 = 1364LL;
    }
    else
    {
      v15 = 1363LL;
    }
    sub_1800E45D0(retaddr, v15, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v14);
    sub_180008184((__int64 *)&ppvOut);
    goto LABEL_19;
  }
  sub_18004AF9C(&v18);
LABEL_3:
  sub_1801351B0(v23, v18);
  sub_180135230(v23, &v21);
  sub_180135180(v23, &v24);
  while ( v21 != v24 || v22[1] != v25[1] )
  {
    sub_1800C3A70(&v21, &v20);
    v5 = *(_BOOL8 (__fastcall **)(__int64, __int64))(**(_QWORD **)(a1 + 192) + 168LL);
    v6 = v20;
    if ( v5 == sub_180012620 )
      v7 = sub_180012620(*(_QWORD *)(a1 + 192), v20);
    else
      v7 = v5(*(_QWORD *)(a1 + 192), v20);
    if ( !v7 )
    {
      v19 = 0LL;
      sub_180048F14(&v19);
      v8 = sub_180041124(&v19);
      if ( v8 < 0 )
      {
        v16 = 1375LL;
      }
      else
      {
        v9 = v19;
        v10 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 72LL);
        if ( (char *)v10 == (char *)sub_1800DC870 )
          sub_1800DC870(v19, 0LL);
        else
          v10(v19, 0LL);
        if ( (a3 & 1) != 0 )
        {
          v27 = 0;
          v26 = 0LL;
          v28 = 1;
          v29 = 1;
          v11 = *(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 104LL);
          if ( (char *)v11 == (char *)sub_1800DC800 )
            sub_1800DC800(v9, &v26);
          else
            v11(v9, &v26);
        }
        v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 296LL))(v6, v9);
        if ( v8 >= 0 )
          goto LABEL_15;
        v16 = 1388LL;
      }
      sub_180145174(retaddr, v16, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v8);
LABEL_15:
      sub_180048F14(&v19);
    }
    sub_180008184(&v20);
    ++v21;
    sub_1800C3ABC(&v21);
  }
  sub_180008184(v25);
  sub_180008184(v22);
  sub_18008C238(v23);
  v12 = 0;
LABEL_19:
  sub_18008C238(&v18);
  return v12;
}
