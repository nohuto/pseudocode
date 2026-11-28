/*
 * XREFs of ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z @ 0x180108C28
 * Callers:
 *     ?PostTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800F4E54 (-PostTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 *     ?OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x1800FB940 (-OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J.c)
 *     _lambda_fcfa25b006c048e67b36b29dffaec6c5_::_lambda_invoker_cdecl_ @ 0x1801085F0 (_lambda_fcfa25b006c048e67b36b29dffaec6c5_--_lambda_invoker_cdecl_.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z @ 0x1801A0EB0 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z.c)
 *     _lambda_bc99a59d1a2155d2161510809b4707bb_::_lambda_invoker_cdecl_ @ 0x1801A5360 (_lambda_bc99a59d1a2155d2161510809b4707bb_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostMessageW@CImmersiveWindowMessageService@@EEAAJI_K_J@Z @ 0x1801091C0 (-PostMessageW@CImmersiveWindowMessageService@@EEAAJI_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ExperienceManagerUtils::PostToUIThread(
        ExperienceManagerUtils *this,
        struct IUnknown *a2,
        void *a3,
        __int64 a4)
{
  unsigned int v5; // esi
  LPVOID v8; // rcx
  HRESULT v9; // eax
  unsigned __int32 v10; // ebx
  int v11; // eax
  __int64 (__fastcall *v12)(CImmersiveWindowMessageService *__hidden, unsigned int, unsigned __int64, __int64); // rax
  int v13; // eax
  CImmersiveWindowMessageService *v14; // rcx
  LPVOID v15; // rcx
  __int64 v17; // rdx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  CImmersiveWindowMessageService *v20[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  LPVOID ppv; // [rsp+60h] [rbp+20h] BYREF

  v20[1] = (CImmersiveWindowMessageService *)-2LL;
  v5 = (unsigned int)a3;
  ppv = 0LL;
  if ( this )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    v9 = (**(__int64 (__fastcall ***)(ExperienceManagerUtils *, GUID *, LPVOID *))this)(
           this,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           &ppv);
    v10 = v9;
    if ( v9 >= 0 )
      goto LABEL_5;
    v17 = 243LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_12;
  }
  v8 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         0x404u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  v10 = v9;
  if ( v9 < 0 )
  {
    v17 = 247LL;
    goto LABEL_18;
  }
LABEL_5:
  v20[0] = 0LL;
  v11 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, CImmersiveWindowMessageService **))(*(_QWORD *)ppv + 24LL))(
          ppv,
          &IID_IImmersiveWindowMessageService,
          &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
          v20);
  v10 = v11;
  if ( v11 < 0 )
  {
    v18 = (unsigned int)v11;
    v19 = 251LL;
  }
  else
  {
    v12 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v20[0] + 48LL);
    if ( v12 == CImmersiveWindowMessageService::PostMessageW )
      v13 = CImmersiveWindowMessageService::PostMessageW(v20[0], v5, (unsigned __int64)a2, a4);
    else
      v13 = v12(v20[0], v5, (unsigned __int64)a2, a4);
    v10 = v13;
    if ( v13 >= 0 )
    {
      v10 = 0;
      goto LABEL_10;
    }
    v18 = (unsigned int)v13;
    v19 = 252LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
    (const char *)v18);
LABEL_10:
  v14 = v20[0];
  if ( v20[0] )
  {
    v20[0] = 0LL;
    (*(void (__fastcall **)(CImmersiveWindowMessageService *))(*(_QWORD *)v14 + 16LL))(v14);
  }
LABEL_12:
  v15 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v10;
}
