/*
 * XREFs of sub_1800E0E10 @ 0x1800E0E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800E0E10(__int64 a1, _QWORD *a2)
{
  RTL_SRWLOCK *v4; // r15
  void *v5; // rdi
  LPVOID v6; // rbx
  int v7; // eax
  LPVOID v8; // rdi
  HRESULT v9; // eax
  unsigned __int32 v10; // ebp
  LPVOID v11; // rbp
  __int64 v12; // rbx
  __int64 (__fastcall **v14)(LPVOID, const IID *, RTL_SRWLOCK **); // rax
  int v15; // eax
  unsigned int v16; // eax
  int v17; // ecx
  bool v18; // di
  RTL_SRWLOCK *v19; // rbp
  LPVOID v20; // rdi
  void *retaddr; // [rsp+58h] [rbp+0h]
  LPVOID ppv; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v23; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (RTL_SRWLOCK *)(a1 + 16);
  ppv = 0LL;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 16), &v23);
  v5 = *(void **)(a1 + 40);
  v6 = ppv;
  if ( ppv != v5 )
  {
    if ( v5 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*(_QWORD *)(a1 + 40));
      v6 = ppv;
    }
    ppv = v5;
    if ( v6 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v23);
  v7 = *(_DWORD *)(a1 + 48);
  if ( (v7 & 1) != 0 )
    goto LABEL_36;
  v8 = ppv;
  if ( !ppv )
    goto LABEL_8;
  if ( (v7 & 2) != 0 )
    goto LABEL_18;
  v14 = *(__int64 (__fastcall ***)(LPVOID, const IID *, RTL_SRWLOCK **))ppv;
  v23 = 0LL;
  v15 = (*v14)(ppv, &stru_1805F5EB8, &v23);
  v18 = 1;
  if ( v15 != -2147417848 && v15 != -2147418094 && v15 != -2147418105 )
  {
    v16 = v15 + 2147023179;
    if ( v16 > 9 || (v17 = 545, !_bittest(&v17, v16)) )
      v18 = 0;
  }
  v19 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*((void (__fastcall **)(RTL_SRWLOCK *))v19->Ptr + 2))(v19);
  }
  if ( v18 )
  {
LABEL_36:
    v20 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v20 + 16LL))(v20);
    }
LABEL_8:
    v9 = CoCreateInstance(&stru_1805F5E78, 0LL, 4u, &stru_1805F5E88, &ppv);
    v10 = v9;
    if ( v9 < 0 )
    {
      sub_1800E45D0(retaddr, 70LL, "shell\\lib\\onecoretdlhelpers\\onecoredatahelpers.cpp", (unsigned int)v9);
      v8 = ppv;
      goto LABEL_21;
    }
    if ( (*(_BYTE *)(a1 + 48) & 1) == 0 )
    {
      AcquireSRWLockExclusive(v4);
      v8 = ppv;
      if ( *(LPVOID *)(a1 + 40) != ppv )
      {
        v11 = ppv;
        if ( ppv )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
          v8 = ppv;
        }
        v12 = *(_QWORD *)(a1 + 40);
        *(_QWORD *)(a1 + 40) = v11;
        if ( v12 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          v8 = ppv;
        }
      }
      if ( !v4 )
        goto LABEL_18;
      ReleaseSRWLockExclusive(v4);
    }
  }
  v8 = ppv;
LABEL_18:
  if ( v8 )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 8LL))(v8);
    v8 = ppv;
  }
  *a2 = v8;
  v10 = 0;
LABEL_21:
  if ( v8 )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v10;
}
