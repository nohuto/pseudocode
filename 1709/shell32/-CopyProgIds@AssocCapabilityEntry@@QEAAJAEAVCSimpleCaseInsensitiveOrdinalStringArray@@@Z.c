/*
 * XREFs of ?CopyProgIds@AssocCapabilityEntry@@QEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180081C2C
 * Callers:
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x1800A32DC (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x18007A0CC (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInse.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall AssocCapabilityEntry::CopyProgIds(
        AssocCapabilityEntry *this,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a2)
{
  unsigned __int64 v2; // rbp
  int i; // ebx
  unsigned __int64 v7; // rsi
  __int64 v8; // rdx
  LPWSTR *v9; // rdx
  LPWSTR ppwsz; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 2);
  i = 0;
  if ( v2 )
  {
    v7 = 0LL;
    for ( i = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                (__int64)a2,
                *((_QWORD *)this + 2)); i >= 0; ++v7 )
    {
      if ( v7 >= v2 )
        break;
      i = SHStrDupW(*(LPCWSTR *)(*((_QWORD *)this + 1) + 8 * v7), &ppwsz);
      if ( i >= 0 )
      {
        v8 = *((_QWORD *)a2 + 1);
        i = 0;
        if ( v8 != *((_QWORD *)a2 + 3)
          || (i = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                    (__int64)a2,
                    v8 + 1),
              i >= 0) )
        {
          v9 = (LPWSTR *)(*(_QWORD *)a2 + 8 * (*((_QWORD *)a2 + 1))++);
          if ( v9 )
            *v9 = ppwsz;
        }
        if ( i < 0 )
          CoTaskMemFree(ppwsz);
      }
    }
  }
  return (unsigned int)i;
}
