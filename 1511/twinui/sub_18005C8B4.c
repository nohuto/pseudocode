/*
 * XREFs of sub_18005C8B4 @ 0x18005C8B4
 * Callers:
 *     sub_18000E150 @ 0x18000E150 (sub_18000E150.c)
 *     sub_18000E42C @ 0x18000E42C (sub_18000E42C.c)
 *     sub_18000EB60 @ 0x18000EB60 (sub_18000EB60.c)
 *     sub_18000EC70 @ 0x18000EC70 (sub_18000EC70.c)
 *     sub_1800ABDC8 @ 0x1800ABDC8 (sub_1800ABDC8.c)
 *     ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DO@Z @ 0x180298428 (-do_put@-$money_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$ostreamb.c)
 * Callees:
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800AE6D0 @ 0x1800AE6D0 (sub_1800AE6D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F2F30 @ 0x1800F2F30 (sub_1800F2F30.c)
 *     sub_1800F2F80 @ 0x1800F2F80 (sub_1800F2F80.c)
 *     sub_1800F31B0 @ 0x1800F31B0 (sub_1800F31B0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18005C8B4(__int64 a1, __int64 a2, _OWORD *a3, _DWORD *a4, bool *a5, _OWORD *a6, _QWORD *a7)
{
  int v9; // eax
  unsigned int v10; // edi
  __int64 (__fastcall *v11)(__int64, IUnknown **); // rbx
  int v12; // eax
  int v13; // eax
  HRESULT v14; // eax
  void *v15; // rbx
  __int64 (__fastcall *v16)(void *, int *); // rdi
  int v17; // eax
  __int64 (__fastcall *v18)(void *, __int128 *); // rdi
  int v19; // eax
  __int64 (__fastcall *v20)(void *, __int128 *); // rdi
  int v21; // eax
  LANGID ThreadUILanguage; // ax
  void *v23; // rsi
  IUnknown *v24; // rsi
  __int64 v25; // rsi
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // rdx
  IUnknown *punk; // [rsp+28h] [rbp-61h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-59h] BYREF
  __int64 v33; // [rsp+38h] [rbp-51h] BYREF
  int v34; // [rsp+40h] [rbp-49h] BYREF
  __int128 v35; // [rsp+48h] [rbp-41h] BYREF
  bool *v36; // [rsp+58h] [rbp-31h]
  __int64 v37; // [rsp+60h] [rbp-29h]
  __int128 v38; // [rsp+68h] [rbp-21h] BYREF
  __int128 v39; // [rsp+78h] [rbp-11h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+47h]

  v37 = -2LL;
  v36 = a5;
  v35 = 0uLL;
  *a3 = 0uLL;
  *a4 = 3;
  *a5 = 0;
  if ( a6 )
  {
    v35 = 0uLL;
    *a6 = 0uLL;
  }
  if ( a7 )
    *a7 = 0LL;
  v33 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         &stru_1805EF3B8,
         &stru_1805EED90,
         &v33);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0(retaddr, 278LL, "shell\\twinui\\experiencemanagers\\lib\\utils.cpp", (unsigned int)v9);
    goto LABEL_29;
  }
  punk = 0LL;
  v11 = *(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v33 + 152LL);
  if ( (char *)v11 == (char *)sub_1800AE6D0 )
    v12 = sub_1800AE6D0(v33, &punk);
  else
    v12 = v11(v33, &punk);
  v10 = v12;
  if ( v12 < 0 )
  {
    v27 = (unsigned int)v12;
    v28 = 281LL;
  }
  else
  {
    v13 = ((__int64 (__fastcall *)(IUnknown *, __int128 *))punk->__vftable[1].Release)(punk, &v35);
    v10 = v13;
    if ( v13 >= 0 )
    {
      ppvOut = 0LL;
      v14 = IUnknown_QueryService(punk, &stru_1805EF230, &stru_1805EEC90, &ppvOut);
      v10 = v14;
      if ( v14 < 0 )
      {
        v29 = (unsigned int)v14;
        v30 = 287LL;
      }
      else
      {
        v15 = ppvOut;
        v16 = *(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 80LL);
        if ( (char *)v16 == (char *)sub_1800F31B0 )
        {
          v17 = sub_1800F31B0(ppvOut, &v34);
        }
        else
        {
          v17 = v16(ppvOut, &v34);
          v15 = ppvOut;
        }
        v10 = v17;
        if ( v17 < 0 )
        {
          v30 = 290LL;
        }
        else
        {
          v18 = *(__int64 (__fastcall **)(void *, __int128 *))(*(_QWORD *)v15 + 112LL);
          if ( (char *)v18 == (char *)sub_1800F2F80 )
          {
            v19 = sub_1800F2F80(v15, &v39);
          }
          else
          {
            v19 = v18(v15, &v39);
            v15 = ppvOut;
          }
          v10 = v19;
          if ( v19 < 0 )
          {
            v30 = 293LL;
          }
          else
          {
            v20 = *(__int64 (__fastcall **)(void *, __int128 *))(*(_QWORD *)v15 + 152LL);
            if ( (char *)v20 == (char *)sub_1800F2F30 )
              v21 = sub_1800F2F30(v15, &v38);
            else
              v21 = v20(v15, &v38);
            v10 = v21;
            if ( v21 >= 0 )
            {
              *a3 = v38;
              *a4 = v34;
              ThreadUILanguage = GetThreadUILanguage();
              *v36 = (unsigned int)sub_18005CB94(ThreadUILanguage) != 0;
              if ( a6 )
                *a6 = v39;
              if ( a7 )
                *a7 = v35;
              v10 = 0;
              goto LABEL_25;
            }
            v30 = 296LL;
          }
        }
        v29 = v10;
      }
      sub_1800E45D0(retaddr, v30, "shell\\twinui\\experiencemanagers\\lib\\utils.cpp", v29);
LABEL_25:
      v23 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
      }
      goto LABEL_27;
    }
    v27 = (unsigned int)v13;
    v28 = 284LL;
  }
  sub_1800E45D0(retaddr, v28, "shell\\twinui\\experiencemanagers\\lib\\utils.cpp", v27);
LABEL_27:
  v24 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v24->Release)(v24);
  }
LABEL_29:
  v25 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  return v10;
}
