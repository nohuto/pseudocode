/*
 * XREFs of sub_1800BF6C0 @ 0x1800BF6C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 *     sub_1800BF970 @ 0x1800BF970 (sub_1800BF970.c)
 *     sub_1800BFE68 @ 0x1800BFE68 (sub_1800BFE68.c)
 *     sub_1800C04F0 @ 0x1800C04F0 (sub_1800C04F0.c)
 *     sub_1800C07D4 @ 0x1800C07D4 (sub_1800C07D4.c)
 *     sub_1800C0864 @ 0x1800C0864 (sub_1800C0864.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DD8A8 @ 0x1801DD8A8 (sub_1801DD8A8.c)
 */

__int64 __fastcall sub_1800BF6C0(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, volatile signed __int32 **),
        int a3)
{
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int (__fastcall ***v11)(_QWORD, const IID *, volatile signed __int32 **); // r14
  int (__fastcall **v12)(_QWORD, const IID *, volatile signed __int32 **); // rax
  int v13; // r14d
  __int64 v14; // rdx
  __int64 v15; // rbx
  volatile signed __int32 *v16; // [rsp+20h] [rbp-30h] BYREF
  volatile signed __int32 *v17; // [rsp+28h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v19[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+48h] [rbp-8h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  int v22; // [rsp+80h] [rbp+30h] BYREF

  if ( a3 > 0 )
  {
    if ( a3 <= 2 )
    {
      sub_1800BFE68(&SRWLock, a1 + 120);
      v11 = *(int (__fastcall ****)(_QWORD, const IID *, volatile signed __int32 **))(a1 + 168);
      if ( v11 && a2 )
      {
        if ( v11 == (int (__fastcall ***)(_QWORD, const IID *, volatile signed __int32 **))a2 )
          goto LABEL_27;
        v12 = *v11;
        v16 = 0LL;
        v17 = 0LL;
        if ( (*v12)(v11, &iid, &v16) >= 0 )
        {
          v13 = (**a2)(a2, &iid, &v17);
          if ( v13 >= 0 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
          if ( v13 >= 0 && v16 == v17 )
          {
LABEL_27:
            v14 = *(unsigned int *)(a1 + 176);
            if ( (_DWORD)v14 == 1 )
            {
              *(_DWORD *)(a1 + 176) = 0;
              v15 = *(_QWORD *)(a1 + 168);
              if ( v15 )
              {
                *(_QWORD *)(a1 + 168) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
              }
              sub_1800BF970(a1 - 96);
            }
            else
            {
              sub_1801DD8A8(a1 - 96, v14, 0LL);
            }
          }
        }
      }
    }
    else
    {
      if ( a3 != 7 )
        return 0LL;
      sub_1800BFE68(&SRWLock, a1 + 120);
      if ( *(_DWORD *)(a1 + 176) != 1 || !(unsigned int)sub_1800C113C(*(_QWORD *)(a1 + 168), a2) )
      {
        *(_DWORD *)(a1 + 176) = 1;
        if ( *(__int64 (__fastcall ****)(_QWORD, const IID *, volatile signed __int32 **))(a1 + 168) != a2 )
        {
          if ( a2 )
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, volatile signed __int32 **)))(*a2)[1])(a2);
          v5 = *(_QWORD *)(a1 + 168);
          *(_QWORD *)(a1 + 168) = a2;
          if ( v5 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
        v22 = *(_DWORD *)(a1 + 176);
        v17 = 0LL;
        if ( v22 == 1 )
          sub_1800C0864(&v17, a1 + 168);
        v16 = 0LL;
        sub_18008C238(&v16);
        v6 = sub_18009E0CC((RTL_SRWLOCK *)(a1 + 72), &v16);
        if ( v6 < 0 )
        {
          sub_180145174(
            retaddr,
            256LL,
            "shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
            (unsigned int)v6);
        }
        else
        {
          v7 = sub_1800C07D4(v19, &v16, &v22, &v17);
          sub_1800C04F0(v9, v8, *(unsigned int *)(a1 + 68), v7);
          sub_180008184(&v20);
          sub_18008C238(v19);
        }
        sub_18008C238(&v16);
        sub_180008184((__int64 *)&v17);
      }
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    return 0LL;
  }
  return 0LL;
}
