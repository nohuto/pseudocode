/*
 * XREFs of sub_1800E6550 @ 0x1800E6550
 * Callers:
 *     sub_18004C840 @ 0x18004C840 (sub_18004C840.c)
 *     sub_1800E6080 @ 0x1800E6080 (sub_1800E6080.c)
 *     sub_1800E6210 @ 0x1800E6210 (sub_1800E6210.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_1800E5724 @ 0x1800E5724 (sub_1800E5724.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_1801136D0 @ 0x1801136D0 (sub_1801136D0.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DE844 @ 0x1801DE844 (sub_1801DE844.c)
 *     sub_1802CF5B0 @ 0x1802CF5B0 (sub_1802CF5B0.c)
 *     sub_180550804 @ 0x180550804 (sub_180550804.c)
 */

__int64 __fastcall sub_1800E6550(__int64 a1, unsigned __int16 *a2, char a3, IID *a4, void **a5)
{
  void **v5; // rbx
  __int64 v9; // rax
  __int64 v10; // rdi
  HRESULT v11; // r14d
  DWORD CurrentThreadId; // ebx
  unsigned __int64 v13; // r8
  _QWORD *v14; // rcx
  signed __int64 *v15; // rdi
  signed __int32 v16; // r15d
  __int64 v17; // rdx
  HRESULT v18; // ebx
  IUnknown *v19; // rbx
  unsigned __int16 v20; // ax
  __int64 v21; // rdx
  unsigned int v22; // r12d
  unsigned __int16 *v23; // rsi
  int v24; // r9d
  int v25; // eax
  unsigned int v26; // r12d
  __int64 i; // rbx
  IUnknown *v28; // rsi
  __int64 v29; // rdi
  int v31; // eax
  HRESULT v32; // eax
  LPVOID v33; // rdi
  int v34; // eax
  IUnknown *v35; // rbx
  HRESULT v36; // eax
  signed __int64 v37; // rax
  __int64 v38; // rdi
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  int v42; // r9d
  int v43; // eax
  __int64 v44; // r9
  __int64 v45; // rdx
  IUnknown *v46; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszOut; // [rsp+38h] [rbp-C8h] BYREF
  void **v48; // [rsp+40h] [rbp-C0h]
  LPVOID v49; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v50; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  int v52; // [rsp+60h] [rbp-A0h] BYREF
  IUnknown *v53; // [rsp+68h] [rbp-98h] BYREF
  IID *riid; // [rsp+70h] [rbp-90h]
  PROPVARIANT ppropvar; // [rsp+78h] [rbp-88h] BYREF
  int v56; // [rsp+90h] [rbp-70h] BYREF
  const char *v57; // [rsp+98h] [rbp-68h]
  __int64 v58; // [rsp+A0h] [rbp-60h]
  char v59; // [rsp+A8h] [rbp-58h]
  _QWORD v60[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v61; // [rsp+C0h] [rbp-40h]
  DWORD v62; // [rsp+C8h] [rbp-38h]
  int *v63; // [rsp+D0h] [rbp-30h]
  IUnknown *prgpunkStores; // [rsp+E0h] [rbp-20h] BYREF
  IUnknown *v65; // [rsp+E8h] [rbp-18h]
  __int64 v66; // [rsp+F0h] [rbp-10h]
  __int64 v67; // [rsp+F8h] [rbp-8h]
  void *retaddr; // [rsp+148h] [rbp+48h]

  v5 = a5;
  v48 = a5;
  riid = a4;
  v9 = sub_1800E8500();
  v10 = qword_18075F670;
  v11 = 0;
  v60[1] = v9;
  v59 = 0;
  v63 = &v56;
  v56 = 0;
  v57 = "AppsFolder_CreateMergedPropertyStore";
  v58 = 0LL;
  v60[0] = 0LL;
  v61 = 0LL;
  v62 = 0;
  if ( qword_18075F670 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v13 = CurrentThreadId % 0x14uLL;
    v14 = *(_QWORD **)(v10 + 8 * v13);
    v15 = (signed __int64 *)(v10 + 8 * v13);
    if ( v14 )
    {
      while ( *((_DWORD *)v14 + 2) != CurrentThreadId )
      {
        v14 = (_QWORD *)v14[2];
        if ( !v14 )
          goto LABEL_75;
      }
      goto LABEL_4;
    }
LABEL_75:
    v14 = malloc(0x18uLL);
    if ( v14 )
    {
      *v14 = 0LL;
      *((_DWORD *)v14 + 2) = CurrentThreadId;
      v14[2] = 0LL;
      _m_prefetchw(v15);
      do
      {
        v37 = *v15;
        v14[2] = *v15;
      }
      while ( v37 != _InterlockedCompareExchange64(v15, (signed __int64)v14, v37) );
LABEL_4:
      v5 = v48;
      goto LABEL_5;
    }
    v5 = v48;
  }
  v14 = 0LL;
LABEL_5:
  v60[0] = v14;
  if ( v14 )
  {
    v61 = *v14;
    *v14 = v60;
    v62 = GetCurrentThreadId();
  }
  *v5 = 0LL;
  prgpunkStores = 0LL;
  v16 = 0;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v46 = 0LL;
  ppszOut = 0LL;
  if ( !a2
    || *a2 < 0x16u
    || *(_DWORD *)(a2 + 3) != 1397772353
    || (v17 = a2[5], *a2 < (unsigned __int64)(v17 + 22))
    || a2 == (unsigned __int16 *)-14LL
    || *(_DWORD *)(a2 + 7) != 3 )
  {
    v18 = -2147024809;
LABEL_82:
    sub_180145174(retaddr, 858LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v18);
    goto LABEL_98;
  }
  v18 = -2147024809;
  memset(&ppropvar, 0, sizeof(ppropvar));
  if ( (_WORD)v17 )
  {
    if ( a2 != (unsigned __int16 *)-22LL )
    {
      v18 = PSGetPropertyFromPropertyStorage((PCUSERIALIZEDPROPSTORAGE)(a2 + 11), v17, &stru_1805F66C0, &ppropvar);
      if ( v18 >= 0 && !ppropvar.vt )
        v18 = -2147023288;
    }
  }
  if ( v18 >= 0 )
    v18 = PropVariantToStringAlloc(&ppropvar, &ppszOut);
  PropVariantClear(&ppropvar);
  if ( v18 < 0 )
    goto LABEL_82;
  if ( *a2 < 0x16u || *(_DWORD *)(a2 + 3) != 1397772353 || *a2 < (unsigned __int64)a2[5] + 22 )
  {
    sub_180145174(retaddr, 864LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", 2147942487LL);
    goto LABEL_98;
  }
  if ( *(_DWORD *)(a2 + 9) == 1 && (int)sub_1801DE844(a1) >= 0 )
  {
    v38 = *(_QWORD *)(a1 + 104);
    sub_1800CA7D0((__int64 *)&v46);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, PWSTR, const IID *, IUnknown **))(*(_QWORD *)v38 + 32LL))(
            v38,
            1LL,
            ppszOut,
            &stru_1805F6738,
            &v46);
    if ( v11 >= 0 )
      goto LABEL_26;
    if ( sub_1800E5724(v40, v39, v41, v42) )
    {
      sub_1800CA7D0((__int64 *)&v46);
      v43 = sub_1802CF5B0(ppszOut, &v46);
      v11 = v43;
      if ( v43 < 0 )
        sub_180145174(retaddr, 875LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v43);
    }
  }
  if ( v11 < 0 )
  {
LABEL_98:
    v26 = -2147023728;
    v45 = 946LL;
    v44 = 2147943568LL;
    goto LABEL_99;
  }
