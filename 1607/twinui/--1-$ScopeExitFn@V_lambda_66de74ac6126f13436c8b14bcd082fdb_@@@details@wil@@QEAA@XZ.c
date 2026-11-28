/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_66de74ac6126f13436c8b14bcd082fdb_@@@details@wil@@QEAA@XZ @ 0x1802BDFDC
 * Callers:
 *     _CWin32ApplicationView::GetCloakableWindows_::_1_::dtor$1 @ 0x1802BE762 (_CWin32ApplicationView--GetCloakableWindows_--_1_--dtor$1.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAXXZ @ 0x18018CAB8 (-RemoveAll@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CSimpleA.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_66de74ac6126f13436c8b14bcd082fdb_>::~ScopeExitFn<_lambda_66de74ac6126f13436c8b14bcd082fdb_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::RemoveAll(*(_QWORD *)a1 + 184LL);
  }
}
