/*
 * XREFs of sub_18001CFD0 @ 0x18001CFD0
 * Callers:
 *     sub_1800C3104 @ 0x1800C3104 (sub_1800C3104.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008BD40 @ 0x18008BD40 (sub_18008BD40.c)
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001CFD0(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 *v8; // rsi
  __int64 *v9; // r14
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64); // rbp
  int v12; // eax
  __int64 v13; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF
  __int64 v17; // [rsp+58h] [rbp+10h] BYREF
  char v18; // [rsp+60h] [rbp+18h] BYREF

  sub_1800D4648(a1 + 168, &v18);
  *a2 = 0LL;
  v16 = 0LL;
  sub_18012B434(&v16);
  v6 = sub_18008C148(v5, v4, &v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      117LL,
      "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
      (unsigned int)v6);
  }
  else
  {
    v8 = *(__int64 **)(a1 + 64);
    v9 = &v8[*(_QWORD *)(a1 + 72)];
    while ( v8 != v9 )
    {
      v10 = *v8;
      v17 = v10;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      v11 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 40LL);
      if ( v11 == sub_18008BD40 )
        v12 = sub_18008BD40(v16, v10);
      else
        v12 = v11(v16, v10);
      if ( v12 < 0 )
        sub_180145174(
          retaddr,
          120LL,
          "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
          (unsigned int)v12);
      sub_180008184(&v17);
      ++v8;
    }
    v13 = v16;
    v16 = 0LL;
    v7 = 0;
    *a2 = v13;
  }
  sub_18012B434(&v16);
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v18);
  return v7;
}