LABEL_26:
  v19 = v46;
  if ( !v46 )
  {
    v20 = *a2;
    v11 = -2147024809;
    v46 = 0LL;
    if ( v20 < 0x16u )
      goto LABEL_88;
    if ( *(_DWORD *)(a2 + 3) != 1397772353 )
      goto LABEL_88;
    v21 = a2[5];
    if ( v20 < (unsigned __int64)(v21 + 22) )
      goto LABEL_88;
    if ( !(_WORD)v21 )
      goto LABEL_88;
    v22 = a2[5];
    v23 = a2 + 11;
    if ( !v23 )
      goto LABEL_88;
    v11 = PSCreateMemoryPropertyStore(&stru_1805F6648, &ppv);
    if ( v11 < 0 )
      goto LABEL_88;
    v11 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, v23, v22);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
      if ( v11 >= 0 )
        v11 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64 *))ppv)(ppv, &stru_1805F6738, (__int64 *)&v46);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v11 < 0 )
LABEL_88:
      sub_180145174(retaddr, 885LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v11);
    v19 = v46;
  }
  if ( v11 < 0 )
    goto LABEL_98;
  prgpunkStores = v19;
  ((void (__fastcall *)(IUnknown *))v19->AddRef)(v19);
  v16 = 1;
  if ( (a3 & 8) != 0 )
  {
    v53 = 0LL;
    v34 = sub_1801136D0(v46, &v53);
    v11 = v34;
    if ( v34 < 0 )
      sub_180145174(retaddr, 902LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v34);
    v35 = v53;
    if ( v11 >= 0 )
    {
      v65 = prgpunkStores;
      prgpunkStores = v53;
      ((void (__fastcall *)(IUnknown *))v53->AddRef)(v53);
      v16 = 2;
    }
    if ( v35 )
      ((void (__fastcall *)(IUnknown *))v35->Release)(v35);
  }
  if ( v11 >= 0 )
  {
    if ( (a3 & 2) == 0 )
    {
LABEL_42:
      if ( v11 >= 0 && (a3 & 4) != 0 )
      {
        v50 = 0LL;
        sub_180008184(&v50);
        if ( (int)sub_180550804(v46, &xmmword_18060DB80, &stru_180612478, &v50) >= 0
          && (*(int (__fastcall **)(__int64, _QWORD, const IID *, IUnknown **))(*(_QWORD *)v50 + 64LL))(
               v50,
               0LL,
               &iid,
               &(&prgpunkStores)[v16]) >= 0 )
        {
          ++v16;
        }
        sub_180008184(&v50);
      }
      goto LABEL_44;
    }
    v31 = dword_180760724;
    if ( !dword_180760724 )
    {
      dword_180760724 = 2;
      if ( (int)sub_180128CF0(
                  -2147483646,
                  (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                  (unsigned int)L"DisableItemStateStore",
                  v24,
                  (__int64)&v52) >= 0
        && v52 )
      {
        dword_180760724 = 1;
        goto LABEL_42;
      }
      v31 = dword_180760724;
    }
    if ( v31 != 1 )
    {
      v49 = 0LL;
      v32 = CoCreateInstance(&stru_1805FE910, 0LL, 3u, &stru_1805FE900, &v49);
      v11 = v32;
      if ( v32 < 0 )
        sub_180145174(retaddr, 918LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v32);
      if ( v11 >= 0
        && (*(int (__fastcall **)(LPVOID, PWSTR, const IID *, IUnknown **))(*(_QWORD *)v49 + 24LL))(
             v49,
             ppszOut,
             &iid,
             &(&prgpunkStores)[v16]) >= 0 )
      {
        ++v16;
      }
      v33 = v49;
      if ( v49 )
      {
        v49 = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v33 + 16LL))(v33);
      }
    }
    goto LABEL_42;
  }
LABEL_44:
  if ( !v16 )
    goto LABEL_98;
  if ( v16 == 1 )
  {
    v25 = ((__int64 (__fastcall *)(IUnknown *, IID *, void **))prgpunkStores->QueryInterface)(prgpunkStores, riid, v48);
    v26 = v25;
    if ( v25 >= 0 )
      goto LABEL_47;
    v44 = (unsigned int)v25;
    v45 = 951LL;
  }
  else
  {
    v36 = PSCreateMultiplexPropertyStore(&prgpunkStores, v16, riid, v48);
    v26 = v36;
    if ( v36 >= 0 )
      goto LABEL_47;
    v44 = (unsigned int)v36;
    v45 = 956LL;
  }
LABEL_99:
  sub_180145174(retaddr, v45, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v44);
LABEL_47:
  for ( i = 0LL; i < v16; ++i )
  {
    v28 = (&prgpunkStores)[i];
    (&prgpunkStores)[i] = 0LL;
    if ( v28 )
      ((void (__fastcall *)(IUnknown *))v28->Release)(v28);
  }
  sub_1800E4E50((void **)&ppszOut);
  v29 = (__int64)v46;
  if ( v46 )
  {
    v46 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  sub_1800E85E0(&v56);
  return v26;
}
