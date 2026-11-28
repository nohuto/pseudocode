/*
 * XREFs of sub_1800E1020 @ 0x1800E1020
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800E1020(__int64 a1, _QWORD *a2)
{
  RTL_SRWLOCK *v4; // r14
  void *v5; // rbx
  int v6; // eax
  LPVOID v7; // rdi
  HRESULT v8; // eax
  unsigned __int32 v9; // r15d
  LPVOID v10; // r15
  __int64 v11; // rbx
  int v13; // eax
  unsigned int v14; // eax
  int v15; // ecx
  bool v16; // bl
  LPVOID v17; // rdi
  void *retaddr; // [rsp+68h] [rbp+20h]
  LPVOID ppv; // [rsp+70h] [rbp+28h] BYREF
  LPVOID v20; // [rsp+78h] [rbp+30h] BYREF
  RTL_SRWLOCK *v21; // [rsp+80h] [rbp+38h] BYREF

  *a2 = 0LL;
  v4 = (RTL_SRWLOCK *)(a1 + 16);
  ppv = 0LL;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 16), &v21);
  v5 = *(void **)(a1 + 32);
  if ( ppv != v5 )
  {
    v20 = *(LPVOID *)(a1 + 32);
    sub_180007414(&v20);
    v20 = ppv;
    ppv = v5;
    sub_180008184((__int64 *)&v20);
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v21);
  v6 = *(_DWORD *)(a1 + 48);
  if ( (v6 & 1) != 0 )
    goto LABEL_30;
  v7 = ppv;
  if ( !ppv )
    goto LABEL_5;
  if ( (v6 & 2) != 0 )
    goto LABEL_15;
  v20 = 0LL;
  sub_180008184((__int64 *)&v20);
  v13 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, LPVOID *))v7)(v7, &stru_1805F5EB8, &v20);
  v16 = 1;
  if ( v13 != -2147417848 && v13 != -2147418094 && v13 != -2147418105 )
  {
    v14 = v13 + 2147023179;
    if ( v14 > 9 || (v15 = 545, !_bittest(&v15, v14)) )
      v16 = 0;
  }
  sub_180008184((__int64 *)&v20);
  if ( v16 )
  {
LABEL_30:
    v17 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 16LL))(v17);
    }
LABEL_5:
    v8 = CoCreateInstance(&stru_1805F5E98, 0LL, 4u, &stru_1805F5EA8, &ppv);
    v9 = v8;
    if ( v8 < 0 )
    {
      sub_1800E45D0(retaddr, 94LL, "shell\\lib\\onecoretdlhelpers\\onecoredatahelpers.cpp", (unsigned int)v8);
      v7 = ppv;
      goto LABEL_18;
    }
    if ( (*(_BYTE *)(a1 + 48) & 1) == 0 )
    {
      AcquireSRWLockExclusive(v4);
      v7 = ppv;
      if ( *(LPVOID *)(a1 + 32) != ppv )
      {
        v10 = ppv;
        if ( ppv )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
          v7 = ppv;
        }
        v11 = *(_QWORD *)(a1 + 32);
        *(_QWORD *)(a1 + 32) = v10;
        if ( v11 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          v7 = ppv;
        }
      }
      if ( !v4 )
        goto LABEL_15;
      ReleaseSRWLockExclusive(v4);
    }
  }
  v7 = ppv;
LABEL_15:
  if ( v7 )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 8LL))(v7);
    v7 = ppv;
  }
  *a2 = v7;
  v9 = 0;
LABEL_18:
  if ( v7 )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v9;
}
