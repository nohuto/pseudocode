/*
 * XREFs of sub_1800BC8F0 @ 0x1800BC8F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003EAE0 @ 0x18003EAE0 (sub_18003EAE0.c)
 *     sub_1800BCE20 @ 0x1800BCE20 (sub_1800BCE20.c)
 *     sub_1800BE320 @ 0x1800BE320 (sub_1800BE320.c)
 *     sub_1800BF4D0 @ 0x1800BF4D0 (sub_1800BF4D0.c)
 *     sub_1800BFE68 @ 0x1800BFE68 (sub_1800BFE68.c)
 *     sub_1800BFF80 @ 0x1800BFF80 (sub_1800BFF80.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BC8F0(__int64 *a1, __int64 a2, int a3)
{
  __int64 result; // rax
  __int64 v6; // rbx
  void (__fastcall *v7)(__int64, PSRWLOCK *); // rdi
  __int64 v8; // rbx
  __int64 v9; // rbp
  __int64 v10; // rsi
  __int64 (__fastcall *v11)(__int64, __int64, __int64, __int64); // rdi
  int v12; // eax
  int v13; // ebx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rbx
  void (__fastcall *v17)(__int64, PSRWLOCK *); // rdi
  __int64 v18; // rbx
  ULONGLONG TickCount64; // rbp
  __int64 (__fastcall *v20)(__int64, __int64, ULONGLONG); // rdi
  int v21; // eax
  _QWORD *v22; // rbx
  __int64 (__fastcall *v23)(); // rdi
  int v24; // eax
  void (__fastcall *v25)(__int64, PSRWLOCK *); // rdi
  __int64 (__fastcall *v26)(__int64, __int64); // rdi
  int v27; // eax
  unsigned int v28; // ebx
  int v29; // eax
  PSRWLOCK SRWLock[5]; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  int v32; // [rsp+60h] [rbp+18h] BYREF

  if ( a3 < 7 && a3 >= 1 )
    return 0LL;
  switch ( a3 )
  {
    case 0:
      v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 192LL))(a2, &v32);
      v15 = v14;
      if ( v14 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          45LL,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          (unsigned int)v14);
        result = v15;
      }
      else
      {
        if ( !v32 )
          return 0LL;
LABEL_13:
        v16 = a1[9];
        v17 = *(void (__fastcall **)(__int64, PSRWLOCK *))(*(_QWORD *)v16 + 32LL);
        if ( (char *)v17 == (char *)sub_1800BF4D0 )
          sub_1800BFE68(SRWLock, v16 + 16);
        else
          v17(a1[9], SRWLock);
        v18 = a1[8];
        TickCount64 = GetTickCount64();
        v20 = *(__int64 (__fastcall **)(__int64, __int64, ULONGLONG))(*(_QWORD *)v18 + 40LL);
        if ( v20 == sub_1800BFF80 )
          v21 = sub_1800BFF80(v18, a2, TickCount64);
        else
          v21 = v20(v18, a2, TickCount64);
        if ( v21 >= 0 )
        {
          v13 = 0;
        }
        else
        {
          v22 = (_QWORD *)a1[5];
          v23 = *(__int64 (__fastcall **)())(*v22 + 112LL);
          if ( v23 == sub_1800BE2C0 )
          {
            v24 = sub_1800BE320(a1[5], a2, v22[13]);
            v13 = v24;
            if ( v24 < 0 )
              sub_1800E45D0(
                retaddr,
                355LL,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                (unsigned int)v24);
          }
          else
          {
            v13 = ((__int64 (__fastcall *)(__int64, __int64))v23)(a1[5], a2);
          }
          if ( v13 < 0 )
            sub_1800E45D0(
              retaddr,
              54LL,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
              (unsigned int)v13);
        }
LABEL_23:
        if ( SRWLock[0] )
          ReleaseSRWLockExclusive(SRWLock[0]);
LABEL_25:
        result = (unsigned int)v13;
      }
      break;
    case 7:
    case 8:
      v6 = a1[9];
      v7 = *(void (__fastcall **)(__int64, PSRWLOCK *))(*(_QWORD *)v6 + 32LL);
      if ( (char *)v7 == (char *)sub_1800BF4D0 )
        sub_1800BFE68(SRWLock, v6 + 16);
      else
        v7(a1[9], SRWLock);
      v8 = a1[7];
      v9 = a1[6];
      v10 = a1[5];
      v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v8 + 32LL);
      if ( v11 == sub_1800BCE20 )
        v12 = sub_1800BCE20(v8, v10, v9, a2);
      else
        v12 = v11(v8, v10, v9, a2);
      v13 = v12;
      if ( v12 < 0 )
        sub_1800E45D0(
          retaddr,
          67LL,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          (unsigned int)v12);
      goto LABEL_23;
    case 11:
      goto LABEL_13;
    case 12:
      v25 = *(void (__fastcall **)(__int64, PSRWLOCK *))(*(_QWORD *)a1[9] + 32LL);
      if ( (char *)v25 == (char *)sub_1800BF4D0 )
        sub_1800BF4D0(a1[9], SRWLock);
      else
        v25(a1[9], SRWLock);
      v26 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1[5] + 120LL);
      if ( v26 == sub_18003EAE0 )
        v27 = sub_18003EAE0(a1[5], a2);
      else
        v27 = v26(a1[5], a2);
      v28 = v27;
      if ( v27 < 0 )
        sub_1800E45D0(
          retaddr,
          61LL,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          (unsigned int)v27);
      sub_180133920(SRWLock);
      return v28;
    case 18:
      (*(void (__fastcall **)(__int64, PSRWLOCK *))(*(_QWORD *)a1[9] + 32LL))(a1[9], SRWLock);
      v29 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1[5] + 264LL))(a1[5], a2);
      v13 = v29;
      if ( v29 < 0 )
        sub_1800E45D0(
          retaddr,
          72LL,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          (unsigned int)v29);
      sub_180133920(SRWLock);
      goto LABEL_25;
    default:
      return 0LL;
  }
  return result;
}
