/*
 * XREFs of ?CAppLayoutAnimationData_CreateInstance@@YAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804AA814
 * Callers:
 *     ?_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804A57B4 (-_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CAppLayoutAnimationData@@QEAA@PEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804AA7A4 (--0CAppLayoutAnimationData@@QEAA@PEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z.c)
 */

__int64 __fastcall CAppLayoutAnimationData_CreateInstance(
        IApplicationView *view,
        APP_LAYOUT_ANIMATION_TYPE animationType,
        const _GUID *ppv,
        void **a4)
{
  __int64 (__fastcall ***v6)(_QWORD, GUID *, void **); // rbx
  CAppLayoutAnimationData *v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, void **); // rax
  int v10; // eax
  unsigned int v11; // edi
  HRESULT v12; // r9d
  unsigned int v13; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  v6 = 0LL;
  v8 = (CAppLayoutAnimationData *)operator new(0x20uLL, &std::nothrow);
  if ( v8 && (CAppLayoutAnimationData::CAppLayoutAnimationData(v8, view, animationType), (v6 = v9) != 0LL) )
  {
    v10 = (**v9)(v9, &GUID_7c93abb6_c8f6_47f7_b9be_628444a831bc, a4);
    v11 = v10;
    if ( v10 >= 0 )
      goto LABEL_7;
    v12 = v10;
    v13 = 49;
  }
  else
  {
    v11 = -2147024882;
    v13 = 48;
    v12 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v13, "shell\\twinui\\applayout\\lib\\applayoutanimationdata.cpp", v12);
LABEL_7:
  if ( v6 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, void **)))(*v6)[2])(v6);
  return v11;
}
