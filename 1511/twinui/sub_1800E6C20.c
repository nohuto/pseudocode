/*
 * XREFs of sub_1800E6C20 @ 0x1800E6C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CDEA4 @ 0x1802CDEA4 (sub_1802CDEA4.c)
 *     sub_18054D750 @ 0x18054D750 (sub_18054D750.c)
 */

__int64 __fastcall sub_1800E6C20(__int64 a1, unsigned __int16 *a2, __int16 a3, __int64 a4)
{
  __int64 v7; // rax
  __int64 v8; // rsi
  DWORD CurrentThreadId; // ebx
  unsigned __int64 v10; // r8
  _DWORD *v11; // rcx
  signed __int64 *v12; // rsi
  signed __int64 v13; // rax
  __int64 v14; // rdx
  HRESULT v15; // ebx
  __int64 v17; // rdx
  __int64 v18; // rdx
  int v19; // r12d
  LONG lVal; // r15d
  __int64 v21; // rdx
  __int64 v22; // rdx
  int v23; // r9d
  int v24; // eax
  char v25; // si
  HRESULT v26; // eax
  LPVOID v27; // rdi
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v32; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  PROPVARIANT v34; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v35; // [rsp+60h] [rbp-A0h] BYREF
  PWSTR ppszOut; // [rsp+68h] [rbp-98h] BYREF
  __int64 v37; // [rsp+70h] [rbp-90h]
  __int64 v38; // [rsp+78h] [rbp-88h]
  PROPVARIANT pvar; // [rsp+80h] [rbp-80h] BYREF
  PROPVARIANT ppropvar; // [rsp+98h] [rbp-68h] BYREF
  PROPVARIANT propvar; // [rsp+B0h] [rbp-50h] BYREF
  PWSTR v42[3]; // [rsp+C8h] [rbp-38h] BYREF
  int v43; // [rsp+E0h] [rbp-20h] BYREF
  const char *v44; // [rsp+E8h] [rbp-18h]
  __int64 v45; // [rsp+F0h] [rbp-10h]
  char v46; // [rsp+F8h] [rbp-8h]
  _QWORD v47[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v48; // [rsp+110h] [rbp+10h]
  DWORD v49; // [rsp+118h] [rbp+18h]
  int *v50; // [rsp+120h] [rbp+20h]
  void *retaddr; // [rsp+158h] [rbp+58h]

  v7 = sub_1800E8500();
  v8 = qword_18075F670;
  v47[1] = v7;
  v46 = 0;
  v50 = &v43;
  v43 = 0;
  v44 = "AppsFolder_GetDisplayNameOf";
  v45 = 0LL;
  v47[0] = 0LL;
  v48 = 0LL;
  v49 = 0;
  if ( !qword_18075F670 )
    goto LABEL_83;
  CurrentThreadId = GetCurrentThreadId();
  v10 = CurrentThreadId % 0x14uLL;
  v11 = *(_DWORD **)(v8 + 8 * v10);
  v12 = (signed __int64 *)(v8 + 8 * v10);
  if ( !v11 )
  {
LABEL_5:
    v11 = malloc(0x18uLL);
    if ( v11 )
    {
      *(_QWORD *)v11 = 0LL;
      v11[2] = CurrentThreadId;
      *((_QWORD *)v11 + 2) = 0LL;
      _m_prefetchw(v12);
      do
      {
        v13 = *v12;
        *((_QWORD *)v11 + 2) = *v12;
      }
      while ( v13 != _InterlockedCompareExchange64(v12, (signed __int64)v11, v13) );
      goto LABEL_8;
    }
LABEL_83:
    v11 = 0LL;
    goto LABEL_8;
  }
  while ( v11[2] != CurrentThreadId )
  {
    v11 = (_DWORD *)*((_QWORD *)v11 + 2);
    if ( !v11 )
      goto LABEL_5;
  }
LABEL_8:
  v47[0] = v11;
  if ( v11 )
  {
    v48 = *(_QWORD *)v11;
    *(_QWORD *)v11 = v47;
    v49 = GetCurrentThreadId();
  }
  if ( !a4 )
  {
    v15 = -2147467261;
    sub_180145174(retaddr, 535LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", 2147500035LL);
    goto LABEL_27;
  }
  if ( (a3 & 0x8000) == 0 )
  {
    v37 = -1LL;
    v38 = -1LL;
    ppszOut = 0LL;
    if ( a2
      && *a2 >= 0x16u
      && *(_DWORD *)(a2 + 3) == 1397772353
      && (v17 = a2[5], *a2 >= (unsigned __int64)(v17 + 22))
      && a2 != (unsigned __int16 *)-14LL
      && *(_DWORD *)(a2 + 7) == 3 )
    {
      v15 = -2147024809;
      memset(&propvar, 0, sizeof(propvar));
      if ( (_WORD)v17 )
      {
        if ( a2 != (unsigned __int16 *)-22LL )
        {
          v15 = PSGetPropertyFromPropertyStorage((PCUSERIALIZEDPROPSTORAGE)(a2 + 11), v17, &rpkey, &propvar);
          if ( v15 >= 0 && !propvar.vt )
            v15 = -2147023288;
        }
      }
      if ( v15 >= 0 )
        v15 = PropVariantToStringAlloc(&propvar, &ppszOut);
      PropVariantClear(&propvar);
      if ( v15 >= 0 )
      {
        v42[1] = (PWSTR)-1LL;
        v42[2] = (PWSTR)-1LL;
        v42[0] = 0LL;
        if ( *a2 >= 0x16u
          && *(_DWORD *)(a2 + 3) == 1397772353
          && (v18 = a2[5], *a2 >= (unsigned __int64)(v18 + 22))
          && *(_DWORD *)(a2 + 7) == 3 )
        {
          v15 = -2147024809;
          memset(&pvar, 0, sizeof(pvar));
          if ( (_WORD)v18 )
          {
            if ( a2 != (unsigned __int16 *)-22LL )
            {
              v15 = PSGetPropertyFromPropertyStorage((PCUSERIALIZEDPROPSTORAGE)(a2 + 11), v18, &stru_1805F66C0, &pvar);
              if ( v15 >= 0 && !pvar.vt )
                v15 = -2147023288;
            }
          }
          if ( v15 >= 0 )
            v15 = PropVariantToStringAlloc(&pvar, v42);
          PropVariantClear(&pvar);
          if ( v15 >= 0 )
          {
            v19 = 0;
            lVal = 0;
            if ( *a2 >= 0x16u && *(_DWORD *)(a2 + 3) == 1397772353 )
            {
              v21 = a2[5];
              if ( *a2 >= (unsigned __int64)(v21 + 22) && *(_DWORD *)(a2 + 7) == 3 )
              {
                v15 = 0;
                memset(&v34, 0, sizeof(v34));
                if ( (_WORD)v21
                  && a2 != (unsigned __int16 *)-22LL
                  && PSGetPropertyFromPropertyStorage((PCUSERIALIZEDPROPSTORAGE)(a2 + 11), v21, &stru_1805F5E08, &v34) >= 0
                  && v34.vt == 19 )
                {
                  lVal = v34.lVal;
                }
                memset(&v34, 0, sizeof(v34));
                if ( *a2 >= 0x16u && *(_DWORD *)(a2 + 3) == 1397772353 )
                {
                  v22 = a2[5];
                  if ( *a2 >= (unsigned __int64)(v22 + 22)
                    && (_WORD)v22
                    && a2 != (unsigned __int16 *)-22LL
                    && PSGetPropertyFromPropertyStorage((PCUSERIALIZEDPROPSTORAGE)(a2 + 11), v22, &stru_1805F60B0, &v34) >= 0
                    && v34.vt == 19
                    && v34.lVal )
                  {
                    v19 = 1;
                  }
                }
                PropVariantClear(&v34);
                v24 = dword_18076071C;
                v25 = 1;
                if ( !dword_18076071C )
                {
                  dword_18076071C = 1;
                  v31 = 0;
                  if ( (int)sub_180128CF0(
                              -2147483646,
                              (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                              (unsigned int)L"DisableImmersiveShortcuts",
                              v23,
                              (__int64)&v31) >= 0
                    && !v31 )
                  {
                    dword_18076071C = 2;
                    goto LABEL_95;
                  }
                  v24 = dword_18076071C;
                }
                if ( v24 == 1 )
                {
LABEL_72:
                  if ( v15 < 0 || v25 )
                  {
                    v15 = 0;
                    *(_QWORD *)(a4 + 8) = ppszOut;
                    ppszOut = 0LL;
                    v38 = 0LL;
                    v37 = 0LL;
                  }
                  goto LABEL_75;
                }
LABEL_95:
                if ( !v19 && lVal )
                {
                  ppv = 0LL;
                  sub_180008184((__int64 *)&ppv);
                  v26 = CoCreateInstance(&stru_1805FE910, 0LL, 3u, &stru_1805FE900, &ppv);
                  v15 = v26;
                  if ( v26 < 0 )
                    sub_180145174(
                      retaddr,
                      569LL,
                      "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
                      (unsigned int)v26);
                  if ( v15 >= 0 )
                  {
                    v27 = ppv;
                    v32 = 0LL;
                    sub_1800CA7D0(&v32);
                    v28 = (*(__int64 (__fastcall **)(LPVOID, PWSTR, const IID *, __int64 *))(*(_QWORD *)v27 + 24LL))(
                            v27,
                            v42[0],
                            &stru_1805F6738,
                            &v32);
                    v15 = v28;
                    if ( v28 < 0 )
                      sub_180145174(
                        retaddr,
                        573LL,
                        "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
                        (unsigned int)v28);
                    if ( v15 >= 0 )
                    {
                      v29 = sub_18054D750(v32, &xmmword_1805F5D90, &v35);
                      v15 = v29;
                      if ( v29 < 0 )
                        sub_180145174(
                          retaddr,
                          577LL,
                          "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
                          (unsigned int)v29);
                      if ( v15 >= 0 && v35 && v35 != 6 )
                      {
                        v30 = sub_1802CDEA4(ppszOut, v35, a4 + 8);
                        v15 = v30;
                        if ( v30 < 0 )
                          sub_180145174(
                            retaddr,
                            582LL,
                            "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
                            (unsigned int)v30);
                        v25 = 0;
                      }
                    }
                    sub_1800CA7D0(&v32);
                  }
                  sub_180008184((__int64 *)&ppv);
                }
                goto LABEL_72;
              }
            }
            sub_180145174(retaddr, 555LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", 2147942487LL);
            v15 = -2147024809;
LABEL_75:
            if ( v42[0] )
              CoTaskMemFree(v42[0]);
            goto LABEL_77;
          }
        }
        else
        {
          v15 = -2147024809;
        }
        sub_180145174(retaddr, 550LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v15);
        goto LABEL_75;
      }
    }
    else
    {
      v15 = -2147024809;
    }
    sub_180145174(retaddr, 546LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v15);
LABEL_77:
    if ( ppszOut )
      CoTaskMemFree(ppszOut);
LABEL_79:
    if ( v15 < 0 )
      goto LABEL_27;
    goto LABEL_26;
  }
  *(_QWORD *)(a4 + 8) = 0LL;
  if ( !a2
    || *a2 < 0x16u
    || *(_DWORD *)(a2 + 3) != 1397772353
    || (v14 = a2[5], *a2 < (unsigned __int64)(v14 + 22))
    || a2 == (unsigned __int16 *)-14LL
    || *(_DWORD *)(a2 + 7) != 3 )
  {
    v15 = -2147024809;
LABEL_86:
    sub_180145174(retaddr, 541LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v15);
    goto LABEL_79;
  }
  v15 = -2147024809;
  memset(&ppropvar, 0, sizeof(ppropvar));
  if ( (_WORD)v14 )
  {
    if ( a2 != (unsigned __int16 *)-22LL )
    {
      v15 = PSGetPropertyFromPropertyStorage((PCUSERIALIZEDPROPSTORAGE)(a2 + 11), v14, &stru_1805F66C0, &ppropvar);
      if ( v15 >= 0 && !ppropvar.vt )
        v15 = -2147023288;
    }
  }
  if ( v15 >= 0 )
    v15 = PropVariantToStringAlloc(&ppropvar, (PWSTR *)(a4 + 8));
  PropVariantClear(&ppropvar);
  if ( v15 < 0 )
    goto LABEL_86;
LABEL_26:
  *(_DWORD *)a4 = 0;
LABEL_27:
  sub_1800E85E0(&v43);
  return (unsigned int)v15;
}
