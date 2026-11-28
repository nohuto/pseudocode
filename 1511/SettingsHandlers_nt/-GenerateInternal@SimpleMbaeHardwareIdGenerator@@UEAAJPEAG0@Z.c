/*
 * XREFs of ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180241690
 * Callers:
 *     ?GenerateInternal@MbaeCdmaIdHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180241220 (-GenerateInternal@MbaeCdmaIdHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@MbaeCdmaNameHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802412F0 (-GenerateInternal@MbaeCdmaNameHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@MbaeGsmNameHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802415C0 (-GenerateInternal@MbaeGsmNameHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 *     WPP_SF_S @ 0x18006B59C (WPP_SF_S_ea_18006B59C.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x18020C744 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     ?Add@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVCComBSTR@2@@Z @ 0x180239D28 (-Add@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVC.c)
 *     ?RemoveAll@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAXXZ @ 0x18023ABA8 (-RemoveAll@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA.c)
 *     ?Calculate@MbaeHashCalculator@@QEAAJPEAG@Z @ 0x180241A64 (-Calculate@MbaeHashCalculator@@QEAAJPEAG@Z.c)
 *     ?GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z @ 0x180241C8C (-GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SimpleMbaeHardwareIdGenerator::GenerateInternal(
        SimpleMbaeHardwareIdGenerator *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  PVOID *v5; // rcx
  USHORT v6; // dx
  __int64 v8; // rax
  int HashShortString; // edi
  OLECHAR *v10; // rbx
  BSTR bstrString; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int16 *v12; // [rsp+78h] [rbp+20h] BYREF

  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_a21a35a6f0c415c20b612b4d0cf9ba99_Traceguids);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !a2 )
  {
    if ( v5 == &WPP_GLOBAL_Control || (*((_BYTE *)v5 + 28) & 2) == 0 )
      return 2147942487LL;
    v6 = 11;
LABEL_8:
    WPP_SF_((TRACEHANDLE)v5[2], v6, &WPP_a21a35a6f0c415c20b612b4d0cf9ba99_Traceguids);
    return 2147942487LL;
  }
  v8 = -1LL;
  do
    ++v8;
  while ( a2[v8] );
  if ( !v8 )
  {
    if ( v5 == &WPP_GLOBAL_Control || (*((_BYTE *)v5 + 28) & 2) == 0 )
      return 2147942487LL;
    v6 = 12;
    goto LABEL_8;
  }
  if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
    WPP_SF_S((TRACEHANDLE)v5[2], 0xDu, &WPP_a21a35a6f0c415c20b612b4d0cf9ba99_Traceguids, a2);
  ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll((__int64)this + 24);
  HashShortString = MbaeHashCalculator::Calculate(*((MbaeHashCalculator **)this + 2), a2);
  if ( HashShortString >= 0 )
  {
    bstrString = 0LL;
    HashShortString = ATL::CComBSTR::Append((ATL::CComBSTR *)&bstrString, *((const unsigned __int16 **)this + 1));
    if ( HashShortString < 0
      || (v12 = 0LL,
          HashShortString = MbaeHashCalculator::GetHashShortString(
                              *((MbaeHashCalculator **)this + 2),
                              (const unsigned __int16 **)&v12),
          HashShortString < 0)
      || (HashShortString = ATL::CComBSTR::Append((ATL::CComBSTR *)&bstrString, v12), HashShortString < 0) )
    {
      v10 = bstrString;
    }
    else
    {
      v10 = bstrString;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xEu,
          &WPP_a21a35a6f0c415c20b612b4d0cf9ba99_Traceguids,
          (const wchar_t *)bstrString);
      if ( !(unsigned int)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
                            (__int64)this + 24,
                            (__int64)&bstrString) )
        HashShortString = -2147024882;
    }
    SysFreeString(v10);
  }
  return (unsigned int)HashShortString;
}
