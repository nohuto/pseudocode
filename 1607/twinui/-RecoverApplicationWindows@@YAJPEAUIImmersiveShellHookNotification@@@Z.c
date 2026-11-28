/*
 * XREFs of ?RecoverApplicationWindows@@YAJPEAUIImmersiveShellHookNotification@@@Z @ 0x1801A3690
 * Callers:
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007D730 (-SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800E4B28 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UENUMERATED_WINDOW@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UENUMERATED_WINDOW@@@@V?$CSimpleArrayStandardCompareHelper@UENUMERATED_WINDOW@@@@V?$CSimpleArrayStandardMergeHelper@UENUMERATED_WINDOW@@@@@@QEAAJ_K0@Z @ 0x18014D624 (-_EnsureCapacity@-$CTSimpleArray@UENUMERATED_WINDOW@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UENUMERATED.c)
 *     ?IsForcedAppWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z @ 0x180187A68 (-IsForcedAppWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$_MergeSort@VCCompareRecoveredWindows@@@?$CTSimpleArray@UENUMERATED_WINDOW@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UENUMERATED_WINDOW@@@@V?$CSimpleArrayStandardCompareHelper@UENUMERATED_WINDOW@@@@V?$CSimpleArrayStandardMergeHelper@UENUMERATED_WINDOW@@@@@@QEAAXAEBVCCompareRecoveredWindows@@_K1@Z @ 0x180293D38 (--$_MergeSort@VCCompareRecoveredWindows@@@-$CTSimpleArray@UENUMERATED_WINDOW@@$0PPPPPPPO@V-$CTPo.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall RecoverApplicationWindows(struct IImmersiveShellHookNotification *a1, __int64 a2, void *a3)
{
  int v4; // ebx
  unsigned __int128 v5; // rax
  unsigned __int64 v6; // rdi
  unsigned __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rsi
  unsigned __int64 v11; // rdi
  LPARAM v12; // r14
  int v13; // ecx
  char IsForcedAppWindow; // al
  LPARAM lParam; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v16; // [rsp+40h] [rbp-20h]
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h]
  char v19; // [rsp+88h] [rbp+28h] BYREF

  lParam = 0LL;
  v16 = 0LL;
  pv = 0LL;
  v18 = 0LL;
  v4 = CTSimpleArray<ENUMERATED_WINDOW,4294967294,CTPolicyCoTaskMem<ENUMERATED_WINDOW>,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>,CSimpleArrayStandardMergeHelper<ENUMERATED_WINDOW>>::_EnsureCapacity(
         (__int64)&lParam,
         0x32uLL,
         a3);
  if ( v4 < 0 )
    goto LABEL_25;
  EnumWindows((WNDENUMPROC)RecoverWindowsProc, (LPARAM)&lParam);
  v6 = v16;
  if ( !v16 )
    goto LABEL_3;
  v4 = 0;
  if ( v16 > 1 )
  {
    pv = 0LL;
    v5 = (v16 >> 1) * (unsigned __int128)0x10uLL;
    if ( is_mul_ok(v16 >> 1, 0x10uLL) )
    {
      v4 = CTCoAllocPolicy::Realloc((IMalloc *)&pv, *((__int64 *)&v5 + 1), 0LL, 16 * (v16 >> 1), &pv);
      if ( v4 >= 0 )
      {
        CTSimpleArray<ENUMERATED_WINDOW,4294967294,CTPolicyCoTaskMem<ENUMERATED_WINDOW>,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>,CSimpleArrayStandardMergeHelper<ENUMERATED_WINDOW>>::_MergeSort<CCompareRecoveredWindows>(
          &lParam,
          &v19,
          0LL,
          v16);
        CoTaskMemFree(pv);
        pv = 0LL;
      }
    }
    else
    {
      v4 = -2147024362;
    }
  }
  if ( v4 < 0 )
  {
LABEL_25:
    v4 = -2147023617;
  }
  else
  {
    v8 = 0LL;
    if ( v6 )
    {
      v9 = 0LL;
      do
      {
        if ( *(_DWORD *)(v9 + lParam + 8) == 1 )
          break;
        (*(void (__fastcall **)(struct IImmersiveShellHookNotification *, __int64, _QWORD))(*(_QWORD *)a1 + 24LL))(
          a1,
          17LL,
          *(_QWORD *)(v9 + lParam));
        ++v8;
        v9 += 16LL;
      }
      while ( v8 < v6 );
    }
    if ( v6 != v8 )
    {
      v10 = 16 * v6;
      v11 = v6 - v8;
      do
      {
        v10 -= 16LL;
        v12 = lParam;
        if ( !*(_BYTE *)(v10 + lParam + 12)
          || (IsForcedAppWindow = CApplicationManagerUtility::IsForcedAppWindow(
                                    *(CApplicationManagerUtility **)(v10 + lParam),
                                    *((HWND *)&v5 + 1)),
              v13 = 21,
              IsForcedAppWindow) )
        {
          v13 = 17;
        }
        (*(void (__fastcall **)(struct IImmersiveShellHookNotification *, _QWORD, _QWORD))(*(_QWORD *)a1 + 24LL))(
          a1,
          v13,
          *(_QWORD *)(v10 + v12));
        --v11;
      }
      while ( v11 );
    }
  }
LABEL_3:
  if ( lParam )
  {
    CoTaskMemFree((LPVOID)lParam);
    lParam = 0LL;
  }
  v16 = 0LL;
  v18 = 0LL;
  return (unsigned int)v4;
}
