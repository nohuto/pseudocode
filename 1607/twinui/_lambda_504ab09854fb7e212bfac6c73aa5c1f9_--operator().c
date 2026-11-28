/*
 * XREFs of _lambda_504ab09854fb7e212bfac6c73aa5c1f9_::operator() @ 0x1801873C0
 * Callers:
 *     ??$ResultFromException@V_lambda_504ab09854fb7e212bfac6c73aa5c1f9_@@@wil@@YAJ$$QEAV_lambda_504ab09854fb7e212bfac6c73aa5c1f9_@@@Z @ 0x1801A4444 (--$ResultFromException@V_lambda_504ab09854fb7e212bfac6c73aa5c1f9_@@@wil@@YAJ$$QEAV_lambda_504ab0.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x1801875D0 (-_Reserve@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@.c)
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x180187700 (--1ShellExperienceView@@QEAA@XZ.c)
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x18018772C (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_504ab09854fb7e212bfac6c73aa5c1f9_::operator()(__int64 a1)
{
  _QWORD *v2; // rbx
  unsigned __int64 v3; // r8
  __int64 v4; // rcx
  __int64 *v5; // rdx
  __int64 v6; // rdi
  __int64 v7[2]; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+38h] [rbp-10h]
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(*(_QWORD *)a1 + 264LL), &SRWLock);
  v7[0] = **(_QWORD **)(a1 + 8);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v7);
  v7[1] = 0LL;
  v8 = 0;
  v2 = (_QWORD *)(*(_QWORD *)a1 + 200LL);
  v3 = v2[1];
  if ( (unsigned __int64)v7 >= v3 || *v2 > (unsigned __int64)v7 )
  {
    if ( v3 == v2[2] )
      std::vector<ShellExperienceView>::_Reserve(v2);
    v4 = v2[1];
    if ( v4 )
    {
      v5 = v7;
LABEL_6:
      *(_QWORD *)v4 = 0LL;
      *(_QWORD *)(v4 + 8) = 0LL;
      *(_BYTE *)(v4 + 16) = 0;
      ShellExperienceView::operator=(v4, v5);
    }
  }
  else
  {
    v6 = ((__int64)v7 - *v2) / 24;
    if ( v3 == v2[2] )
      std::vector<ShellExperienceView>::_Reserve(v2);
    v5 = (__int64 *)(*v2 + 24 * v6);
    v4 = v2[1];
    if ( v4 )
      goto LABEL_6;
  }
  v2[1] += 24LL;
  ShellExperienceView::~ShellExperienceView((ShellExperienceView *)v7);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
