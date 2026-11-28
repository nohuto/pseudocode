/*
 * XREFs of ??$_MergeThem@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXAEBVPWSTRCompare@CExtensionList@@_K1@Z @ 0x1804BA3B4
 * Callers:
 *     ??$_MergeSort@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXAEBVPWSTRCompare@CExtensionList@@_K1@Z @ 0x1804B9FE4 (--$_MergeSort@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 * Callees:
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

void __fastcall CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MergeThem<CExtensionList::PWSTRCompare>(
        CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *> > *this,
        const CExtensionList::PWSTRCompare *iFirst,
        unsigned __int64 cElems,
        unsigned __int64 tcompare)
{
  unsigned __int64 v4; // rsi
  size_t v6; // rbx
  wchar_t **v8; // rdi
  unsigned __int64 v9; // r15
  __int64 v10; // r14
  char v11; // si
  __int64 v12; // rbp
  wchar_t **v13; // rbx
  wchar_t **v14; // r9
  wchar_t *v15; // rax
  int v16; // edx
  int v17; // ecx
  unsigned __int64 v18; // [rsp+58h] [rbp+10h]

  v4 = tcompare >> 1;
  v6 = tcompare >> 1;
  v8 = &this->_parray[cElems];
  v18 = tcompare >> 1;
  memcpy_0(this->_parrayT, v8, v6 * 8);
  v9 = v4;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = &v8[v6];
  do
  {
    v14 = &this->_parrayT[v10];
    v15 = *v14;
    do
    {
      v16 = *(wchar_t *)((char *)v15 + (char *)*v13 - (char *)*v14);
      v17 = *v15 - v16;
      if ( v17 )
        break;
      ++v15;
    }
    while ( v16 );
    if ( v17 <= 0 )
    {
      memmove(v8, &this->_parrayT[v10], 8uLL);
      ++v12;
      ++v10;
      ++v8;
      if ( v10 == v18 )
        v11 = 1;
    }
    else
    {
      memmove(v8++, v13, 8uLL);
      ++v12;
      ++v9;
      ++v13;
      if ( v9 == tcompare )
      {
        memcpy_0(v8, &this->_parrayT[v10], 8 * (tcompare - v12));
        v11 = 1;
      }
    }
  }
  while ( !v11 );
}
