/*
 * XREFs of ??$_Sort@PEAVUDPEntry@@_JV_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@0_JV_lambda_a507162fde507181146647ad5391bddf_@@@Z @ 0x18014115C
 * Callers:
 *     ??$_Sort@PEAVUDPEntry@@_JV_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@0_JV_lambda_a507162fde507181146647ad5391bddf_@@@Z @ 0x18014115C (--$_Sort@PEAVUDPEntry@@_JV_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@0_JV.c)
 *     ?SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180169680 (-SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 * Callees:
 *     ??$_Insertion_sort1@PEAVUDPEntry@@V_lambda_a507162fde507181146647ad5391bddf_@@V1@@std@@YAXPEAVUDPEntry@@0V_lambda_a507162fde507181146647ad5391bddf_@@0@Z @ 0x180140BA0 (--$_Insertion_sort1@PEAVUDPEntry@@V_lambda_a507162fde507181146647ad5391bddf_@@V1@@std@@YAXPEAVUD.c)
 *     ??$_Make_heap@PEAVUDPEntry@@_JV1@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@0V_lambda_a507162fde507181146647ad5391bddf_@@PEA_J0@Z @ 0x180140C90 (--$_Make_heap@PEAVUDPEntry@@_JV1@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEnt.c)
 *     ??$_Sort@PEAVUDPEntry@@_JV_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@0_JV_lambda_a507162fde507181146647ad5391bddf_@@@Z @ 0x18014115C (--$_Sort@PEAVUDPEntry@@_JV_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@0_JV.c)
 *     ??$_Sort_heap@PEAVUDPEntry@@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@0V_lambda_a507162fde507181146647ad5391bddf_@@@Z @ 0x180141300 (--$_Sort_heap@PEAVUDPEntry@@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@0.c)
 *     ??$_Unguarded_partition@PEAVUDPEntry@@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YA?AU?$pair@PEAVUDPEntry@@PEAV1@@0@PEAVUDPEntry@@0V_lambda_a507162fde507181146647ad5391bddf_@@@Z @ 0x1801413A0 (--$_Unguarded_partition@PEAVUDPEntry@@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YA-AU-$p.c)
 */

void __fastcall std::_Sort<UDPEntry *,__int64,_lambda_a507162fde507181146647ad5391bddf_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v4; // rbx
  __int64 v6; // r8
  __int64 v7; // rdi
  unsigned __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rbp
  __int64 v11; // r9
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h]
  char v14; // [rsp+68h] [rbp+20h]

  v14 = a4;
  v4 = a2;
  v6 = 0x4EC4EC4EC4EC4EC5LL;
  v7 = a1;
  v8 = (__int64)((unsigned __int128)((a2 - a1) * (__int128)0x4EC4EC4EC4EC4EC5LL) >> 64) >> 5;
  v9 = (v8 >> 63) + v8;
  if ( v9 <= 32 )
    goto LABEL_11;
  do
  {
    if ( a3 <= 0 )
      break;
    std::_Unguarded_partition<UDPEntry *,_lambda_a507162fde507181146647ad5391bddf_>(&v12, v7, v4);
    v11 = 0x4EC4EC4EC4EC4EC5LL;
    v10 = v13;
    a3 = a3 / 2 / 2 + a3 / 2;
    LOBYTE(v11) = v14;
    if ( (v12 - v7) / 104 >= (v4 - v13) / 104 )
    {
      std::_Sort<UDPEntry *,__int64,_lambda_a507162fde507181146647ad5391bddf_>(v13, v4, a3, v11);
      v4 = v12;
    }
    else
    {
      std::_Sort<UDPEntry *,__int64,_lambda_a507162fde507181146647ad5391bddf_>(v7, v12, a3, v11);
      v7 = v10;
    }
    a4 = v14;
    v6 = 0x4EC4EC4EC4EC4EC5LL;
    v9 = (v4 - v7) / 104;
  }
  while ( v9 > 32 );
  if ( v9 <= 32 )
  {
LABEL_11:
    if ( v9 > 1 )
      std::_Insertion_sort1<UDPEntry *,_lambda_a507162fde507181146647ad5391bddf_,UDPEntry>(v7, v4);
  }
  else
  {
    if ( (v4 - v7) / 104 > 1 )
    {
      std::_Make_heap<UDPEntry *,__int64,UDPEntry,_lambda_a507162fde507181146647ad5391bddf_>(v7, v4, a4);
      a4 = v14;
    }
    LOBYTE(v6) = a4;
    std::_Sort_heap<UDPEntry *,_lambda_a507162fde507181146647ad5391bddf_>(v7, v4, v6);
  }
}
