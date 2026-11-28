/*
 * XREFs of ?ShellTargetChanged@JointDivider@@UEAAJPEAUIApplicationView@@@Z @ 0x18003D9C0
 * Callers:
 *     ?ShellTargetChanged@ChromeManager@@UEAAJPEAUIApplicationView@@@Z @ 0x18003D930 (-ShellTargetChanged@ChromeManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z @ 0x18003DA50 (-AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z.c)
 * Callees:
 *     ?GetItemCount@CAppLayout@@UEAAIXZ @ 0x180055670 (-GetItemCount@CAppLayout@@UEAAIXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

__int64 __fastcall JointDivider::ShellTargetChanged(JointDivider *this, struct IApplicationView *a2)
{
  CAppLayout *v5; // rcx
  unsigned int (__fastcall *v6)(CAppLayout *__hidden); // rax
  unsigned int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v16; // [rsp+50h] [rbp+20h] BYREF
  __int64 v17; // [rsp+60h] [rbp+30h] BYREF
  __int64 v18; // [rsp+68h] [rbp+38h] BYREF

  *((_DWORD *)this + 8) = 0;
  if ( !*((_QWORD *)this + 5) || !a2 || IsPPIEdition() )
    goto LABEL_3;
  v5 = (CAppLayout *)*((_QWORD *)this + 5);
  v6 = *(unsigned int (__fastcall **)(CAppLayout *__hidden))(*(_QWORD *)v5 + 72LL);
  v7 = v6 == CAppLayout::GetItemCount ? CAppLayout::GetItemCount(v5) : ((__int64 (*)(void))v6)();
  if ( v7 <= 1
    || !(*(unsigned int (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 5) + 168LL))(
          *((_QWORD *)this + 5),
          a2) )
  {
    goto LABEL_3;
  }
  v18 = 0LL;
  v8 = *((_QWORD *)this + 5);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *))(*(_QWORD *)v8 + 96LL))(
         v8,
         0LL,
         5LL,
         &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v17 = 0LL;
    v11 = *((_QWORD *)this + 5);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *))(*(_QWORD *)v11 + 96LL))(
            v11,
            1LL,
            5LL,
            &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98);
    v10 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x95,
        (unsigned int)"shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
        (const char *)(unsigned int)v12,
        (int)&v17);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
      goto LABEL_15;
    }
    v16 = 0LL;
    v13 = v18;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v16);
    if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v13 + 40LL))(
           v13,
           &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
           &v16) >= 0
      && (unsigned int)SHIsSameObject_14(v16, a2) )
    {
      *((_DWORD *)this + 8) = 1;
    }
    else
    {
      v14 = v17;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v16);
      if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v14 + 40LL))(
             v14,
             &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
             &v16) >= 0 )
      {
        if ( (unsigned int)SHIsSameObject_14(v16, a2) )
          *((_DWORD *)this + 8) = 2;
      }
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
LABEL_3:
    InvalidateRect(*((HWND *)this + 3), 0LL, 1);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x92,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
    (const char *)(unsigned int)v9,
    (int)&v18);
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  return v10;
}
