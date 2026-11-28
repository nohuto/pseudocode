/*
 * XREFs of ?CreateInstance@CTrustedCertificate@@SAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@PEAPEAUITrustedCertificate@@@Z @ 0x1802401DC
 * Callers:
 *     ?CTrustedCertificate_CreateInstance@@YAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@PEAPEAUITrustedCertificate@@@Z @ 0x180240048 (-CTrustedCertificate_CreateInstance@@YAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@PEAPEAUITrustedCertifi.c)
 * Callees:
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800A3F18 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?CreateInstance@?$CComObject@VCTrustedCertificate@@@ATL@@SAJPEAPEAV12@@Z @ 0x1802400E4 (-CreateInstance@-$CComObject@VCTrustedCertificate@@@ATL@@SAJPEAPEAV12@@Z.c)
 *     ?_Initialize@CTrustedCertificate@@AEAAXPEBUOPERATOR_TRUSTED_CERTIFICATE@@@Z @ 0x180240648 (-_Initialize@CTrustedCertificate@@AEAAXPEBUOPERATOR_TRUSTED_CERTIFICATE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTrustedCertificate::CreateInstance(
        const struct OPERATOR_TRUSTED_CERTIFICATE *a1,
        struct ITrustedCertificate **a2)
{
  struct ITrustedCertificate *v4; // rdi
  int Instance; // eax
  unsigned int v6; // ebx
  PVOID *v7; // rcx
  const struct OPERATOR_TRUSTED_CERTIFICATE *v8; // rdx
  struct IUnknown *v9; // rsi
  struct IUnknown *v11; // [rsp+60h] [rbp+18h] BYREF
  struct IUnknown *v12; // [rsp+68h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, &WPP_b9945ca3bcdb0820fa99e2d44ba1a31c_Traceguids);
  }
  v4 = 0LL;
  v11 = 0LL;
  Instance = ATL::CComObject<CTrustedCertificate>::CreateInstance((CTrustedCertificate **)&v12);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    v8 = a1;
    v9 = v12;
    CTrustedCertificate::_Initialize((CTrustedCertificate *)v12, v8);
    if ( v9 )
    {
      ATL::AtlComPtrAssign(&v11, v9);
      v4 = (struct ITrustedCertificate *)v11;
    }
    v11 = 0LL;
    *a2 = v4;
    goto LABEL_13;
  }
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return v6;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, &WPP_b9945ca3bcdb0820fa99e2d44ba1a31c_Traceguids, Instance);
LABEL_13:
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v7 != &WPP_GLOBAL_Control && *((_BYTE *)v7 + 25) >= 5u && (*((_DWORD *)v7 + 7) & 0x20000) != 0 )
    WPP_SF_((TRACEHANDLE)v7[2], 0x12u, &WPP_b9945ca3bcdb0820fa99e2d44ba1a31c_Traceguids);
  return v6;
}
