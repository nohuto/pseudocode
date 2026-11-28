/*
 * XREFs of ?Finalize@ChromeWindowGatherer@?$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManagement@@@ApplicationViewManagement@@QEAAJAEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@@Z @ 0x180041140
 * Callers:
 *     ?GatherWindows@?$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManagement@@@ApplicationViewManagement@@QEAAJPEAUHWND__@@@Z @ 0x180040F64 (-GatherWindows@-$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManageme.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?CheckBorderWindowAlignment@?$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManagement@@@ApplicationViewManagement@@CAJUtagRECT@@PEAUHWND__@@W4BorderWindowAlignment@12@PEAW4Alignment@2@@Z @ 0x1802BE200 (-CheckBorderWindowAlignment@-$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@Applicatio.c)
 *     ?IsEligibleToolWindow@?$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManagement@@@ApplicationViewManagement@@CAHPEAUHWND__@@@Z @ 0x1802BED50 (-IsEligibleToolWindow@-$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewM.c)
 */

__int64 __fastcall ApplicationViewManagement::ToolWindowGathererTemplated<ApplicationViewManagement::AssociatedWindowWin32Calls>::ChromeWindowGatherer::Finalize(
        __int64 a1,
        _QWORD *a2)
{
  HWND *v2; // rbx
  HWND v6; // rcx
  int Error; // eax
  unsigned int v8; // ebx
  HWND *v9; // r14
  HWND v10; // rdi
  void *v11; // r8
  __int128 v12; // xmm6
  __int64 v13; // rbp
  __int64 v14; // rdi
  __int64 v15; // rdx
  HWND v16; // r14
  HWND *v17; // rdx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-498h]
  int v19[4]; // [rsp+30h] [rbp-488h] BYREF
  __int128 v20; // [rsp+40h] [rbp-478h] BYREF
  WCHAR ClassName[264]; // [rsp+50h] [rbp-468h] BYREF
  WCHAR String2[264]; // [rsp+260h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+0h]

  v2 = (HWND *)(a1 + 32);
  if ( !*(_QWORD *)(a1 + 32) )
    return 0LL;
  memset_0(ClassName, 0, 0x208uLL);
  v6 = *v2;
  v19[0] = 0;
  if ( GetClassNameW(v6, ClassName, 260) )
  {
    v9 = v2;
    do
    {
      v10 = *v9;
      if ( !GetClassNameW(*v9, String2, 260) )
        break;
      if ( CompareStringOrdinal(ClassName, -1, String2, -1, 0) != 2 )
        break;
      v12 = *(_OWORD *)(a1 + 16);
      if ( !(unsigned int)ApplicationViewManagement::ToolWindowGathererTemplated<ApplicationViewManagement::AssociatedWindowWin32Calls>::IsEligibleToolWindow(v10) )
        break;
      v20 = v12;
      if ( (int)ApplicationViewManagement::ToolWindowGathererTemplated<ApplicationViewManagement::AssociatedWindowWin32Calls>::CheckBorderWindowAlignment(
                  &v20,
                  v10,
                  0LL,
                  v19) < 0 )
        break;
      ++v9;
    }
    while ( v9 != v2 + 4 );
    if ( (v19[0] & 0xF) == 0xF )
    {
      v13 = 0LL;
      v14 = 4LL;
      if ( v2 >= v2 + 4 )
        v14 = 0LL;
      if ( v14 )
      {
        do
        {
          v15 = a2[1];
          v16 = *v2;
          if ( v15 != a2[3]
            || (int)CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                      (__int64)a2,
                      v15 + 1,
                      v11) >= 0 )
          {
            v17 = (HWND *)(*a2 + 8 * a2[1]++);
            if ( v17 )
              *v17 = v16;
          }
          ++v2;
          ++v13;
        }
        while ( v13 != v14 );
      }
    }
    return 0LL;
  }
  Error = ResultFromKnownLastError();
  v8 = Error;
  if ( Error < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12D,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\ToolWindowGatherer.h",
      (const char *)(unsigned int)Error,
      bIgnoreCase);
  return v8;
}
