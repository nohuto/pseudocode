/*
 * XREFs of ?GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z @ 0x180241C8C
 * Callers:
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180240E30 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180241690 (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E90 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 *     WPP_SF_S @ 0x18006B59C (WPP_SF_S_ea_18006B59C.c)
 *     ?Encode@Base57Encoder@@SAJHPEBEHPEAG@Z @ 0x1802420AC (-Encode@Base57Encoder@@SAJHPEBEHPEAG@Z.c)
 */

__int64 __fastcall MbaeHashCalculator::GetHashShortString(MbaeHashCalculator *this, const unsigned __int16 **a2)
{
  PVOID *v4; // rcx
  int v5; // edi
  unsigned __int8 *v6; // rsi
  int v7; // r15d
  size_t v9; // rax
  _WORD *v10; // rax
  unsigned int v11; // ebp
  __int64 i; // r9

  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, &WPP_0bd0d0d4252eab7e778b69a4ce0e8809_Traceguids);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  v5 = 0;
  v6 = 0LL;
  v7 = 11 * (*((_DWORD *)this + 24) >> 1) / 8 + 1;
  if ( *(_BYTE *)this && (*((_BYTE *)this + 96) & 1) == 0 )
  {
    if ( !a2 )
    {
      if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x10) != 0 )
        WPP_SF_((TRACEHANDLE)v4[2], 0x18u, &WPP_0bd0d0d4252eab7e778b69a4ce0e8809_Traceguids);
      return 2147500035LL;
    }
    *a2 = (const unsigned __int16 *)&pszDefault;
    if ( !*((_QWORD *)this + 15) )
    {
      v9 = 2LL * v7;
      if ( !is_mul_ok(v7, 2uLL) )
        v9 = -1LL;
      v10 = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
      *((_QWORD *)this + 15) = v10;
      if ( !v10 )
      {
        v5 = -2147024882;
LABEL_28:
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, &WPP_0bd0d0d4252eab7e778b69a4ce0e8809_Traceguids, v5);
        return (unsigned int)v5;
      }
      *v10 = 0;
    }
    if ( **((_WORD **)this + 15) )
      goto LABEL_23;
    v11 = *((_DWORD *)this + 24) >> 1;
    v6 = (unsigned __int8 *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      for ( i = 0LL; i < v11; ++i )
        v6[i] = *(_BYTE *)(i + *((_QWORD *)this + 13)) ^ *(_BYTE *)(i + *((_QWORD *)this + 13) + v11);
    }
    v5 = Base57Encoder::Encode(v11, v6, v7, *((unsigned __int16 **)this + 15));
    if ( v5 >= 0 )
    {
LABEL_23:
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x19u,
          &WPP_0bd0d0d4252eab7e778b69a4ce0e8809_Traceguids,
          *((const wchar_t **)this + 15));
      *a2 = (const unsigned __int16 *)*((_QWORD *)this + 15);
    }
    if ( v6 )
      operator delete[](v6);
    goto LABEL_28;
  }
  if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x10) != 0 )
    WPP_SF_((TRACEHANDLE)v4[2], 0x17u, &WPP_0bd0d0d4252eab7e778b69a4ce0e8809_Traceguids);
  return 2147947423LL;
}
