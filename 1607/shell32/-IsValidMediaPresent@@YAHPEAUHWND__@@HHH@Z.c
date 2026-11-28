/*
 * XREFs of ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z @ 0x180437C3C
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x180272794 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHILCreateFromPath @ 0x18008C230 (SHILCreateFromPath.c)
 *     WPP_SF_ @ 0x18027ADA4 (WPP_SF_.c)
 *     ??_GCInsertDiscDialog@@AEAAPEAXI@Z @ 0x180437BE4 (--_GCInsertDiscDialog@@AEAAPEAXI@Z.c)
 *     ?_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ @ 0x180437EBC (-_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ.c)
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z @ 0x1804381A0 (-_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z.c)
 */

__int64 __fastcall IsValidMediaPresent(HWND a1, int a2, int a3, int a4)
{
  unsigned int v5; // esi
  _DWORD *v9; // rax
  _DWORD *v10; // rdi
  int v11; // edx

  v5 = 2;
  v9 = DirectUI::HAllocAndZero((DirectUI *)0x58);
  v10 = v9;
  if ( v9 )
  {
    *v9 = a2;
    v9[6] = a3;
    v9[7] = 1;
    *((_QWORD *)v9 + 8) = 0LL;
    *((_WORD *)v9 + 2) = 0;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = *v10;
    *((_WORD *)v10 + 2) = 0;
    PathBuildRootW((LPWSTR)v10 + 2, v11);
    if ( SHILCreateFromPath((PCWSTR)v10 + 2, (LPITEMIDLIST *)v10 + 2, 0LL) >= 0 )
    {
      if ( (unsigned int)CInsertDiscDialog::_IsValidMediaPresent((CInsertDiscDialog *)v10) )
      {
        v5 = 1;
      }
      else if ( a4 )
      {
        if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_bde6070098cc392130900cb57e46f0df_Traceguids);
        v5 = CInsertDiscDialog::_Show((CInsertDiscDialog *)v10, a1);
      }
    }
    CInsertDiscDialog::`scalar deleting destructor'((CInsertDiscDialog *)v10);
  }
  return v5;
}
