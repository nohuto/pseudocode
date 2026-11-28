/*
 * XREFs of ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x180572CB4
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_8022a4fe3e91619b1da70de7513bd20b_@@@TaskScheduler@shell@@UEAAJXZ @ 0x18056FA60 (-InternalResumeRT@-$CSimpleRunnableTask@V_lambda_8022a4fe3e91619b1da70de7513bd20b_@@@TaskSchedul.c)
 *     ?_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z @ 0x180572BF0 (-_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180028FD8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180029088 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ?s_GetScaledSize@CTransportControlsManager@@CA?AUtagSIZE@@AEBU2@0@Z @ 0x1805731DC (-s_GetScaledSize@CTransportControlsManager@@CA-AUtagSIZE@@AEBU2@0@Z.c)
 *     CoCreateInstanceWithRestrictedToken @ 0x18057818C (CoCreateInstanceWithRestrictedToken.c)
 */

__int64 __fastcall CTransportControlsManager::_SanitizeImageStream(
        CTransportControlsManager *this,
        struct IStream *a2,
        struct tagSIZE a3,
        UINT a4)
{
  IStream *v6; // rdi
  _QWORD *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  int InstanceWithRestrictedToken; // ebx
  IStream_vtbl *v11; // rax
  struct tagSIZE ScaledSize; // rax
  __int64 v13; // rcx
  BYTE *pInit; // [rsp+20h] [rbp-30h] BYREF
  struct tagSIZE v16; // [rsp+28h] [rbp-28h] BYREF
  _QWORD Parameter[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+80h] [rbp+30h] BYREF
  struct tagSIZE v19; // [rsp+90h] [rbp+40h] BYREF
  UINT cbInit; // [rsp+98h] [rbp+48h] BYREF

  cbInit = a4;
  v19 = a3;
  v6 = 0LL;
  CRPCTimeout::CRPCTimeout(Parameter, 0x3E8u);
  v7 = (_QWORD *)((char *)this + 128);
  if ( *((_QWORD *)this + 16)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16),
        InstanceWithRestrictedToken = CoCreateInstanceWithRestrictedToken(v9, v8, (char *)this + 128),
        InstanceWithRestrictedToken >= 0) )
  {
    v11 = a2->__vftable;
    v18 = 0LL;
    InstanceWithRestrictedToken = ((__int64 (__fastcall *)(struct IStream *, __int64 *))v11->Clone)(a2, &v18);
    if ( InstanceWithRestrictedToken >= 0 )
    {
      InstanceWithRestrictedToken = (*(__int64 (__fastcall **)(_QWORD, __int64, struct tagSIZE *))(*(_QWORD *)*v7 + 32LL))(
                                      *v7,
                                      v18,
                                      &v16);
      if ( InstanceWithRestrictedToken >= 0 )
      {
        ScaledSize = CTransportControlsManager::s_GetScaledSize(&v16, &v19);
        InstanceWithRestrictedToken = (*(__int64 (__fastcall **)(_QWORD, struct tagSIZE))(*(_QWORD *)*v7 + 40LL))(
                                        *v7,
                                        ScaledSize);
        if ( InstanceWithRestrictedToken >= 0 )
        {
          InstanceWithRestrictedToken = (*(__int64 (__fastcall **)(_QWORD, BYTE **, UINT *))(*(_QWORD *)*v7 + 64LL))(
                                          *v7,
                                          &pInit,
                                          &cbInit);
          CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          if ( InstanceWithRestrictedToken >= 0 )
          {
            v6 = SHCreateMemStream(pInit, cbInit);
            InstanceWithRestrictedToken = v6 == 0LL ? 0x8007000E : 0;
            CoTaskMemFree(pInit);
          }
        }
      }
    }
    v13 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  if ( !PostMessageW(*(HWND *)this, 0x407u, 0LL, (LPARAM)v6) && v6 )
    ((void (__fastcall *)(IStream *))v6->Release)(v6);
  if ( InstanceWithRestrictedToken < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x26u,
      &WPP_46a930304d7d31b58b8f5292b3375880_Traceguids,
      InstanceWithRestrictedToken);
  }
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return (unsigned int)InstanceWithRestrictedToken;
}
