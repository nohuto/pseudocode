/*
 * XREFs of ?v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A7040
 * Callers:
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A0040 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@P.c)
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A2FE4 (-_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x1800A6BB0 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 * Callees:
 *     ?_RenderLabel@CSwitchItemElement@@IEAAXXZ @ 0x1800A7C8C (-_RenderLabel@CSwitchItemElement@@IEAAXXZ.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AAA60 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ??_ECSwitchThumbnailFactory@@UEAAPEAXI@Z @ 0x1800AD500 (--_ECSwitchThumbnailFactory@@UEAAPEAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

void __fastcall CSwitchItemElement::v_LayoutChildren(__int64 a1, unsigned int a2, __int64 a3)
{
  _QWORD *v3; // rbx
  volatile int *v7; // rdx
  void (__fastcall *v8)(CSwitchThumbnailFactory *__hidden, const struct _GUID *); // rax
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  CSwitchThumbnailFactory *v13; // rcx
  void (*v14)(void); // rax
  void *(__fastcall *v15)(CSwitchThumbnailFactory *__hidden, unsigned int); // rax
  int v16; // edx
  __int64 v17; // rcx
  void (__fastcall *v18)(__int64, __int128 *, _QWORD, __int64); // rax
  int v19; // eax
  __int64 v20; // rcx
  void (__fastcall *v21)(__int64, __int128 *, _QWORD, _QWORD); // rax
  int v22; // r14d
  int v23; // r15d
  int v24; // r12d
  int v25; // r9d
  int v26; // r13d
  int v27; // edx
  int v28; // r8d
  int v29; // ecx
  int v30; // eax
  int v31; // edx
  bool v32; // zf
  unsigned int v33; // edx
  int v34; // r12d
  int v35; // r9d
  __int64 v36; // rax
  int v37; // edi
  int v38; // eax
  int v39; // eax
  int v40; // r12d
  int v41; // r14d
  int v42; // edi
  int v43; // r14d
  LANGID ThreadUILanguage_0; // ax
  int v45; // edx
  struct tagPOINT *v46; // rcx
  void (__fastcall *v47)(struct tagPOINT *, const struct Geometry::CRect *); // rax
  __int64 *v48; // rdi
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // r14
  int v52; // eax
  __int64 v53; // rcx
  void (__fastcall *v54)(__int64, __int128 *, _QWORD, _QWORD); // rax
  struct tagPOINT *v55; // rcx
  void (__fastcall *v56)(struct tagPOINT *, const struct Geometry::CRect *); // rax
  int nDenominator[2]; // [rsp+40h] [rbp-C0h]
  int nDenominator_4; // [rsp+44h] [rbp-BCh]
  WCHAR LCData[8]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v60; // [rsp+60h] [rbp-A0h]
  int v61; // [rsp+70h] [rbp-90h]
  __int128 v62; // [rsp+80h] [rbp-80h] BYREF
  __int128 v63; // [rsp+90h] [rbp-70h]
  __int128 v64; // [rsp+A0h] [rbp-60h]
  __int128 v65; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v66; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v67; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v68[3]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v69; // [rsp+F8h] [rbp-8h]
  __int64 v70; // [rsp+100h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v3 = *(_QWORD **)(a1 + 552);
  if ( !v3 )
    goto LABEL_19;
  (*(void (__fastcall **)(_QWORD))(*v3 + 8LL))(*(_QWORD *)(a1 + 552));
  (*(void (__fastcall **)(_QWORD *))(*v3 + 8LL))(v3);
  v8 = *(void (__fastcall **)(CSwitchThumbnailFactory *__hidden, const struct _GUID *))(*v3 + 24LL);
  if ( v8 != CSwitchThumbnailFactory::BeginUpdates )
  {
    v13 = (CSwitchThumbnailFactory *)v3;
    goto LABEL_10;
  }
  v9 = v3[4];
  v8 = *(void (__fastcall **)(CSwitchThumbnailFactory *__hidden, const struct _GUID *))(*(_QWORD *)v9 + 24LL);
  if ( v8 != CSwitchThumbnailDeviceManager::BeginUpdates )
  {
    v13 = (CSwitchThumbnailFactory *)v3[4];
LABEL_10:
    v8(v13, &GUID_NULL);
    goto LABEL_11;
  }
  if ( ++*(_DWORD *)(v9 + 116) == 1 )
  {
    v10 = *(_QWORD *)(v9 + 16);
    if ( v10 )
    {
      if ( *(_QWORD *)(v9 + 24) )
      {
        memset(v68, 0, sizeof(v68));
        v69 = 0LL;
        v70 = 0LL;
        (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 40LL))(v10, v68);
        v11 = *(_QWORD *)(v9 + 24);
        *(double *)(v9 + 120) = (double)(int)v70 / (double)(int)v69;
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 72LL))(v11, v12, 0LL);
      }
    }
  }
LABEL_11:
  v14 = *(void (**)(void))(*v3 + 16LL);
  if ( (char *)v14 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
  {
LABEL_18:
    v14();
    goto LABEL_19;
  }
  if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v3 + 12), v7) )
  {
    v15 = *(void *(__fastcall **)(CSwitchThumbnailFactory *__hidden, unsigned int))(*v3 + 136LL);
    if ( v15 == CSwitchThumbnailFactory::`vector deleting destructor' )
      CSwitchThumbnailFactory::`vector deleting destructor'((CSwitchThumbnailFactory *)v3, 1u);
    else
      v15((CSwitchThumbnailFactory *)v3, 1u);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v14 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      goto LABEL_18;
    }
  }
LABEL_19:
  v16 = *(_DWORD *)(a1 + 52);
  v17 = *(_QWORD *)(a1 + 80);
  LODWORD(v62) = *(_DWORD *)(a1 + 48);
  DWORD2(v62) = v62 + 1;
  DWORD1(v62) = v16;
  HIDWORD(v62) = v16 + 1;
  v18 = *(void (__fastcall **)(__int64, __int128 *, _QWORD, __int64))(*(_QWORD *)v17 + 24LL);
  if ( (char *)v18 == (char *)CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect(v17, &v62, a2, a3);
  else
    v18(v17, &v62, a2, a3);
  v19 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  v20 = *(_QWORD *)(a1 + 608);
  DWORD2(v62) = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  HIDWORD(v62) = v19;
  *(_QWORD *)&v62 = 0LL;
  v21 = *(void (__fastcall **)(__int64, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v20 + 24LL);
  if ( (char *)v21 == (char *)CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect(v20, &v62, 0LL, 0LL);
  else
    v21(v20, &v62, 0LL, 0LL);
  v22 = *(_DWORD *)(a1 + 352);
  v23 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v24 = v23 - *(_DWORD *)(a1 + 356);
  v25 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52) - *(_DWORD *)(a1 + 364);
  v26 = v24 - *(_DWORD *)(a1 + 412);
  v27 = *(_DWORD *)(a1 + 324);
  v28 = v26 - *(_DWORD *)(a1 + 424);
  DWORD1(v62) = *(_DWORD *)(a1 + 360);
  v65 = 0LL;
  *((_QWORD *)&v62 + 1) = __PAIR64__(v25, v24);
  LODWORD(v62) = v22;
  v64 = v62;
  DWORD1(v64) = *(_DWORD *)(a1 + 416) + DWORD1(v62);
  v29 = *(_DWORD *)(a1 + 428) + DWORD1(v64);
  v63 = v62;
  v30 = v24;
  HIDWORD(v64) = v29;
  v31 = *(_DWORD *)(a1 + 376) + DWORD1(v62) + v27;
  DWORD1(v63) = *(_DWORD *)(a1 + 376) + DWORD1(v62);
  v32 = *(_QWORD *)(a1 + 584) == 0LL;
  HIDWORD(v63) = v31;
  if ( !v32 )
    v30 = v28;
  v66 = 0uLL;
  v33 = *(_DWORD *)(a1 + 380) + v31;
  v34 = v24 - v22;
  v35 = v25 - v33;
  DWORD2(v63) = v30;
  v36 = *(_QWORD *)(a1 + 640);
  v67 = 0uLL;
  *(_DWORD *)LCData = v22;
  DWORD2(v64) = v26;
  v61 = v28;
  LODWORD(v64) = v28;
  v60 = v33;
  if ( (double)(int)v36 / (double)SHIDWORD(v36) < (double)v34 / (double)v35 )
  {
    if ( SHIDWORD(v36) >= v35 )
    {
      nDenominator_4 = v35;
      v39 = MulDiv(v35, v36, SHIDWORD(v36));
      v33 = v60;
      v37 = v39;
      goto LABEL_33;
    }
LABEL_32:
    nDenominator_4 = HIDWORD(v36);
    v37 = v36;
    goto LABEL_33;
  }
  if ( (int)v36 < v34 )
    goto LABEL_32;
  v37 = v34;
  v38 = MulDiv(v34, SHIDWORD(v36), v36);
  v33 = v60;
  nDenominator_4 = v38;
LABEL_33:
  v40 = v34 - v37;
  v41 = v37 + v22;
  HIDWORD(v62) = v33 + nDenominator_4;
  v42 = v40 / 2 + *(_DWORD *)LCData;
  v43 = v40 / 2 + v41;
  *(_QWORD *)&v62 = __PAIR64__(v33, v42);
  DWORD2(v62) = v43;
  ThreadUILanguage_0 = GetThreadUILanguage_0();
  if ( GetLocaleInfoW(ThreadUILanguage_0, 0x20000070u, LCData, 2) > 0 && *(_DWORD *)LCData == 1 )
  {
    LODWORD(v64) = v23 - v26;
    DWORD2(v64) = v23 - v61;
    LODWORD(v62) = v23 - v43;
    v45 = v23 - v63;
    LODWORD(v63) = v23 - DWORD2(v63);
    DWORD2(v63) = v45;
    DWORD2(v62) = v23 - v42;
  }
  v46 = *(struct tagPOINT **)(a1 + 584);
  v66 = v64;
  v67 = v62;
  v65 = v63;
  if ( v46 )
  {
    v47 = *(void (__fastcall **)(struct tagPOINT *, const struct Geometry::CRect *))(*(_QWORD *)v46 + 104LL);
    if ( v47 == CMultitaskingViewElementBase::SetPosition )
      (*(void (__fastcall **)(struct tagPOINT *, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v46 + 512LL))(
        v46,
        &v66,
        0LL,
        0LL);
    else
      v47(v46, (const struct Geometry::CRect *)&v66);
  }
  if ( *(_QWORD *)(a1 + 616) != __PAIR64__(HIDWORD(v65) - DWORD1(v65), DWORD2(v65) - (int)v65) )
  {
    v48 = (__int64 *)(a1 + 600);
    nDenominator[0] = DWORD2(v65) - v65;
    v49 = *(_QWORD *)(a1 + 600);
    nDenominator[1] = HIDWORD(v65) - DWORD1(v65);
    if ( v49 )
    {
      *v48 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    }
    v50 = *v48;
    v51 = *(_QWORD *)(a1 + 552);
    if ( *v48 )
    {
      *v48 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    }
    v52 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v51 + 72LL))(
            v51,
            *(_QWORD *)(a1 + 80),
            *(int **)nDenominator,
            1LL);
    if ( v52 >= 0 )
    {
      CSwitchItemElement::_RenderLabel((CSwitchItemElement *)a1);
      *(_QWORD *)(a1 + 616) = *(_QWORD *)nDenominator;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B9,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
        (const char *)(unsigned int)v52,
        (int)&GUID_47267895_a4f8_4012_9e98_087c619e7cfc);
    }
  }
  v53 = *(_QWORD *)(a1 + 600);
  if ( v53 )
  {
    v54 = *(void (__fastcall **)(__int64, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v53 + 24LL);
    if ( (char *)v54 == (char *)CDCompAbstractThumbnail::SetRect )
      CDCompAbstractThumbnail::SetRect(v53, &v65, 0LL, 0LL);
    else
      v54(v53, &v65, 0LL, 0LL);
  }
  v55 = *(struct tagPOINT **)(a1 + 592);
  if ( v55 )
  {
    v56 = *(void (__fastcall **)(struct tagPOINT *, const struct Geometry::CRect *))(*(_QWORD *)v55 + 104LL);
    if ( v56 == CMultitaskingViewElementBase::SetPosition )
      (*(void (__fastcall **)(struct tagPOINT *, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v55 + 512LL))(
        v55,
        &v67,
        0LL,
        0LL);
    else
      v56(v55, (const struct Geometry::CRect *)&v67);
  }
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v3 + 32LL))(v3, 0LL);
    (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
  }
}
