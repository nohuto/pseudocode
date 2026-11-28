/*
 * XREFs of ?GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z @ 0x180255958
 * Callers:
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180254B60 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180255380 (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F234 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1802294E8 (WPP_SF_S.c)
 *     WPP_SF_D @ 0x180229710 (WPP_SF_D.c)
 *     ?Encode@Base57Encoder@@SAJHPEBEHPEAG@Z @ 0x180255D7C (-Encode@Base57Encoder@@SAJHPEBEHPEAG@Z.c)
 */

__int64 __fastcall MbaeHashCalculator::GetHashShortString(MbaeHashCalculator *this, const unsigned __int16 **a2)
{
  __int64 v4; // rcx
  int v5; // edi
  unsigned __int8 *v6; // rsi
  int v7; // r15d
  size_t v9; // rax
  _WORD *v10; // rax
  signed __int64 v11; // rbp
  const unsigned __int8 *v12; // rax
  signed __int64 v13; // r10
  unsigned __int8 *v14; // r9
  unsigned __int8 v15; // cl

  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x16u, &WPP_b33b3d5da43534e7712e7c4527202085_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = 0;
  v6 = 0LL;
  v7 = 11 * (*((_DWORD *)this + 24) >> 1) / 8 + 1;
  if ( *(_BYTE *)this && (*((_BYTE *)this + 96) & 1) == 0 )
  {
    if ( !a2 )
    {
      if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 28) & 0x10) != 0 )
        WPP_SF_(*(_QWORD *)(v4 + 16), 0x18u, &WPP_b33b3d5da43534e7712e7c4527202085_Traceguids);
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
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        {
          WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Au, &WPP_b33b3d5da43534e7712e7c4527202085_Traceguids, v5);
        }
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
      v13 = 0LL;
      if ( (_DWORD)v11 )
      {
        do
        {
          v14 = (unsigned __int8 *)&v12[v13];
          v15 = *(_BYTE *)(*((_QWORD *)this + 13) + v13) ^ *(_BYTE *)((unsigned int)v11 + v13 + *((_QWORD *)this + 13));
          ++v13;
          *v14 = v15;
        }
        while ( v13 < v11 );
      }
    }
    v5 = Base57Encoder::Encode(v11, v12, v7, *((unsigned __int16 **)this + 15));
    if ( v5 >= 0 )
    {
LABEL_23:
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        WPP_SF_S(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x19u,
          &WPP_b33b3d5da43534e7712e7c4527202085_Traceguids,
          *((const HSTRING__ **)this + 15));
      *a2 = (const unsigned __int16 *)*((_QWORD *)this + 15);
    }
    if ( v6 )
      operator delete[](v6);
    goto LABEL_28;
  }
  if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 28) & 0x10) != 0 )
    WPP_SF_(*(_QWORD *)(v4 + 16), 0x17u, &WPP_b33b3d5da43534e7712e7c4527202085_Traceguids);
  return 2147947423LL;
}
