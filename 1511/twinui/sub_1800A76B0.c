/*
 * XREFs of sub_1800A76B0 @ 0x1800A76B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000F2E8 @ 0x18000F2E8 (sub_18000F2E8.c)
 *     sub_1800101AC @ 0x1800101AC (sub_1800101AC.c)
 *     sub_180057B88 @ 0x180057B88 (sub_180057B88.c)
 *     sub_1800A29F4 @ 0x1800A29F4 (sub_1800A29F4.c)
 *     sub_1800A51D4 @ 0x1800A51D4 (sub_1800A51D4.c)
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     sub_1800A9870 @ 0x1800A9870 (sub_1800A9870.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D4224 @ 0x1800D4224 (sub_1800D4224.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     ?DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z @ 0x180135310 (-DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z.c)
 *     sub_180142BBC @ 0x180142BBC (sub_180142BBC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DD9C8 @ 0x1801DD9C8 (sub_1801DD9C8.c)
 *     sub_18028FD10 @ 0x18028FD10 (sub_18028FD10.c)
 *     sub_18028FD24 @ 0x18028FD24 (sub_18028FD24.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1800A76B0(__int64 a1, int a2, __int64 a3, const WCHAR *a4)
{
  __int64 v5; // rdi
  _TP_TIMER *v6; // rcx
  _TP_TIMER *v7; // r15
  DWORD v8; // ebx
  __int64 v9; // rcx
  int v10; // eax
  char v12; // bl
  _TP_TIMER *v13; // r14
  DWORD LastError; // ebx
  struct _TP_TIMER *v15; // rdx
  __int64 v16; // rsi
  __int64 v17; // rsi
  __int64 v18; // rdx
  _DWORD *v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  unsigned int v22; // ebx
  bool v23; // bl
  __int64 v24; // rax
  __int64 v25; // r9
  __int64 v26; // r8
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rdx
  BOOL fPending[2]; // [rsp+30h] [rbp-40h] BYREF
  LPVOID Context[2]; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v33; // [rsp+60h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+28h]

  Context[1] = (LPVOID)-2LL;
  v5 = 0LL;
  switch ( a2 )
  {
    case 0:
      if ( a3 == a1 - 24 )
        sub_1800D4224(a1 + 328, a1 - 24, (unsigned int)a4);
      return 0LL;
    case 1025:
      v17 = a1 - 24;
      if ( a3 != a1 - 24 )
        return 0LL;
      if ( !(_WORD)a4 )
      {
        *(_BYTE *)(v17 + 747) = WORD1(a4) != 0;
        sub_1800A51D4(v17);
        return 0LL;
      }
      if ( (unsigned __int16)a4 == 1 )
      {
        v19 = (_DWORD *)(v17 + 592);
        if ( WORD1(a4) )
        {
          if ( !(unsigned __int8)sub_18028FD10(v19) )
          {
            if ( v17 )
              v5 = v17 + 16;
            sub_18028FD24(v20, 1795LL, v5, *(_QWORD *)(v17 + 424));
          }
        }
        else
        {
          sub_1800101AC(v19);
        }
        return 0LL;
      }
      v22 = -2147418113;
      sub_1800E45D0(
        retaddr,
        2365LL,
        "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        2147549183LL);
      sub_1800E45D0(
        retaddr,
        1298LL,
        "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        2147549183LL);
      break;
    case 26:
      v12 = 0;
      if ( a4 && CompareStringOrdinal(a4, -1, L"ImmersiveColorSet", -1, 1) == 2 )
      {
        UxTheme_104();
        v12 = 1;
      }
      UxTheme_106(1LL);
      if ( !v12 )
        return 0LL;
      *(_QWORD *)fPending = 0LL;
      v33 = 0LL;
      sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.Collections.ValueSet");
      v21 = sub_180057B88(v33, (__int64)fPending);
      v22 = v21;
      v33 = 0LL;
      if ( v21 >= 0 )
      {
        sub_1800A978C(Context, *(_QWORD *)fPending);
        v23 = (unsigned __int8)sub_1801DD9C8() != 0;
        v24 = sub_1800AD470(&hstringHeader);
        LOBYTE(v25) = v23;
        v27 = sub_1800A9870(Context, *(_QWORD *)(v24 + 24), v26, v25);
        v22 = v27;
        v33 = 0LL;
        if ( v27 >= 0 )
        {
          v28 = sub_1800AD470(&hstringHeader);
          v27 = sub_18000F2E8(a1 + 368, *(_QWORD *)(v28 + 24), *(__int64 *)fPending);
          v22 = v27;
          v33 = 0LL;
          if ( v27 >= 0 )
          {
            sub_18010C694(Context);
            sub_1800CA7D0(fPending);
            return 0LL;
          }
          v18 = 1314LL;
        }
        else
        {
          v18 = 1309LL;
        }
        sub_1800E45D0(
          retaddr,
          v18,
          "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
          (unsigned int)v27);
        sub_18010C694(Context);
      }
      else
      {
        sub_1800E45D0(
          retaddr,
          1306LL,
          "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
          (unsigned int)v21);
      }
      sub_1800CA7D0(fPending);
      break;
    default:
      if ( a2 == *(_DWORD *)(a1 + 760) )
      {
        v13 = *(_TP_TIMER **)(a1 + 768);
        if ( v13 )
        {
          LastError = GetLastError();
          Concurrency::details::DeleteAsyncTimerAndUnloadLibrary(v13, v15);
          SetLastError(LastError);
        }
        *(_QWORD *)(a1 + 768) = 0LL;
        v16 = *(_QWORD *)(a1 + 400);
        if ( !v16 )
          return 0LL;
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 104LL))(v16, 0LL);
        if ( v10 >= 0 )
          return 0LL;
        v29 = 1323LL;
      }
      else
      {
        if ( a2 != *(_DWORD *)(a1 + 776) )
          return 0LL;
        v6 = *(_TP_TIMER **)(a1 + 784);
        if ( !v6 || IsThreadpoolTimerSet(v6) )
          return 0LL;
        v7 = *(_TP_TIMER **)(a1 + 784);
        if ( v7 )
        {
          v8 = GetLastError();
          SetThreadpoolTimer(v7, 0LL, 0, 0);
          WaitForThreadpoolTimerCallbacks(v7, 1);
          CloseThreadpoolTimer(v7);
          SetLastError(v8);
        }
        *(_QWORD *)(a1 + 784) = 0LL;
        if ( *(_DWORD *)(a1 + 416) == 2 || *(_DWORD *)(a1 + 440) == 1 )
          return 0LL;
        if ( (dword_180760828 & 1) == 0 )
        {
          dword_180760828 |= 1u;
          atexit(sub_180176D10);
        }
        InitOnceBeginInitialize(&InitOnce, 0, fPending, Context);
        if ( fPending[0] )
        {
          Context[0] = &qword_180760838;
          qword_180760838 = (__int64)off_1805F17E0;
          qword_180760840 = *(_QWORD *)(sub_180142BBC() + 8);
          byte_180760848 = 0;
          dword_18076084C = 1;
          (*(void (__fastcall **)(__int64 *))(qword_180760838 + 8))(&qword_180760838);
          InitOnceComplete(&InitOnce, 0, &qword_180760838);
        }
        v9 = *((_QWORD *)Context[0] + 1);
        if ( *(_DWORD *)v9 > 5u
          && (*(_QWORD *)(v9 + 16) & 0x200000000000LL) != 0
          && (*(_QWORD *)(v9 + 24) & 0x200000000000LL) == *(_QWORD *)(v9 + 24) )
        {
          sub_1800AEDB0(v9, &unk_1806428AB, 0LL, 0LL, 2, &hstringHeader);
        }
        v10 = sub_1800A29F4(a1 + 368);
        if ( v10 >= 0 )
          return 0LL;
        v29 = 1337LL;
      }
      sub_180145174(
        retaddr,
        v29,
        "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (unsigned int)v10);
      return 0LL;
  }
  return v22;
}
