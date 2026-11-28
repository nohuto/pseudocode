/*
 * XREFs of ?AddString@CSimpleEnumString@@QEAAJPEBG@Z @ 0x1804BDA58
 * Callers:
 *     ?AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z @ 0x180318C2C (-AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z.c)
 *     ?IsDifferentUserSidList@CItemSidMapping@@QEAA_NPEAUIPublishedItemDescription@@@Z @ 0x18031BC28 (-IsDifferentUserSidList@CItemSidMapping@@QEAA_NPEAUIPublishedItemDescription@@@Z.c)
 *     ?_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z @ 0x18031E6F4 (-_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x18007A0CC (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInse.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1803187B0 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K@Z @ 0x18031F9D0 (-_MakeRoomAt@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensit.c)
 */

__int64 __fastcall CSimpleEnumString::AddString(CSimpleEnumString *this, const unsigned __int16 *a2)
{
  unsigned __int64 v3; // r9
  __int64 v4; // rdx
  int v5; // ebx
  unsigned __int64 v6; // rbp
  int RoomAt; // eax
  void *v8; // rsi
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  __int64 v12; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  pv = 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  v5 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, v3, v12, (char **)&pv);
  if ( v5 < 0 )
    return (unsigned int)v5;
  if ( *((_DWORD *)this + 3) )
  {
    CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
      (_QWORD *)this + 3,
      v4,
      (LPCWCH *)&pv,
      &v14);
    v6 = v14;
    RoomAt = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
               (_QWORD *)this + 3,
               v14);
    v8 = pv;
    v5 = RoomAt;
    if ( RoomAt >= 0 )
    {
      v9 = (_QWORD *)(*((_QWORD *)this + 3) + 8 * v6);
      goto LABEL_10;
    }
  }
  else
  {
    v10 = *((_QWORD *)this + 4);
    v5 = 0;
    v8 = pv;
    if ( v10 != *((_QWORD *)this + 6)
      || (v5 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                 (__int64)this + 24,
                 v10 + 1),
          v5 >= 0) )
    {
      v9 = (_QWORD *)(*((_QWORD *)this + 3) + 8 * (*((_QWORD *)this + 4))++);
LABEL_10:
      if ( v9 )
        *v9 = v8;
    }
  }
  if ( v5 < 0 )
    CoTaskMemFree(v8);
  return (unsigned int)v5;
}
