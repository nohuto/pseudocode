/*
 * XREFs of sub_1800E2F40 @ 0x1800E2F40
 * Callers:
 *     sub_1800E0C60 @ 0x1800E0C60 (sub_1800E0C60.c)
 *     sub_1800E33E0 @ 0x1800E33E0 (sub_1800E33E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E2F14 @ 0x1804E2F14 (sub_1804E2F14.c)
 *     sub_1804E2FC0 @ 0x1804E2FC0 (sub_1804E2FC0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1800E2F40(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3, _QWORD *a4)
{
  int v8; // eax
  int v9; // edi
  RTL_SRWLOCK *v10; // rbx
  __int64 v11; // rsi
  __int64 (__fastcall *v12)(RTL_SRWLOCK *); // rdi
  __int64 v13; // rax
  unsigned int v14; // esi
  HRESULT v15; // eax
  __int64 (__fastcall *v16)(); // rdi
  int v17; // eax
  void *v18; // rsi
  IUnknown *v19; // rsi
  HWND v21; // rax
  unsigned int PropW; // eax
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rdx
  IUnknown *punk; // [rsp+20h] [rbp-20h] BYREF
  RTL_SRWLOCK *v29; // [rsp+28h] [rbp-18h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]
  RTL_SRWLOCK *v32; // [rsp+88h] [rbp+48h] BYREF
  void *ppvOut; // [rsp+98h] [rbp+58h] BYREF

  SRWLock[1] = (PSRWLOCK)-2LL;
  *a4 = 0LL;
  punk = 0LL;
  v8 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), IUnknown **))(*a2)[7])(a2, &punk);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(retaddr, 465LL, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v8);
    goto LABEL_21;
  }
  v10 = 0LL;
  v29 = 0LL;
  v32 = 0LL;
  if ( ((int (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), RTL_SRWLOCK **))(*a2)[30])(a2, &v32) >= 0 )
    goto LABEL_3;
  sub_180008184((__int64 *)&v32);
  v32 = 0LL;
  v21 = (HWND)sub_1800C00A0(a2);
  if ( v21 )
  {
    PropW = (unsigned int)GetPropW(v21, L"ShellPositionerManager:PriorityList");
    if ( PropW )
    {
      v24 = sub_1804E2F14(PropW, v23, &v32);
      if ( v24 >= 0 )
        goto LABEL_34;
      sub_1800E45D0(
        retaddr,
        872LL,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (unsigned int)v24);
    }
  }
  sub_180008184((__int64 *)&v32);
  v26 = sub_1804E2FC0(*(unsigned int *)(a1 + 40), v25, &v32);
  v9 = v26;
  if ( v26 < 0 )
  {
    v27 = 791LL;
    goto LABEL_36;
  }
LABEL_34:
  v26 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), RTL_SRWLOCK *))(*a2)[31])(a2, v32);
  v9 = v26;
  if ( v26 >= 0 )
  {
LABEL_3:
    v10 = v32;
    if ( v32 )
    {
      (*((void (__fastcall **)(RTL_SRWLOCK *))v32->Ptr + 1))(v32);
      v10 = v32;
    }
    v29 = v10;
    v11 = (__int64)v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    goto LABEL_7;
  }
  v27 = 794LL;
LABEL_36:
  sub_1800E45D0(retaddr, v27, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v26);
  sub_180008184((__int64 *)&v32);
  if ( v9 < 0 )
  {
    sub_1800E45D0(retaddr, 770LL, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v9);
    sub_180008184((__int64 *)&v29);
    sub_1800E45D0(retaddr, 468LL, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v9);
    goto LABEL_21;
  }
LABEL_7:
  v12 = (__int64 (__fastcall *)(RTL_SRWLOCK *))*((_QWORD *)v10->Ptr + 3);
  if ( v12 == sub_1800E17D0 )
  {
    sub_1800D4648(v10 + 3, SRWLock);
    v13 = 3LL;
    do
    {
      if ( *((_BYTE *)&v10[3].Ptr + v13 + 7) )
      {
        v14 = v13 - 1;
        Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(SRWLock);
        goto LABEL_13;
      }
      --v13;
    }
    while ( v13 );
    if ( SRWLock[0] )
      ReleaseSRWLockShared(SRWLock[0]);
    v14 = 0;
  }
  else
  {
    v14 = v12(v10);
  }
LABEL_13:
  v29 = 0LL;
  (*((void (__fastcall **)(RTL_SRWLOCK *))v10->Ptr + 2))(v10);
  ppvOut = 0LL;
  v15 = IUnknown_QueryService(punk, &stru_1805F5E68, &stru_1805F5E68, &ppvOut);
  v9 = v15;
  if ( v15 < 0 )
  {
    sub_1800E45D0(retaddr, 471LL, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v15);
  }
  else
  {
    v16 = *(__int64 (__fastcall **)())(*(_QWORD *)ppvOut + 24LL);
    if ( v16 == sub_1800E3AB0 )
    {
      v17 = (***((__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))ppvOut + (int)v14 + 2))(
              *((_QWORD *)ppvOut + (int)v14 + 2),
              a3,
              a4);
      v9 = v17;
      if ( v17 < 0 )
        sub_1800E45D0(
          retaddr,
          48LL,
          "shell\\twinui\\shellpositioners\\lib\\permonitorshellpositionermanager.cpp",
          (unsigned int)v17);
    }
    else
    {
      v9 = ((__int64 (__fastcall *)(void *, _QWORD, __int64, _QWORD *))v16)(ppvOut, v14, a3, a4);
    }
    if ( v9 < 0 )
      sub_1800E45D0(
        retaddr,
        473LL,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (unsigned int)v9);
    else
      v9 = 0;
  }
  v18 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
LABEL_21:
  v19 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v19->Release)(v19);
  }
  return (unsigned int)v9;
}
