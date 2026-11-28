/*
 * XREFs of ?Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z @ 0x1802B2398
 * Callers:
 *     ?_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z @ 0x1802ACCB8 (-_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     ??0DecadeDecompositionMbaeHardwareIdGenerator@@QEAA@PEBGI@Z @ 0x1802B2300 (--0DecadeDecompositionMbaeHardwareIdGenerator@@QEAA@PEBGI@Z.c)
 *     ??0SimpleMbaeHardwareIdGenerator@@QEAA@PEBG@Z @ 0x1802B2338 (--0SimpleMbaeHardwareIdGenerator@@QEAA@PEBG@Z.c)
 *     ?Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ @ 0x1802B2824 (-Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ.c)
 */

__int64 __fastcall MbaeClientHardwareIdGenerator::Create(int a1, MbaeHardwareIdGeneratorBase **a2)
{
  int v4; // ebx
  int v5; // ebx
  int v6; // ebx
  int v7; // edi
  SimpleMbaeHardwareIdGenerator *v8; // rax
  MbaeHardwareIdGeneratorBase *v9; // rbx
  void **v10; // rax
  SimpleMbaeHardwareIdGenerator *v11; // rax
  SimpleMbaeHardwareIdGenerator *v12; // rax
  DecadeDecompositionMbaeHardwareIdGenerator *v13; // rax
  DecadeDecompositionMbaeHardwareIdGenerator *v14; // rax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_97a90cc6ee60327eb6c1b9465cb8fe87_Traceguids, a1);
  *a2 = 0LL;
  if ( a1 )
  {
    v4 = a1 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          if ( v6 != 1 )
          {
            v7 = -2147024809;
            goto LABEL_27;
          }
          v8 = (SimpleMbaeHardwareIdGenerator *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v9 = v8;
          if ( v8 )
          {
            SimpleMbaeHardwareIdGenerator::SimpleMbaeHardwareIdGenerator(v8, L"MBAE:4:");
            v10 = &MbaeGsmNameHardwareIdGenerator::`vftable';
LABEL_20:
            *(_QWORD *)v9 = v10;
            goto LABEL_22;
          }
        }
        else
        {
          v11 = (SimpleMbaeHardwareIdGenerator *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v9 = v11;
          if ( v11 )
          {
            SimpleMbaeHardwareIdGenerator::SimpleMbaeHardwareIdGenerator(v11, L"MBAE:3:");
            v10 = &MbaeCdmaNameHardwareIdGenerator::`vftable';
            goto LABEL_20;
          }
        }
      }
      else
      {
        v12 = (SimpleMbaeHardwareIdGenerator *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
        v9 = v12;
        if ( v12 )
        {
          SimpleMbaeHardwareIdGenerator::SimpleMbaeHardwareIdGenerator(v12, L"MBAE:2:");
          v10 = &MbaeCdmaIdHardwareIdGenerator::`vftable';
          goto LABEL_20;
        }
      }
    }
    else
    {
      v13 = (DecadeDecompositionMbaeHardwareIdGenerator *)operator new(
                                                            0x30uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
      v9 = v13;
      if ( v13 )
      {
        DecadeDecompositionMbaeHardwareIdGenerator::DecadeDecompositionMbaeHardwareIdGenerator(v13, L"MBAE:1:", 6);
        v10 = &MbaeGsmIccIdHardwareIdGenerator::`vftable';
        goto LABEL_20;
      }
    }
  }
  else
  {
    v14 = (DecadeDecompositionMbaeHardwareIdGenerator *)operator new(
                                                          0x30uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
    v9 = v14;
    if ( v14 )
    {
      DecadeDecompositionMbaeHardwareIdGenerator::DecadeDecompositionMbaeHardwareIdGenerator(v14, L"MBAE:0:", 0);
      v10 = &MbaeGsmImsiHardwareIdGenerator::`vftable';
      goto LABEL_20;
    }
  }
  v9 = 0LL;
LABEL_22:
  if ( v9 )
  {
    v7 = MbaeHardwareIdGeneratorBase::Initialize(v9);
    if ( v7 < 0 )
      (**(void (__fastcall ***)(MbaeHardwareIdGeneratorBase *, __int64))v9)(v9, 1LL);
    else
      *a2 = v9;
  }
  else
  {
    v7 = -2147024882;
  }
LABEL_27:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, &WPP_97a90cc6ee60327eb6c1b9465cb8fe87_Traceguids, v7);
  return (unsigned int)v7;
}
