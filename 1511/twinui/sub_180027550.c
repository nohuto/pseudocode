/*
 * XREFs of sub_180027550 @ 0x180027550
 * Callers:
 *     sub_1800053A0 @ 0x1800053A0 (sub_1800053A0.c)
 *     sub_18000BCE0 @ 0x18000BCE0 (sub_18000BCE0.c)
 *     sub_180046FF0 @ 0x180046FF0 (sub_180046FF0.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800277B0 @ 0x1800277B0 (sub_1800277B0.c)
 *     sub_180027860 @ 0x180027860 (sub_180027860.c)
 *     sub_1800278E0 @ 0x1800278E0 (sub_1800278E0.c)
 *     sub_1800BF970 @ 0x1800BF970 (sub_1800BF970.c)
 *     sub_1800BFE68 @ 0x1800BFE68 (sub_1800BFE68.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180027550(__int64 a1, int a2, int a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // r12
  int v7; // r10d
  int v8; // eax
  int v9; // esi
  __int64 (__fastcall *v10)(PSRWLOCK, void *, __int64 *); // rdi
  int v11; // eax
  PSRWLOCK v12; // rbx
  void (__fastcall *v13)(PSRWLOCK); // rdi
  __int64 v14; // r8
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 *v18; // rdx
  int v19; // eax
  __int64 v20; // rbx
  _DWORD *v21; // rsi
  int v22; // edi
  __int64 v23; // rbx
  void (__fastcall *v24)(__int64); // rdi
  __int64 v26; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v28; // [rsp+80h] [rbp+40h] BYREF
  int v29; // [rsp+88h] [rbp+48h] BYREF
  int v30; // [rsp+90h] [rbp+50h] BYREF
  PSRWLOCK SRWLock; // [rsp+98h] [rbp+58h] BYREF

  v5 = a5;
  v28 = 0LL;
  SRWLock = 0LL;
  v26 = a4;
  *a5 = 0;
  v7 = *(_DWORD *)(a1 + 136);
  v30 = a3;
  LODWORD(a5) = a2;
  v29 = v7;
  *(_DWORD *)(a1 + 136) = v7 + 1;
  v8 = sub_1800278E0((unsigned int)&SRWLock, (unsigned int)&a5, (unsigned int)&v30, (unsigned int)&v26, (__int64)&v29);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      64LL,
      "shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
      (unsigned int)v8);
    sub_180008184((__int64 *)&SRWLock);
  }
  else
  {
    v10 = *(__int64 (__fastcall **)(PSRWLOCK, void *, __int64 *))SRWLock->Ptr;
    if ( (char *)v10 == (char *)sub_1800277B0 )
      v11 = sub_1800277B0(SRWLock, &unk_1805F6D30, &v28);
    else
      v11 = v10(SRWLock, &unk_1805F6D30, &v28);
    v9 = v11;
    if ( v11 < 0 )
      sub_1800E45D0(
        retaddr,
        65LL,
        "shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
        (unsigned int)v11);
    v12 = SRWLock;
    if ( SRWLock )
    {
      SRWLock = 0LL;
      v13 = (void (__fastcall *)(PSRWLOCK))*((_QWORD *)v12->Ptr + 2);
      if ( (char *)v13 == (char *)sub_180027860 )
        sub_180027860(v12);
      else
        v13(v12);
    }
  }
  if ( v9 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      137LL,
      "shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (unsigned int)v9);
    goto LABEL_28;
  }
  sub_1800BFE68(&SRWLock, a1 + 128);
  v15 = v28;
  v16 = v28;
  if ( v28 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 8LL))(v28);
    v15 = v28;
  }
  v9 = 0;
  v17 = *(_QWORD *)(a1 + 152);
  if ( v17 == *(_QWORD *)(a1 + 168) )
  {
    v9 = sub_180005014((_QWORD *)(a1 + 144), v17 + 1, v14);
    if ( v9 < 0 )
    {
LABEL_16:
      v15 = v28;
      goto LABEL_17;
    }
    v15 = v28;
  }
  v18 = (__int64 *)(*(_QWORD *)(a1 + 144) + 8 * (*(_QWORD *)(a1 + 152))++);
  if ( v18 )
  {
    *v18 = 0LL;
    if ( v18 != (__int64 *)&a5 )
    {
      *v18 = v16;
      v16 = 0LL;
    }
    goto LABEL_16;
  }
LABEL_17:
  if ( v16 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    v15 = v28;
  }
  if ( v9 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      141LL,
      "shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (unsigned int)v9);
    sub_180133920(&SRWLock);
  }
  else
  {
    v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 40LL))(v15);
    v20 = v28;
    *v5 = v19;
    if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 32LL))(v20) & 1) != 0 )
    {
      v21 = *(_DWORD **)(a1 + 176);
      v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 24LL))(v28);
      if ( v22 != *(_DWORD *)(a1 + 184) || !(unsigned int)sub_1800C113C(*(_QWORD *)(a1 + 176), v21) )
      {
        *(_DWORD *)(a1 + 184) = v22;
        if ( *(_DWORD **)(a1 + 176) != v21 )
        {
          a5 = v21;
          sub_180007414(&a5);
          a5 = *(_DWORD **)(a1 + 176);
          *(_QWORD *)(a1 + 176) = v21;
          sub_180008184((__int64 *)&a5);
        }
        sub_1800BF970(a1 - 88);
      }
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    v9 = 0;
  }
LABEL_28:
  v23 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    v24 = *(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL);
    if ( (char *)v24 == (char *)sub_180027860 )
      sub_180027860(v23);
    else
      v24(v23);
  }
  return (unsigned int)v9;
}
