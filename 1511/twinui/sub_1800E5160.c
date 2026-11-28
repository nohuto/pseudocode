/*
 * XREFs of sub_1800E5160 @ 0x1800E5160
 * Callers:
 *     sub_1800E5150 @ 0x1800E5150 (sub_1800E5150.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1800DF560 @ 0x1800DF560 (sub_1800DF560.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E4F70 @ 0x1800E4F70 (sub_1800E4F70.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800E5160(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  DWORD CurrentThreadId; // ebx
  unsigned __int64 v5; // r8
  _DWORD *v6; // rcx
  signed __int64 *v7; // rdi
  signed __int64 v8; // rax
  __int64 v9; // rcx
  HRESULT v10; // eax
  HRESULT v11; // ebx
  _DWORD *v12; // rcx
  int v13; // eax
  int v14; // ebx
  volatile signed __int32 *v15; // rdi
  __int64 (__fastcall *v16)(__int64, LPVOID *); // rbx
  void *v17; // rsi
  LPVOID v18; // rbx
  int v19; // eax
  LPVOID v20; // rsi
  HRESULT v21; // eax
  int v22; // ebx
  LPVOID v23; // r12
  __int64 v24; // rbx
  int v25; // eax
  int v26; // ebx
  int v27; // eax
  int v28; // ebx
  void *v29; // rcx
  _QWORD *v30; // rax
  __int64 *v31; // rsi
  LPVOID v32; // rsi
  __int64 v33; // rax
  __int64 (__fastcall *v34)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v35)(__int64, char); // rbx
  __int64 v36; // rsi
  __int64 v37; // rsi
  __int64 v38; // rsi
  void *v39; // rdi
  __int64 v40; // rdi
  __int64 (__fastcall **v42)(LPVOID, const IID *, __int64 *); // rax
  int v43; // eax
  unsigned int v44; // eax
  int v45; // ecx
  bool v46; // si
  __int64 v47; // r12
  LPVOID v48; // rsi
  void *ppv; // [rsp+30h] [rbp-59h] BYREF
  __int64 *v50; // [rsp+38h] [rbp-51h] BYREF
  __int64 v51; // [rsp+40h] [rbp-49h] BYREF
  __int64 v52; // [rsp+48h] [rbp-41h] BYREF
  volatile signed __int32 *v53; // [rsp+50h] [rbp-39h] BYREF
  RTL_SRWLOCK *v54; // [rsp+58h] [rbp-31h] BYREF
  int v55; // [rsp+60h] [rbp-29h] BYREF
  const char *v56; // [rsp+68h] [rbp-21h]
  __int64 v57; // [rsp+70h] [rbp-19h]
  char v58; // [rsp+78h] [rbp-11h]
  _QWORD v59[2]; // [rsp+80h] [rbp-9h] BYREF
  __int64 v60; // [rsp+90h] [rbp+7h]
  DWORD v61; // [rsp+98h] [rbp+Fh]
  int *v62; // [rsp+A0h] [rbp+17h]
  void *retaddr; // [rsp+E8h] [rbp+5Fh]
  LPVOID v64; // [rsp+100h] [rbp+77h] BYREF
  LPVOID v65; // [rsp+108h] [rbp+7Fh] BYREF

  v2 = sub_1800E8500();
  v3 = qword_18075F670;
  v59[1] = v2;
  v58 = 0;
  v62 = &v55;
  v55 = 0;
  v56 = "OneCoreAppsFolder_GetTDLPropertyStore";
  v57 = 0LL;
  v59[0] = 0LL;
  v60 = 0LL;
  v61 = 0;
  if ( !qword_18075F670 )
    goto LABEL_87;
  CurrentThreadId = GetCurrentThreadId();
  v5 = CurrentThreadId % 0x14uLL;
  v6 = *(_DWORD **)(v3 + 8 * v5);
  v7 = (signed __int64 *)(v3 + 8 * v5);
  if ( !v6 )
  {
LABEL_5:
    v6 = malloc(0x18uLL);
    if ( v6 )
    {
      *(_QWORD *)v6 = 0LL;
      v6[2] = CurrentThreadId;
      *((_QWORD *)v6 + 2) = 0LL;
      _m_prefetchw(v7);
      do
      {
        v8 = *v7;
        *((_QWORD *)v6 + 2) = *v7;
      }
      while ( v8 != _InterlockedCompareExchange64(v7, (signed __int64)v6, v8) );
      goto LABEL_8;
    }
LABEL_87:
    v6 = 0LL;
    goto LABEL_8;
  }
  while ( v6[2] != CurrentThreadId )
  {
    v6 = (_DWORD *)*((_QWORD *)v6 + 2);
    if ( !v6 )
      goto LABEL_5;
  }
LABEL_8:
  v59[0] = v6;
  if ( v6 )
  {
    v60 = *(_QWORD *)v6;
    *(_QWORD *)v6 = v59;
    v61 = GetCurrentThreadId();
  }
  **(_QWORD **)(a1 + 16) = 0LL;
  v9 = *(_QWORD *)(a1 + 8);
  v51 = 0LL;
  **(_DWORD **)a1 = VE_CreateApplicationInformation(v9, &v51);
  if ( **(_DWORD **)a1 == -2147024809 )
    **(_DWORD **)a1 = -2147023728;
  if ( **(int **)a1 >= 0 )
  {
    ppv = 0LL;
    v10 = PSCreateMemoryPropertyStore(&stru_1805F6738, &ppv);
    v11 = v10;
    if ( v10 < 0 )
      sub_180145174(retaddr, 433LL, "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp", (unsigned int)v10);
    v12 = *(_DWORD **)a1;
    **(_DWORD **)a1 = v11;
    if ( **(int **)a1 < 0 )
      goto LABEL_70;
    v53 = 0LL;
    v13 = sub_1800E4F70((__int64)v12, &v53);
    v14 = v13;
    if ( v13 < 0 )
      sub_180145174(retaddr, 437LL, "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp", (unsigned int)v13);
    v15 = v53;
    **(_DWORD **)a1 = v14;
    if ( **(int **)a1 < 0 )
    {
LABEL_56:
      if ( v15 )
      {
        v33 = *(_QWORD *)v15;
        v53 = 0LL;
        v34 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v33 + 16);
        if ( v34 == sub_1800E4EF0 )
        {
          if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) != 1 )
            goto LABEL_70;
          v35 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v15 + 48LL);
          if ( v35 == sub_1800E0D70 )
          {
            v36 = *((_QWORD *)v15 + 5);
            if ( v36 )
            {
              *((_QWORD *)v15 + 5) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
            }
            v37 = *((_QWORD *)v15 + 4);
            if ( v37 )
            {
              *((_QWORD *)v15 + 4) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
            }
            v38 = *((_QWORD *)v15 + 3);
            if ( v38 )
            {
              *((_QWORD *)v15 + 3) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
            }
            *((_DWORD *)v15 + 3) = -1073741823;
            operator delete((void *)v15);
          }
          else
          {
            v35((__int64)v15, 1);
          }
          v15 = (volatile signed __int32 *)qword_18075FC18;
          if ( !qword_18075FC18 )
            goto LABEL_70;
          v34 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
        }
        v34(v15);
      }
LABEL_70:
      v39 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v39 + 16LL))(v39);
      }
      goto LABEL_72;
    }
    v65 = 0LL;
    v16 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v15 + 24LL);
    if ( (char *)v16 != (char *)sub_1800E0E10 )
    {
      v22 = v16((__int64)v15, &v65);
      goto LABEL_42;
    }
    v65 = 0LL;
    v64 = 0LL;
    sub_1800D4648((RTL_SRWLOCK *)v15 + 2, &v54);
    v17 = (void *)*((_QWORD *)v15 + 5);
    v18 = v64;
    if ( v64 != v17 )
    {
      if ( v17 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v17 + 8LL))(*((_QWORD *)v15 + 5));
        v18 = v64;
      }
      v64 = v17;
      if ( v18 )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v18 + 16LL))(v18);
    }
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v54);
    v19 = *((_DWORD *)v15 + 12);
    if ( (v19 & 1) == 0 )
    {
      v20 = v64;
      if ( !v64 )
      {
LABEL_27:
        v21 = CoCreateInstance(&stru_1805F5E78, 0LL, 4u, &stru_1805F5E88, &v64);
        v22 = v21;
        if ( v21 >= 0 )
        {
          if ( (v15[12] & 1) == 0 )
          {
            AcquireSRWLockExclusive((PSRWLOCK)v15 + 2);
            v20 = v64;
            if ( *((LPVOID *)v15 + 5) != v64 )
            {
              v23 = v64;
              if ( v64 )
              {
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v64 + 8LL))(v64);
                v20 = v64;
              }
              v24 = *((_QWORD *)v15 + 5);
              *((_QWORD *)v15 + 5) = v23;
              if ( v24 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
                v20 = v64;
              }
            }
            if ( v15 == (volatile signed __int32 *)-16LL )
              goto LABEL_37;
            ReleaseSRWLockExclusive((PSRWLOCK)v15 + 2);
          }
          goto LABEL_36;
        }
        sub_1800E45D0((int)retaddr, 70, (int)"shell\\lib\\onecoretdlhelpers\\onecoredatahelpers.cpp", v21);
        sub_180008184((__int64 *)&v64);
LABEL_42:
        if ( v22 < 0 )
          sub_180145174(
            retaddr,
            441LL,
            "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
            (unsigned int)v22);
        **(_DWORD **)a1 = v22;
        if ( **(int **)a1 >= 0 )
        {
          v50 = 0LL;
          v25 = (*(__int64 (__fastcall **)(LPVOID, __int64, const WCHAR *, __int64 **))(*(_QWORD *)v65 + 56LL))(
                  v65,
                  v51,
                  &pszDefault,
                  &v50);
          v26 = v25;
          if ( v25 < 0 )
            sub_180145174(
              retaddr,
              446LL,
              "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
              (unsigned int)v25);
          **(_DWORD **)a1 = v26;
          if ( **(int **)a1 >= 0 )
          {
            v27 = sub_1800DF560(v50, (__int64)v15, (__int64 *)ppv);
            v28 = v27;
            if ( v27 < 0 )
              sub_180145174(
                retaddr,
                449LL,
                "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
                (unsigned int)v27);
            **(_DWORD **)a1 = v28;
            if ( **(int **)a1 >= 0 )
            {
              v29 = ppv;
              v30 = *(_QWORD **)(a1 + 16);
              ppv = 0LL;
              *v30 = v29;
            }
          }
          v31 = v50;
          if ( v50 )
          {
            v50 = 0LL;
            (*(void (__fastcall **)(__int64 *))(*v31 + 16))(v31);
          }
        }
        v32 = v65;
        if ( v65 )
        {
          v65 = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v32 + 16LL))(v32);
        }
        goto LABEL_56;
      }
      if ( (v19 & 2) != 0 )
        goto LABEL_37;
      v42 = *(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))v64;
      v52 = 0LL;
      v43 = (*v42)(v64, &stru_1805F5EB8, &v52);
      v46 = 1;
      if ( v43 != -2147417848 && v43 != -2147418094 && v43 != -2147418105 )
      {
        v44 = v43 + 2147023179;
        if ( v44 > 9 || (v45 = 545, !_bittest(&v45, v44)) )
          v46 = 0;
      }
      v47 = v52;
      if ( v52 )
      {
        v52 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
      }
      if ( !v46 )
      {
LABEL_36:
        v20 = v64;
LABEL_37:
        if ( v20 )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v20 + 8LL))(v20);
          v20 = v64;
        }
        v65 = v20;
        if ( v20 )
        {
          v64 = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v20 + 16LL))(v20);
        }
        v22 = 0;
        goto LABEL_42;
      }
    }
    v48 = v64;
    if ( v64 )
    {
      v64 = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v48 + 16LL))(v48);
    }
    goto LABEL_27;
  }
LABEL_72:
  v40 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
  }
  return sub_1800E85E0(&v55);
}
