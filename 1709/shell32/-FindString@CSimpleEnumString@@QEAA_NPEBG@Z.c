/*
 * XREFs of ?FindString@CSimpleEnumString@@QEAA_NPEBG@Z @ 0x1803197F8
 * Callers:
 *     ?AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z @ 0x180318C2C (-AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z.c)
 *     ?IsDifferentUserSidList@CItemSidMapping@@QEAA_NPEAUIPublishedItemDescription@@@Z @ 0x18031BC28 (-IsDifferentUserSidList@CItemSidMapping@@QEAA_NPEAUIPublishedItemDescription@@@Z.c)
 *     ?_ContainsHomegroupSid@CWSDPublisher@@AEAA_NAEBU_GUID@@PEAVCItemSidMapping@@@Z @ 0x18031E334 (-_ContainsHomegroupSid@CWSDPublisher@@AEAA_NAEBU_GUID@@PEAVCItemSidMapping@@@Z.c)
 * Callees:
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1803187B0 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 */

char __fastcall CSimpleEnumString::FindString(CSimpleEnumString *this, const unsigned __int16 *a2)
{
  char v4; // bl
  __int64 v5; // rsi
  LPCWCH v7; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 3) )
  {
    v7 = a2;
    return (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                  (_QWORD *)this + 3,
                  (__int64)a2,
                  &v7,
                  &v8) >= 0;
  }
  else
  {
    v5 = 0LL;
    if ( *((_QWORD *)this + 4) )
    {
      v4 = 1;
      while ( CompareStringOrdinal(*(LPCWCH *)(*((_QWORD *)this + 3) + 8 * v5), -1, a2, -1, 1) != 2 )
      {
        if ( (unsigned __int64)++v5 >= *((_QWORD *)this + 4) )
          return 0;
      }
    }
    else
    {
      return 0;
    }
  }
  return v4;
}
