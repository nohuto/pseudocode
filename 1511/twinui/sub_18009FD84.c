/*
 * XREFs of sub_18009FD84 @ 0x18009FD84
 * Callers:
 *     sub_1800A1E88 @ 0x1800A1E88 (sub_1800A1E88.c)
 * Callees:
 *     sub_1800A7480 @ 0x1800A7480 (sub_1800A7480.c)
 *     sub_1800AC340 @ 0x1800AC340 (sub_1800AC340.c)
 *     sub_1801093A0 @ 0x1801093A0 (sub_1801093A0.c)
 *     sub_180119858 @ 0x180119858 (sub_180119858.c)
 *     ?DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z @ 0x180135310 (-DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009FD84(PVOID pv, int a2)
{
  char v2; // bp
  char v4; // bl
  __int64 (__fastcall *v5)(_QWORD, PVOID); // rdi
  int v6; // eax
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v8; // rdi
  _TP_TIMER *v9; // r14
  PCWSTR StringRawBuffer; // rax
  HSTRING v11; // rcx
  int v13; // eax
  DWORD LastError; // ebx
  struct _TP_TIMER *v15; // rdx
  void *retaddr; // [rsp+58h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+60h] [rbp+8h] BYREF
  int v18; // [rsp+68h] [rbp+10h] BYREF
  PCWSTR v19; // [rsp+70h] [rbp+18h] BYREF

  v18 = a2;
  v2 = 0;
  if ( a2 )
  {
    if ( a2 == 1 && !*((_BYTE *)pv + 164) )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, PVOID))(**((_QWORD **)pv + 11) + 120LL))(*((_QWORD *)pv + 11), pv);
      if ( v13 >= 0 )
        v2 = 1;
      else
        sub_180145174(
          retaddr,
          1207LL,
          "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
          (unsigned int)v13);
      *((_BYTE *)pv + 164) = v2;
    }
  }
  else
  {
    v4 = 1;
    ++*((_DWORD *)pv + 42);
    if ( !*((_BYTE *)pv + 172) )
    {
      v5 = *(__int64 (__fastcall **)(_QWORD, PVOID))(**((_QWORD **)pv + 11) + 120LL);
      if ( (char *)v5 == (char *)sub_1800A7480 )
      {
        v6 = sub_1800A7480(*((_QWORD *)pv + 11), pv);
      }
      else if ( (char *)v5 == (char *)sub_1801093A0 )
      {
        v6 = sub_1801093A0(*((_QWORD *)pv + 11), pv);
      }
      else if ( (char *)v5 == (char *)sub_1800AC340 )
      {
        v6 = sub_1800AC340(*((_QWORD *)pv + 11), pv);
      }
      else
      {
        v6 = v5(*((_QWORD *)pv + 11), pv);
      }
      if ( v6 < 0 )
      {
        sub_180145174(
          retaddr,
          1183LL,
          "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
          (unsigned int)v6);
        v4 = 0;
      }
      *((_BYTE *)pv + 172) = v4;
    }
    if ( *((_BYTE *)pv + 172) )
    {
      pftDueTime = (_FILETIME)-300000000LL;
      ThreadpoolTimer = CreateThreadpoolTimer(sub_18028EB30, pv, 0LL);
      v8 = (_TP_TIMER *)*((_QWORD *)pv + 22);
      v9 = ThreadpoolTimer;
      if ( v8 )
      {
        LastError = GetLastError();
        Concurrency::details::DeleteAsyncTimerAndUnloadLibrary(v8, v15);
        SetLastError(LastError);
      }
      *((_QWORD *)pv + 22) = v9;
      if ( v9 )
        SetThreadpoolTimer(v9, &pftDueTime, 0, 0);
    }
  }
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)pv + 2), 0LL);
  v11 = (HSTRING)*((_QWORD *)pv + 1);
  pftDueTime = (_FILETIME)StringRawBuffer;
  v19 = WindowsGetStringRawBuffer(v11, 0LL);
  return sub_180119858(
           (unsigned int)&v19,
           (unsigned int)&pftDueTime,
           (unsigned int)&v18,
           (int)pv + 172,
           (__int64)pv + 168,
           (__int64)pv + 164);
}
