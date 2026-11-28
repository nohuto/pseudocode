/*
 * XREFs of ?GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z @ 0x1802B379C
 * Callers:
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802B2940 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802B31A0 (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E9A8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_ @ 0x18006B660 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1800971E8 (WPP_SF_S_ea_1800971E8.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     ?Encode@Base57Encoder@@SAJHPEBEHPEAG@Z @ 0x1802B3BC4 (-Encode@Base57Encoder@@SAJHPEBEHPEAG@Z.c)
 */

__int64 __fastcall MbaeHashCalculator::GetHashShortString(MbaeHashCalculator *this, const unsigned __int16 **a2)
{
  PVOID *v4; // rcx
  int v5; // edi
  unsigned __int8 *v6; // rsi
  int v7; // r12d
  size_t v9; // rax
  _WORD *v10; // rax
  unsigned int v11; // ebp
  const unsigned __int8 *v12; // rax
  __int64 i; // r11
  unsigned __int8 *v14; // r10
  unsigned __int8 v15; // dl

  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, &WPP_b33b3d5da43534e7712e7c4527202085_Traceguids);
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
        WPP_SF_((TRACEHANDLE)v4[2], 0x18u, &WPP_b33b3d5da43534e7712e7c4527202085_Traceguids);
      return 2147500035LL;
    }
    *a2 = (const unsigned __int16 *)&PreviousValue;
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
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, &WPP_b33b3d5da43534e7712e7c4527202085_Traceguids, v5);
        return (unsigned int)v5;
      }
      *v10 = 0;
    }
    if ( **((_WORD **)this + 15) )
      goto LABEL_23;
    v11 = *((_DWORD *)this + 24) >> 1;
    v12 = (const unsigned __int8 *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
    v6 = (unsigned __int8 *)v12;
    if ( v12 )
    {
      for ( i = 0LL; i < v11; *v14 = v15 )
      {
        v14 = (unsigned __int8 *)&v12[i];
        v15 = *(_BYTE *)(*((_QWORD *)this + 13) + i) ^ *(_BYTE *)(v11 + i + *((_QWORD *)this + 13));
        ++i;
      }
    }
    v5 = Base57Encoder::Encode(v11, v12, v7, *((unsigned __int16 **)this + 15));
    if ( v5 >= 0 )
    {
LABEL_23:
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x19u,
          &WPP_b33b3d5da43534e7712e7c4527202085_Traceguids,
          *((const HSTRING__ **)this + 15));
      *a2 = (const unsigned __int16 *)*((_QWORD *)this + 15);
    }
    if ( v6 )
      operator delete[](v6);
    goto LABEL_28;
  }
  if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x10) != 0 )
    WPP_SF_((TRACEHANDLE)v4[2], 0x17u, &WPP_b33b3d5da43534e7712e7c4527202085_Traceguids);
  return 2147947423LL;
}
