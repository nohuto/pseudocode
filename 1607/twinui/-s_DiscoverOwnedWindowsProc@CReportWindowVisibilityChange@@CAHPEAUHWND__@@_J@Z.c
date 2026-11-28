/*
 * XREFs of ?s_DiscoverOwnedWindowsProc@CReportWindowVisibilityChange@@CAHPEAUHWND__@@_J@Z @ 0x180184F50
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?IsOwner@CApplicationManagerUtility@@YA_NPEAUHWND__@@0@Z @ 0x180184FD0 (-IsOwner@CApplicationManagerUtility@@YA_NPEAUHWND__@@0@Z.c)
 */

__int64 __fastcall CReportWindowVisibilityChange::s_DiscoverOwnedWindowsProc(HWND a1, __int64 a2)
{
  unsigned int v4; // ebx
  HWND v6; // r8
  void *v7; // r8
  __int64 v8; // rdx
  _QWORD *v9; // rdx
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v4 = 1;
  if ( IsWindowVisible(a1) && (unsigned int)GetWindowBand(a1, &v10) )
  {
    if ( v10 == *(_DWORD *)(a2 + 8) && CApplicationManagerUtility::IsOwner(*(CApplicationManagerUtility **)a2, a1, v6) )
    {
      v8 = *(_QWORD *)(a2 + 24);
      if ( v8 != *(_QWORD *)(a2 + 40)
        || (int)CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                  a2 + 16,
                  v8 + 1,
                  v7) >= 0 )
      {
        v9 = (_QWORD *)(*(_QWORD *)(a2 + 16) + 8 * (*(_QWORD *)(a2 + 24))++);
        if ( v9 )
          *v9 = a1;
      }
    }
    else if ( a1 == *(HWND *)a2 )
    {
      return 0;
    }
  }
  return v4;
}
