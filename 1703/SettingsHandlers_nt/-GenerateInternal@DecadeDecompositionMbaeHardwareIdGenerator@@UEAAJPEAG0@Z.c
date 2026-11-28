/*
 * XREFs of ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180254B60
 * Callers:
 *     ?GenerateInternal@MbaeGsmIccIdHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802550D0 (-GenerateInternal@MbaeGsmIccIdHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@MbaeGsmImsiHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180255190 (-GenerateInternal@MbaeGsmImsiHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F234 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x18007CDC0 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1802294E8 (WPP_SF_S.c)
 *     WPP_SF_SS @ 0x180229540 (WPP_SF_SS.c)
 *     WPP_SF_D @ 0x180229710 (WPP_SF_D.c)
 *     ?Add@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVCComBSTR@2@@Z @ 0x18024E020 (-Add@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVC.c)
 *     ?RemoveAll@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAXXZ @ 0x18024ED8C (-RemoveAll@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA.c)
 *     ?Calculate@MbaeHashCalculator@@QEAAJPEAG@Z @ 0x180255740 (-Calculate@MbaeHashCalculator@@QEAAJPEAG@Z.c)
 *     ?GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z @ 0x180255958 (-GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DecadeDecompositionMbaeHardwareIdGenerator::GenerateInternal(
        DecadeDecompositionMbaeHardwareIdGenerator *this,
        unsigned __int16 *a2,
        HSTRING__ *a3)
{
  int HashShortString; // ebx
  char v7; // r15
  __int64 v8; // r8
  __int64 v9; // rdi
  __int64 v10; // rax
  USHORT v11; // dx
  TRACEHANDLE v12; // rcx
  unsigned __int64 v13; // rsi
  int v14; // r9d
  size_t v16; // rax
  unsigned __int16 *v17; // rax
  unsigned __int16 *v18; // r15
  unsigned __int64 v19; // rbp
  unsigned __int16 *v20; // rdx
  unsigned __int16 *v21; // rcx
  unsigned __int64 v22; // rdi
  unsigned __int64 v23; // rcx
  unsigned __int16 *v24; // rdi
  OLECHAR *v25; // rdi
  BSTR bstrString; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int16 *v27; // [rsp+88h] [rbp+10h]
  unsigned __int16 *v28; // [rsp+98h] [rbp+20h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xFu, &WPP_9fe4ed24b209364ddd99bc1d8b57127c_Traceguids);
  HashShortString = 0;
  v7 = 0;
  ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll((__int64)this + 24);
  if ( !a2 || !a3 )
    return 2147942487LL;
  v9 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
  {
    WPP_SF_SS(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), (__int64)&WPP_GLOBAL_Control, v8, (const HSTRING__ *)a2, a3);
    v9 = WPP_GLOBAL_Control;
  }
  if ( !*((_DWORD *)this + 10) )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    *((_DWORD *)this + 10) = v10;
    if ( !(_DWORD)v10 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
        return 2147942487LL;
      v11 = 17;
      v12 = *(_QWORD *)(WPP_GLOBAL_Control + 16LL);
LABEL_16:
      WPP_SF_(v12, v11, &WPP_9fe4ed24b209364ddd99bc1d8b57127c_Traceguids);
      return 2147942487LL;
    }
    v7 = 1;
    v9 = WPP_GLOBAL_Control;
  }
  v13 = -1LL;
  do
    ++v13;
  while ( *((_WORD *)a3 + v13) );
  if ( v13 >= 0x15 )
  {
    if ( (_UNKNOWN *)v9 == &WPP_GLOBAL_Control || (*(_BYTE *)(v9 + 28) & 2) == 0 )
      return 2147942487LL;
    v11 = 18;
    goto LABEL_24;
  }
  v14 = *((_DWORD *)this + 10);
  if ( v13 < (unsigned int)(v14 + 2) )
  {
    if ( (_UNKNOWN *)v9 == &WPP_GLOBAL_Control || (*(_BYTE *)(v9 + 28) & 2) == 0 )
      return 2147942487LL;
    v11 = 19;
LABEL_24:
    v12 = *(_QWORD *)(v9 + 16);
    goto LABEL_16;
  }
  if ( (_UNKNOWN *)v9 != &WPP_GLOBAL_Control && (*(_BYTE *)(v9 + 28) & 0x10) != 0 )
    WPP_SF_D(*(_QWORD *)(v9 + 16), 0x14u, &WPP_9fe4ed24b209364ddd99bc1d8b57127c_Traceguids, v14);
  if ( !v7 || !wcsncmp(a2, (const wchar_t *)a3, *((unsigned int *)this + 10)) )
  {
    v16 = 2 * (v13 + 1);
    if ( !is_mul_ok(v13 + 1, 2uLL) )
      v16 = -1LL;
    v17 = (unsigned __int16 *)operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
    v18 = v17;
    if ( v17 )
    {
      v17[v13] = 0;
      v19 = v13 - 2;
      if ( v13 - 2 >= *((unsigned int *)this + 10) )
      {
        v20 = &v17[v19];
        v27 = v20;
        do
        {
          if ( v19 )
          {
            v21 = v18;
            v22 = v19;
            do
            {
              *v21 = *(unsigned __int16 *)((char *)v21 + (char *)a3 - (char *)v18);
              ++v21;
              --v22;
            }
            while ( v22 );
            v20 = v27;
          }
          if ( v19 < v13 )
          {
            v23 = v13 - v19;
            v24 = v20;
            while ( v23 )
            {
              *v24++ = 88;
              --v23;
            }
          }
          HashShortString = MbaeHashCalculator::Calculate(*((MbaeHashCalculator **)this + 2), v18);
          if ( HashShortString < 0 )
            break;
          bstrString = 0LL;
          HashShortString = ATL::CComBSTR::Append((ATL::CComBSTR *)&bstrString, *((const unsigned __int16 **)this + 1));
          if ( HashShortString < 0
            || (v28 = 0LL,
                HashShortString = MbaeHashCalculator::GetHashShortString(
                                    *((MbaeHashCalculator **)this + 2),
                                    (const unsigned __int16 **)&v28),
                HashShortString < 0)
            || (HashShortString = ATL::CComBSTR::Append((ATL::CComBSTR *)&bstrString, v28), HashShortString < 0) )
          {
            v25 = bstrString;
          }
          else
          {
            v25 = bstrString;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
            {
              WPP_SF_S(
                *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                0x16u,
                &WPP_9fe4ed24b209364ddd99bc1d8b57127c_Traceguids,
                (const HSTRING__ *)bstrString);
            }
            if ( !(unsigned int)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
                                  (__int64)this + 24,
                                  (const struct ATL::CComBSTR *)&bstrString) )
              HashShortString = -2147024882;
          }
          SysFreeString(v25);
          --v19;
          v20 = --v27;
        }
        while ( v19 >= *((unsigned int *)this + 10) );
      }
      operator delete[](v18);
    }
    else
    {
      HashShortString = -2147024882;
    }
    memset(a3, 0, 2 * v13);
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
      WPP_SF_D(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x17u,
        &WPP_9fe4ed24b209364ddd99bc1d8b57127c_Traceguids,
        HashShortString);
    return (unsigned int)HashShortString;
  }
  else
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x15u, &WPP_9fe4ed24b209364ddd99bc1d8b57127c_Traceguids);
    return 2147943604LL;
  }
}
