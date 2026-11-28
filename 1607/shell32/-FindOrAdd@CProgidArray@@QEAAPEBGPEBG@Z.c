/*
 * XREFs of ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x1800A4DF0
 * Callers:
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x1800A4D9C (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z @ 0x1800A4ECC (-InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x1800D4F34 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?AppendToProgIdArray@StateRepoHelpers@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@AEAVCProgidArray@@@Z @ 0x1802ABD50 (-AppendToProgIdArray@StateRepoHelpers@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundati.c)
 *     ?MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z @ 0x1802ACF1C (-MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

const unsigned __int16 *__fastcall CProgidArray::FindOrAdd(CProgidArray *this, const unsigned __int16 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rdi
  __int64 v6; // rdx
  LPWSTR *v7; // rdx
  LPWSTR ppwsz; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0LL;
  if ( *((_QWORD *)this + 1) )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)this + 8 * v2), -1, a2, -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v2 >= *((_QWORD *)this + 1) )
        goto LABEL_2;
    }
    v5 = *(_QWORD *)(*(_QWORD *)this + 8 * v2);
  }
  else
  {
LABEL_2:
    v5 = 0LL;
  }
  if ( !v5 && SHStrDupW(a2, &ppwsz) >= 0 )
  {
    v6 = *((_QWORD *)this + 1);
    if ( v6 == *((_QWORD *)this + 3)
      && (int)CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
                (__int64)this,
                v6 + 1) < 0 )
    {
      CoTaskMemFree(ppwsz);
    }
    else
    {
      v7 = (LPWSTR *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 1))++);
      if ( v7 )
        *v7 = ppwsz;
      return ppwsz;
    }
  }
  return (const unsigned __int16 *)v5;
}
