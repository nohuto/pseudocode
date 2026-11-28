/*
 * XREFs of ?AddString@CSimpleEnumString@@QEAAJPEBG@Z @ 0x1805542B4
 * Callers:
 *     ?AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z @ 0x1803B0424 (-AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z.c)
 *     ?IsDifferentUserSidList@CItemSidMapping@@QEAA_NPEAUIPublishedItemDescription@@@Z @ 0x1803B3490 (-IsDifferentUserSidList@CItemSidMapping@@QEAA_NPEAUIPublishedItemDescription@@@Z.c)
 *     ?_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z @ 0x1803B624C (-_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1803AFEA4 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$_InsertAt@AEBQEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBQEAG_K@Z @ 0x1803B0114 (--$_InsertAt@AEBQEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCase.c)
 */

__int64 __fastcall CSimpleEnumString::AddString(CSimpleEnumString *this, const unsigned __int16 *a2)
{
  unsigned __int64 v3; // r9
  __int64 v4; // rdx
  int inserted; // edi
  void *v6; // rsi
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  pv = 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  inserted = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, v3, v10, (char **)&pv);
  if ( inserted >= 0 )
  {
    v6 = pv;
    if ( *((_DWORD *)this + 3) )
    {
      CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
        (_QWORD *)this + 3,
        v4,
        (LPCWCH *)&pv,
        &v12);
      inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * const &>(
                   (_QWORD *)this + 3,
                   &pv,
                   v12);
    }
    else
    {
      v7 = *((_QWORD *)this + 4);
      inserted = 0;
      if ( v7 != *((_QWORD *)this + 6)
        || (inserted = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
                         (__int64)this + 24,
                         v7 + 1),
            inserted >= 0) )
      {
        v8 = (_QWORD *)(*((_QWORD *)this + 3) + 8 * (*((_QWORD *)this + 4))++);
        if ( v8 )
          *v8 = v6;
      }
    }
    if ( inserted < 0 )
      CoTaskMemFree(v6);
  }
  return (unsigned int)inserted;
}
