/*
 * XREFs of _lambda_6175e87fa178b2ae2c0b636abea7d3fd_::operator() @ 0x1800C97AC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_6175e87fa178b2ae2c0b636abea7d3fd_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800C95B0 (-Run@-$CTaskWrapper@V_lambda_6175e87fa178b2ae2c0b636abea7d3fd_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnApplicationActivatedForLaunch@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x1800F70B0 (-OnApplicationActivatedForLaunch@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@.c)
 *     ?OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x1800FB940 (-OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x180111A88 (-LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1801129AC (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180112A74 (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x180113488 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_6175e87fa178b2ae2c0b636abea7d3fd_::operator()(__int64 a1)
{
  int v2; // ebx
  const unsigned __int16 *StringRawBuffer; // rax
  const unsigned __int16 *v4; // rbp
  __int64 v5; // rcx
  struct CSingleViewShellExperience *v6; // rdx
  CCortanaExperienceManager *v7; // rcx
  __int64 (__fastcall *v8)(CCortanaExperienceManager *__hidden, struct CSingleViewShellExperience *, int); // rax
  int v10; // eax
  _BYTE v11[80]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  struct IInspectable *v13; // [rsp+90h] [rbp+8h] BYREF

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    a1 + 32,
    v11);
  v2 = *(_DWORD *)(a1 + 24);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17D,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v2,
      -2);
    goto LABEL_11;
  }
  ExperienceManagerUtils::AsStrong<IInspectable>(&v13);
  if ( v13 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
    v4 = StringRawBuffer;
    v5 = *(_QWORD *)(a1 + 8);
    if ( !*(_QWORD *)(v5 + 192)
      || (v10 = CSingleViewShellExperience::LaunchCore(
                  (CSingleViewShellExperience *)v5,
                  (const struct Microsoft::WRL::Wrappers::HString *)(v5 + 192),
                  StringRawBuffer),
          v2 = v10,
          v10 == -2144927148)
      || v10 == -2147009295 )
    {
      v2 = CSingleViewShellExperience::LaunchCore(
             *(CSingleViewShellExperience **)(a1 + 8),
             (const struct Microsoft::WRL::Wrappers::HString *)(*(_QWORD *)(a1 + 8) + 8LL),
             v4);
    }
    v6 = *(struct CSingleViewShellExperience **)(a1 + 8);
    v7 = (CCortanaExperienceManager *)*((_QWORD *)v6 + 11);
    v8 = *(__int64 (__fastcall **)(CCortanaExperienceManager *__hidden, struct CSingleViewShellExperience *, int))(*(_QWORD *)v7 + 104LL);
    if ( v8 == CCortanaExperienceManager::OnApplicationActivatedForLaunch )
    {
      CCortanaExperienceManager::OnApplicationActivatedForLaunch(v7, v6, v2);
    }
    else if ( v8 == CStartExperienceManager::OnApplicationActivatedForLaunch )
    {
      CStartExperienceManager::OnApplicationActivatedForLaunch(v7, v6, v2);
    }
    else
    {
      v8(v7, v6, v2);
    }
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x198,
        (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v2,
        -2);
      goto LABEL_10;
    }
    wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(a1 + 32);
  }
  v2 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v13);
LABEL_11:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v11);
  return (unsigned int)v2;
}
