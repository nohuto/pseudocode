/*
 * XREFs of ?LoadUDPLexicon@UDPEngine@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801732F8
 * Callers:
 *     ?DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015A08C (-DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?DoGetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015AF54 (-DoGetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?Invoke@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180163700 (-Invoke@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801656D0 (-Invoke@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180165BB0 (-Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180169680 (-SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E9A8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?OpenFile@FileMapping@@QEAAJPEBGHPEAI1@Z @ 0x180170564 (-OpenFile@FileMapping@@QEAAJPEBGHPEAI1@Z.c)
 */

__int64 __fastcall UDPEngine::LoadUDPLexicon(__int64 a1, char *a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int *v5; // rdi
  __int64 v6; // r9
  char *v7; // r10
  char *i; // r11
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF

  result = *(unsigned int *)(a1 + 160);
  if ( (unsigned int)result < 2 )
  {
    v9 = 0;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      a2 = *(char **)a2;
    FileMapping::OpenFile((HANDLE *)(a1 + 32 * (result + 3)), a2, a3, &v9);
    result = 32LL * *(unsigned int *)(a1 + 160);
    v5 = *(unsigned int **)(result + a1 + 120);
    if ( v5 )
    {
      result = v9;
      if ( v9 )
      {
        if ( v5[3] <= v9 && v5[4] <= v9 && v5[5] <= v9 )
        {
          *(_QWORD *)(a1 + 8LL * *(unsigned int *)(a1 + 160) + 72) = operator new[](
                                                                       8LL * (v5[6] + 1),
                                                                       (const struct std::nothrow_t *)&std::nothrow);
          result = *(unsigned int *)(a1 + 160);
          if ( *(_QWORD *)(a1 + 8 * result + 72) )
          {
            v6 = 0LL;
            v7 = (char *)v5 + v5[3];
            for ( i = (char *)v5 + v5[4]; (unsigned int)v6 < v5[6]; v6 = (unsigned int)(v6 + 1) )
              *(_QWORD *)(*(_QWORD *)(a1 + 8LL * *(unsigned int *)(a1 + 160) + 72) + 8 * v6) = &i[*(unsigned int *)&v7[4 * v6]];
            *(_QWORD *)(*(_QWORD *)(a1 + 8LL * *(unsigned int *)(a1 + 160) + 72) + 8LL * v5[6]) = 0LL;
            result = v5[6];
            *(_DWORD *)(a1 + 4LL * (unsigned int)(*(_DWORD *)(a1 + 160))++ + 88) = result;
          }
        }
      }
    }
  }
  return result;
}
