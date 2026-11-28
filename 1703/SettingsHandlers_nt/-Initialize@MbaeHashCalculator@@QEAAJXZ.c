/*
 * XREFs of ?Initialize@MbaeHashCalculator@@QEAAJXZ @ 0x180255B80
 * Callers:
 *     ?Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ @ 0x180254A4C (-Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F234 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 *     WPP_SF_D @ 0x180229710 (WPP_SF_D.c)
 *     ?Cleanup@MbaeHashCalculator@@AEAAXXZ @ 0x1802558E0 (-Cleanup@MbaeHashCalculator@@AEAAXXZ.c)
 */

__int64 __fastcall MbaeHashCalculator::Initialize(MbaeHashCalculator *this)
{
  __int64 v2; // rcx
  USHORT v3; // dx
  BCRYPT_HANDLE *v5; // rsi
  NTSTATUS Property; // ebx
  void *v7; // rax
  _DWORD *v8; // r14
  void *v9; // rax
  size_t v10; // rax
  void *v11; // rax
  ULONG pcbResult; // [rsp+50h] [rbp+8h] BYREF

  v2 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xCu, &WPP_b33b3d5da43534e7712e7c4527202085_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *(_BYTE *)this )
  {
    if ( (_UNKNOWN *)v2 == &WPP_GLOBAL_Control || (*(_BYTE *)(v2 + 28) & 0x10) == 0 )
      return 0LL;
    v3 = 13;
LABEL_8:
    WPP_SF_D(*(_QWORD *)(v2 + 16), v3, &WPP_b33b3d5da43534e7712e7c4527202085_Traceguids, 0);
    return 0LL;
  }
  v5 = (BCRYPT_HANDLE *)((char *)this + 72);
  Property = BCryptOpenAlgorithmProvider((BCRYPT_ALG_HANDLE *)this + 9, (LPCWSTR)this + 1, 0LL, 0);
  if ( Property >= 0 )
  {
    Property = BCryptGetProperty(*v5, L"ObjectLength", (PUCHAR)this + 80, 4u, &pcbResult, 0);
    if ( Property >= 0 )
    {
      v7 = operator new[](*((unsigned int *)this + 20), (const struct std::nothrow_t *)&std::nothrow);
      *((_QWORD *)this + 11) = v7;
      if ( !v7 )
        Property = -1073741801;
      if ( Property >= 0 )
      {
        v8 = (_DWORD *)((char *)this + 96);
        Property = BCryptGetProperty(*v5, L"HashDigestLength", (PUCHAR)this + 96, 4u, &pcbResult, 0);
        if ( Property >= 0 )
        {
          v9 = operator new[]((unsigned int)*v8, (const struct std::nothrow_t *)&std::nothrow);
          *((_QWORD *)this + 13) = v9;
          if ( !v9 )
            Property = -1073741801;
          if ( Property >= 0 )
          {
            v10 = 2LL * (unsigned int)(2 * *v8 + 1);
            if ( !is_mul_ok((unsigned int)(2 * *v8 + 1), 2uLL) )
              v10 = -1LL;
            v11 = operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
            *((_QWORD *)this + 14) = v11;
            if ( !v11 )
              Property = -1073741801;
            if ( Property >= 0 )
            {
              *(_BYTE *)this = 1;
              v2 = WPP_GLOBAL_Control;
              if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
                || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) == 0 )
              {
                return 0LL;
              }
              v3 = 14;
              goto LABEL_8;
            }
          }
        }
      }
    }
  }
  MbaeHashCalculator::Cleanup(this);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xFu, &WPP_b33b3d5da43534e7712e7c4527202085_Traceguids, Property);
  return Property | 0x10000000u;
}
