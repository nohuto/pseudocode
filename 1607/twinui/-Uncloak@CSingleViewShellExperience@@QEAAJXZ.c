/*
 * XREFs of ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x18004B8E4
 * Callers:
 *     ?Uncloak@CCortanaExperienceManager@@UEAAJXZ @ 0x18004E630 (-Uncloak@CCortanaExperienceManager@@UEAAJXZ.c)
 *     ?Uncloak@CStartExperienceManager@@UEAAJXZ @ 0x180051C60 (-Uncloak@CStartExperienceManager@@UEAAJXZ.c)
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x180363660 (-ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI.c)
 * Callees:
 *     ??$Start@PEBGPEBG@Uncloak@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0@Z @ 0x18004C438 (--$Start@PEBGPEBG@Uncloak@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG0@Z.c)
 *     ??1Uncloak@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x18004C5A8 (--1Uncloak@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     ?OnViewUncloaking@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18004D590 (-OnViewUncloaking@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaked@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800521A0 (-OnViewUncloaked@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800521F0 (-OnViewUncloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180112A74 (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?SetShellCloak@ViewWrapperBase@@UEAAJW4_SET_SHELL_CLOAK@@@Z @ 0x18011C860 (-SetShellCloak@ViewWrapperBase@@UEAAJW4_SET_SHELL_CLOAK@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::Uncloak(HSTRING *this)
{
  CCortanaExperienceManager *v2; // rcx
  __int64 (__fastcall *v3)(CCortanaExperienceManager *__hidden, struct CSingleViewShellExperience *); // rax
  int v4; // eax
  unsigned int v5; // ebx
  HSTRING v6; // rcx
  __int64 (__fastcall *v7)(HSTRING, _QWORD); // rax
  int v8; // eax
  CStartExperienceManager *v9; // rcx
  __int64 (__fastcall *v10)(CStartExperienceManager *__hidden, struct CSingleViewShellExperience *); // rax
  __int64 v12; // rdx
  int v13[2]; // [rsp+20h] [rbp-178h] BYREF
  _QWORD v14[3]; // [rsp+28h] [rbp-170h] BYREF
  _BYTE v15[320]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v14[1] = -2LL;
  *(_QWORD *)v13 = WindowsGetStringRawBuffer(this[2], 0LL);
  v14[0] = WindowsGetStringRawBuffer(this[1], 0LL);
  SingleViewExperienceTelemetry::Uncloak::Start<unsigned short const *,unsigned short const *>(v15, v14, v13);
  if ( *((_DWORD *)this + 12) != 2 )
  {
    v5 = -2147024809;
    v12 = 1151LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)v5,
      v13[0]);
    goto LABEL_11;
  }
  v2 = (CCortanaExperienceManager *)this[11];
  v3 = *(__int64 (__fastcall **)(CCortanaExperienceManager *__hidden, struct CSingleViewShellExperience *))(*(_QWORD *)v2 + 32LL);
  if ( v3 == CCortanaExperienceManager::OnViewUncloaking )
  {
    v4 = CCortanaExperienceManager::OnViewUncloaking(v2, (struct CSingleViewShellExperience *)this);
  }
  else if ( v3 == CStartExperienceManager::OnViewUncloaking )
  {
    v4 = CStartExperienceManager::OnViewUncloaking(v2, (struct CSingleViewShellExperience *)this);
  }
  else
  {
    v4 = v3(v2, (struct CSingleViewShellExperience *)this);
  }
  v5 = v4;
  if ( v4 < 0 )
  {
    v12 = 1152LL;
    goto LABEL_20;
  }
  v6 = this[3];
  v7 = *(__int64 (__fastcall **)(HSTRING, _QWORD))(*(_QWORD *)v6 + 24LL);
  if ( (char *)v7 == (char *)ViewWrapperBase::SetShellCloak )
    v8 = ViewWrapperBase::SetShellCloak(v6, 0LL);
  else
    v8 = v7(v6, 0LL);
  v5 = v8;
  if ( v8 < 0 )
  {
    v12 = 1153LL;
    goto LABEL_20;
  }
  v9 = (CStartExperienceManager *)this[11];
  v10 = *(__int64 (__fastcall **)(CStartExperienceManager *__hidden, struct CSingleViewShellExperience *))(*(_QWORD *)v9 + 40LL);
  if ( v10 == CStartExperienceManager::OnViewUncloaked )
    CStartExperienceManager::OnViewUncloaked(v9, (struct CSingleViewShellExperience *)this);
  else
    v10(v9, (struct CSingleViewShellExperience *)this);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v15);
  v5 = 0;
LABEL_11:
  SingleViewExperienceTelemetry::Uncloak::~Uncloak((SingleViewExperienceTelemetry::Uncloak *)v15);
  return v5;
}
