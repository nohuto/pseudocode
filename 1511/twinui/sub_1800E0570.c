/*
 * XREFs of sub_1800E0570 @ 0x1800E0570
 * Callers:
 *     sub_1800DF560 @ 0x1800DF560 (sub_1800DF560.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801279D0 @ 0x1801279D0 (sub_1801279D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1800E0570(__int64 *a1, RTL_SRWLOCK *a2, __int64 a3)
{
  __int64 v3; // rdi
  int v7; // ebx
  __int64 v8; // rdi
  RTL_SRWLOCK v9; // rax
  int v10; // r15d
  __int64 (__fastcall *v11)(); // rbx
  IStream *Ptr; // rdi
  IStream *v13; // rbx
  int v14; // eax
  IStream *v15; // rdi
  HRESULT Instance; // eax
  int v17; // edi
  IStream *v18; // r14
  PVOID v19; // rbx
  RTL_SRWLOCK v20; // rax
  __int64 (__fastcall *v21)(); // rbx
  IStream *v22; // rbx
  int v23; // eax
  IStream *v24; // rdi
  HRESULT v25; // eax
  IStream *v26; // r15
  PVOID v27; // rbx
  int (__fastcall ***v28)(_QWORD, void *, IStream **); // rdi
  unsigned __int64 v29; // rsi
  int v30; // r14d
  int v31; // r15d
  IStream *v32; // rdi
  int v33; // eax
  int v34; // eax
  __int64 v35; // rsi
  __int64 v36; // rsi
  IStream_vtbl *v38; // rax
  int v39; // eax
  unsigned int v40; // eax
  int v41; // ecx
  bool v42; // di
  RTL_SRWLOCK *v43; // r14
  int v44; // eax
  int v45; // r9d
  int v46; // eax
  IStream *v47; // rdi
  IStream *v48; // rdi
  HRESULT v49; // ebx
  __int64 v50; // rax
  int v51; // eax
  unsigned int v52; // ebx
  HRESULT v53; // ebx
  __int64 v54; // rax
  int v55; // eax
  unsigned int v56; // ebx
  IStream *v57; // rdi
  int v58; // eax
  unsigned int v59; // eax
  bool v60; // bl
  IStream *v61; // rdi
  IStream *pstm; // [rsp+30h] [rbp-69h] BYREF
  IStream *v63; // [rsp+38h] [rbp-61h] BYREF
  wchar_t *String; // [rsp+40h] [rbp-59h] BYREF
  __int64 v65; // [rsp+48h] [rbp-51h]
  __int64 v66; // [rsp+50h] [rbp-49h]
  int v67[2]; // [rsp+58h] [rbp-41h] BYREF
  int v68[2]; // [rsp+60h] [rbp-39h] BYREF
  int v69; // [rsp+68h] [rbp-31h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-29h] BYREF
  __int64 pv; // [rsp+78h] [rbp-21h] BYREF
  wchar_t Buffer[24]; // [rsp+80h] [rbp-19h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  v3 = *(_QWORD *)(a3 + 72);
  pstm = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, IStream **))(*(_QWORD *)v3 + 96LL))(
         v3,
         L"StartModel_GroupID",
         &pstm);
  if ( v7 >= 0 && pstm && (v49 = IStream_Read(pstm, &pv, 8u), v49 >= 0) )
  {
    v47 = pstm;
    if ( pstm )
    {
      pstm = 0LL;
      ((void (__fastcall *)(IStream *))v47->Release)(v47);
    }
    v65 = pv;
    v50 = *a1;
    LOWORD(String) = 21;
    v51 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, wchar_t **))(v50 + 48))(a1, &xmmword_18063C788, &String);
    v52 = v51;
    if ( v51 < 0 )
    {
      sub_1800E45D0(retaddr, 255LL, "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp", (unsigned int)v51);
      return v52;
    }
  }
  else
  {
    sub_1800CE624((__int64 *)&pstm);
  }
  v8 = *(_QWORD *)(a3 + 72);
  pstm = 0LL;
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, IStream **))(*(_QWORD *)v8 + 96LL))(
         v8,
         L"StartModel_ViewID",
         &pstm) >= 0
    && pstm
    && (v53 = IStream_Read(pstm, &v69, 4u), v53 >= 0) )
  {
    v48 = pstm;
    if ( pstm )
    {
      pstm = 0LL;
      ((void (__fastcall *)(IStream *))v48->Release)(v48);
    }
    LODWORD(v65) = v69;
    v54 = *a1;
    LOWORD(String) = 19;
    v55 = (*(__int64 (__fastcall **)(__int64 *, void *, wchar_t **))(v54 + 48))(a1, &unk_18061AB80, &String);
    v56 = v55;
    if ( v55 < 0 )
    {
      sub_1800E45D0(retaddr, 261LL, "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp", (unsigned int)v55);
      return v56;
    }
  }
  else
  {
    sub_1800CE624((__int64 *)&pstm);
  }
  v9.Ptr = a2->Ptr;
  v10 = 545;
  *(_QWORD *)v67 = 0LL;
  v11 = (__int64 (__fastcall *)())*((_QWORD *)v9.Ptr + 3);
  if ( v11 != sub_1800E0E10 )
  {
    v17 = ((__int64 (__fastcall *)(RTL_SRWLOCK *, int *))v11)(a2, v67);
    goto LABEL_28;
  }
  *(_QWORD *)v67 = 0LL;
  pstm = 0LL;
  sub_1800D4648(a2 + 2, (RTL_SRWLOCK **)&v63);
  Ptr = (IStream *)a2[5].Ptr;
  v13 = pstm;
  if ( pstm != Ptr )
  {
    if ( Ptr )
    {
      ((void (__fastcall *)(PVOID))Ptr->AddRef)(a2[5].Ptr);
      v13 = pstm;
    }
    pstm = Ptr;
    if ( v13 )
      ((void (__fastcall *)(IStream *))v13->Release)(v13);
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v63);
  v14 = (int)a2[6].Ptr;
  if ( (v14 & 1) != 0 )
    goto LABEL_96;
  v15 = pstm;
  if ( !pstm )
    goto LABEL_13;
  if ( (v14 & 2) != 0 )
    goto LABEL_23;
  v38 = pstm->__vftable;
  v63 = 0LL;
  v39 = ((__int64 (__fastcall *)(IStream *, const IID *, IStream **))v38->QueryInterface)(pstm, &stru_1805F5EB8, &v63);
  v42 = 1;
  if ( v39 != -2147417848 && v39 != -2147418094 && v39 != -2147418105 )
  {
    v40 = v39 + 2147023179;
    if ( v40 > 9 || (v41 = 545, !_bittest(&v41, v40)) )
      v42 = 0;
  }
  v43 = (RTL_SRWLOCK *)v63;
  if ( v63 )
  {
    v63 = 0LL;
    (*((void (__fastcall **)(RTL_SRWLOCK *))v43->Ptr + 2))(v43);
  }
  if ( v42 )
  {
LABEL_96:
    v57 = pstm;
    if ( pstm )
    {
      pstm = 0LL;
      ((void (__fastcall *)(IStream *))v57->Release)(v57);
    }
LABEL_13:
    Instance = CoCreateInstance(&stru_1805F5E78, 0LL, 4u, &stru_1805F5E88, (LPVOID *)&pstm);
    v17 = Instance;
    if ( Instance < 0 )
    {
      sub_1800E45D0(retaddr, 70LL, "shell\\lib\\onecoretdlhelpers\\onecoredatahelpers.cpp", (unsigned int)Instance);
      sub_180008184((__int64 *)&pstm);
      v10 = 545;
      goto LABEL_28;
    }
    if ( ((__int64)a2[6].Ptr & 1) == 0 )
    {
      AcquireSRWLockExclusive(a2 + 2);
      v15 = pstm;
      if ( a2[5].Ptr != pstm )
      {
        v18 = pstm;
        if ( pstm )
        {
          ((void (__fastcall *)(IStream *))pstm->AddRef)(pstm);
          v15 = pstm;
        }
        v19 = a2[5].Ptr;
        a2[5].Ptr = v18;
        if ( v19 )
        {
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v19 + 16LL))(v19);
          v15 = pstm;
        }
      }
      if ( a2 == (RTL_SRWLOCK *)-16LL )
        goto LABEL_23;
      ReleaseSRWLockExclusive(a2 + 2);
    }
  }
  v15 = pstm;
LABEL_23:
  if ( v15 )
  {
    ((void (__fastcall *)(IStream *))v15->AddRef)(v15);
    v15 = pstm;
  }
  *(_QWORD *)v67 = v15;
  if ( v15 )
  {
    pstm = 0LL;
    ((void (__fastcall *)(IStream *))v15->Release)(v15);
  }
  v17 = 0;
  v10 = 545;
LABEL_28:
  if ( v17 >= 0 )
  {
    v20.Ptr = a2->Ptr;
    *(_QWORD *)v68 = 0LL;
    v21 = (__int64 (__fastcall *)())*((_QWORD *)v20.Ptr + 4);
    if ( v21 != sub_1800E1020 )
    {
      v17 = ((__int64 (__fastcall *)(RTL_SRWLOCK *, int *))v21)(a2, v68);
      goto LABEL_49;
    }
    *(_QWORD *)v68 = 0LL;
    pstm = 0LL;
    sub_1800D4648(a2 + 2, (RTL_SRWLOCK **)&SystemTimeAsFileTime);
    v22 = (IStream *)a2[4].Ptr;
    if ( pstm != v22 )
    {
      v63 = (IStream *)a2[4].Ptr;
      sub_180007414(&v63);
      v63 = pstm;
      pstm = v22;
      sub_180008184((__int64 *)&v63);
    }
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&SystemTimeAsFileTime);
    v23 = (int)a2[6].Ptr;
    if ( (v23 & 1) == 0 )
    {
      v24 = pstm;
      if ( !pstm )
        goto LABEL_34;
      if ( (v23 & 2) != 0 )
        goto LABEL_44;
      v63 = 0LL;
      sub_180008184((__int64 *)&v63);
      v58 = ((__int64 (__fastcall *)(IStream *, const IID *, IStream **))v24->QueryInterface)(
              v24,
              &stru_1805F5EB8,
              &v63);
      v60 = 1;
      if ( v58 != -2147417848 && v58 != -2147418094 && v58 != -2147418105 )
      {
        v59 = v58 + 2147023179;
        if ( v59 > 9 || !_bittest(&v10, v59) )
          v60 = 0;
      }
      sub_180008184((__int64 *)&v63);
      if ( !v60 )
      {
LABEL_43:
        v24 = pstm;
LABEL_44:
        if ( v24 )
        {
          ((void (__fastcall *)(IStream *))v24->AddRef)(v24);
          v24 = pstm;
        }
        *(_QWORD *)v68 = v24;
        if ( v24 )
        {
          pstm = 0LL;
          ((void (__fastcall *)(IStream *))v24->Release)(v24);
        }
        v17 = 0;
LABEL_49:
        if ( v17 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            267LL,
            "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
            (unsigned int)v17);
          goto LABEL_60;
        }
        v28 = *(int (__fastcall ****)(_QWORD, void *, IStream **))(a3 + 72);
        v29 = 0LL;
        v30 = v67[0];
        v31 = v68[0];
        pstm = 0LL;
        if ( (**v28)(v28, &unk_1805F5E38, &pstm) < 0 )
        {
          sub_180008184((__int64 *)&pstm);
        }
        else
        {
          String = 0LL;
          v65 = -1LL;
          v66 = -1LL;
          if ( ((int (__fastcall *)(IStream *, __int64, wchar_t **))pstm->Seek)(pstm, 983283LL, &String) < 0 || !String )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            memset(Buffer, 0, 0x2AuLL);
            ui64tow_s(*(_QWORD *)&SystemTimeAsFileTime, Buffer, 0x15uLL, 10);
            v44 = sub_1800C58B0((__int64)&String, (__int64)Buffer, 0xFFFFFFFFFFFFFFFFuLL);
            if ( v44 < 0 )
            {
              sub_1800E45D0(
                retaddr,
                836LL,
                "shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
                (unsigned int)v44);
              sub_1800C57DC((__int64)&String);
              sub_180008184((__int64 *)&pstm);
              goto LABEL_58;
            }
            v46 = sub_1801279D0(a3, v31, v30, v45, (LPCWCH)String);
            if ( v46 < 0 )
              sub_180145174(
                retaddr,
                839LL,
                "shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
                (unsigned int)v46);
          }
          v29 = wcstoui64(String, 0LL, 10);
          if ( String )
          {
            CoTaskMemFree(String);
            String = 0LL;
          }
          v32 = pstm;
          v65 = 0LL;
          v66 = 0LL;
          if ( pstm )
          {
            pstm = 0LL;
            ((void (__fastcall *)(IStream *))v32->Release)(v32);
          }
        }
        v65 = v29;
        LOWORD(String) = 21;
        v33 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, wchar_t **))(*a1 + 48))(a1, &xmmword_1805F5E20, &String);
        v17 = v33;
        if ( v33 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            271LL,
            "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
            (unsigned int)v33);
          goto LABEL_60;
        }
LABEL_58:
        LODWORD(v65) = 1;
        LOWORD(String) = 19;
        v34 = (*(__int64 (__fastcall **)(__int64 *, const PROPERTYKEY *, wchar_t **))(*a1 + 48))(
                a1,
                &stru_1805F5E08,
                &String);
        v17 = v34;
        if ( v34 < 0 )
          sub_1800E45D0(
            retaddr,
            274LL,
            "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
            (unsigned int)v34);
        else
          v17 = 0;
LABEL_60:
        v35 = *(_QWORD *)v68;
        if ( *(_QWORD *)v68 )
        {
          *(_QWORD *)v68 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
        }
        goto LABEL_62;
      }
    }
    v61 = pstm;
    if ( pstm )
    {
      pstm = 0LL;
      ((void (__fastcall *)(IStream *))v61->Release)(v61);
    }
LABEL_34:
    v25 = CoCreateInstance(&stru_1805F5E98, 0LL, 4u, &stru_1805F5EA8, (LPVOID *)&pstm);
    v17 = v25;
    if ( v25 < 0 )
    {
      sub_1800E45D0(retaddr, 94LL, "shell\\lib\\onecoretdlhelpers\\onecoredatahelpers.cpp", (unsigned int)v25);
      sub_180008184((__int64 *)&pstm);
      goto LABEL_49;
    }
    if ( ((__int64)a2[6].Ptr & 1) == 0 )
    {
      AcquireSRWLockExclusive(a2 + 2);
      v24 = pstm;
      if ( a2[4].Ptr != pstm )
      {
        v26 = pstm;
        if ( pstm )
        {
          ((void (__fastcall *)(IStream *))pstm->AddRef)(pstm);
          v24 = pstm;
        }
        v27 = a2[4].Ptr;
        a2[4].Ptr = v26;
        if ( v27 )
        {
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v27 + 16LL))(v27);
          v24 = pstm;
        }
      }
      if ( a2 == (RTL_SRWLOCK *)-16LL )
        goto LABEL_44;
      ReleaseSRWLockExclusive(a2 + 2);
    }
    goto LABEL_43;
  }
  sub_1800E45D0(retaddr, 265LL, "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp", (unsigned int)v17);
LABEL_62:
  v36 = *(_QWORD *)v67;
  if ( *(_QWORD *)v67 )
  {
    *(_QWORD *)v67 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  }
  return (unsigned int)v17;
}
