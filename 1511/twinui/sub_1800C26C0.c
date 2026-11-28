/*
 * XREFs of sub_1800C26C0 @ 0x1800C26C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C24F0 @ 0x1800C24F0 (sub_1800C24F0.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1800DA46C @ 0x1800DA46C (sub_1800DA46C.c)
 *     sub_1800DA4D0 @ 0x1800DA4D0 (sub_1800DA4D0.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A7D74 @ 0x1802A7D74 (sub_1802A7D74.c)
 *     sub_180547858 @ 0x180547858 (sub_180547858.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800C26C0(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdi
  int v8; // eax
  void *v9; // rcx
  int v10; // eax
  char v11; // r12
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(RTL_SRWLOCK *); // rdi
  __int64 v16; // rax
  int v17; // ebx
  __int64 v18; // rdi
  __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // r12d
  int v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // r9
  __int64 v25; // rdx
  PSRWLOCK v26; // r14
  int v27; // eax
  int v28; // r14d
  RTL_SRWLOCK *v29; // [rsp+20h] [rbp-20h] BYREF
  PSRWLOCK SRWLock[3]; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  RTL_SRWLOCK *v32; // [rsp+70h] [rbp+30h] BYREF

  SRWLock[1] = (PSRWLOCK)-2LL;
  if ( !*(_DWORD *)(a1 + 88) )
    return 0LL;
  if ( a3 == 1 )
  {
    v6 = *(_QWORD *)(a1 + 56);
    if ( v6 && a2 )
    {
      if ( v6 == a2 )
        goto LABEL_58;
      SRWLock[0] = 0LL;
      v32 = 0LL;
      if ( (int)sub_180547858(v6, SRWLock) >= 0 )
      {
        v28 = sub_180547858(a2, &v32);
        if ( v28 >= 0 )
          (*((void (__fastcall **)(RTL_SRWLOCK *))v32->Ptr + 2))(v32);
        (*((void (__fastcall **)(PSRWLOCK))SRWLock[0]->Ptr + 2))(SRWLock[0]);
        if ( v28 >= 0 && SRWLock[0] == v32 )
LABEL_58:
          sub_1800C24F0(a1 - 96, 0LL);
      }
    }
    return 0LL;
  }
  if ( (unsigned int)(a3 - 7) > 1 )
    return 0LL;
  v7 = *(_QWORD *)(a1 + 48);
  v29 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK **))(*(_QWORD *)a2 + 56LL))(a2, &v29);
  v9 = retaddr;
  if ( v8 < 0 )
  {
    v19 = (unsigned int)v8;
    v20 = 142LL;
LABEL_31:
    sub_180145174(v9, v20, "shell\\twinui\\common\\applicationviewhelpers.cpp", v19);
    goto LABEL_32;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK *, RTL_SRWLOCK **))(*(_QWORD *)v7 + 96LL))(v7, v29, &v32);
  v9 = retaddr;
  if ( v10 < 0 )
  {
    v19 = (unsigned int)v10;
    v20 = 143LL;
    goto LABEL_31;
  }
  if ( (_DWORD)v32 )
  {
    v11 = 1;
    goto LABEL_11;
  }
LABEL_32:
  v11 = 0;
LABEL_11:
  v12 = (__int64)v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( !v11 )
    return 0LL;
  v13 = *(_QWORD *)(a1 + 56);
  if ( v13 )
  {
    if ( v13 == a2 )
      return 0LL;
    v29 = 0LL;
    v32 = 0LL;
    if ( (int)sub_180547858(v13, &v29) >= 0 )
    {
      v21 = sub_180547858(a2, &v32);
      if ( v21 >= 0 )
        (*((void (__fastcall **)(RTL_SRWLOCK *))v32->Ptr + 2))(v32);
      (*((void (__fastcall **)(RTL_SRWLOCK *))v29->Ptr + 2))(v29);
      if ( v21 >= 0 && v29 == v32 )
        return 0LL;
    }
  }
  LODWORD(v32) = 0;
  v29 = 0LL;
  if ( (*(int (__fastcall **)(__int64, RTL_SRWLOCK **))(*(_QWORD *)a2 + 240LL))(a2, &v29) < 0 )
    goto LABEL_24;
  v14 = (__int64)v29;
  v15 = (__int64 (__fastcall *)(RTL_SRWLOCK *))*((_QWORD *)v29->Ptr + 3);
  if ( (char *)v15 == (char *)sub_1800E17D0 )
  {
    sub_1800D4648(&v29[3], SRWLock);
    v16 = 3LL;
    do
    {
      if ( *(_BYTE *)(v14 + v16 + 31) )
      {
        v17 = v16 - 1;
        Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)SRWLock);
        goto LABEL_41;
      }
      --v16;
    }
    while ( v16 );
    if ( SRWLock[0] )
      ReleaseSRWLockShared(SRWLock[0]);
    goto LABEL_24;
  }
  v17 = v15(v29);
LABEL_41:
  if ( v17 != 2 )
  {
LABEL_24:
    if ( (*(int (__fastcall **)(__int64, RTL_SRWLOCK **))(*(_QWORD *)a2 + 312LL))(a2, &v32) < 0
      || (_DWORD)v32
      || !*(_QWORD *)(a1 + 56) )
    {
      goto LABEL_27;
    }
    sub_1800DA46C(SRWLock);
    v26 = SRWLock[0];
    if ( !SRWLock[0] )
    {
      v23 = -2147024882;
      sub_1800E45D0(retaddr, 692LL, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", 2147942414LL);
LABEL_48:
      v24 = v23;
      v25 = 470LL;
      goto LABEL_49;
    }
    LODWORD(SRWLock[0][10].Ptr) = 2;
    v27 = (*(__int64 (__fastcall **)(_QWORD, PSRWLOCK))(**(_QWORD **)(a1 + 56) + 296LL))(*(_QWORD *)(a1 + 56), v26);
    v23 = v27;
    if ( v27 < 0 )
    {
      sub_1800E45D0(retaddr, 694LL, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", (unsigned int)v27);
      SRWLock[0] = 0LL;
      sub_1800DA4D0(v26);
      goto LABEL_48;
    }
    sub_1800C24F0(a1 - 96, 0LL);
    SRWLock[0] = 0LL;
    sub_1800DA4D0(v26);
LABEL_27:
    v18 = (__int64)v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    return 0LL;
  }
  v22 = sub_1802A7D74(a1 - 96, a2);
  v23 = v22;
  if ( v22 >= 0 )
    goto LABEL_27;
  v24 = (unsigned int)v22;
  v25 = 466LL;
LABEL_49:
  sub_1800E45D0(retaddr, v25, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v24);
  sub_180008184((__int64 *)&v29);
  return v23;
}
