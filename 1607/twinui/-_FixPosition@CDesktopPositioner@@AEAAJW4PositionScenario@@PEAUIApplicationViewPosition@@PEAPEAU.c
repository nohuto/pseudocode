/*
 * XREFs of ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x1800EAE4C
 * Callers:
 *     ?_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800EB558 (-_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIAppli.c)
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800EB710 (-_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUI.c)
 *     ?DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z @ 0x180500E90 (-DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z.c)
 *     ?_GetOffsetPosition@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1805013CC (-_GetOffsetPosition@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x18003FC94 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x18005DC4C (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 *     ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z @ 0x18005E5CC (-_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z.c)
 *     ?_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z @ 0x1800EB670 (-_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z.c)
 *     ?_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z @ 0x1800EBB28 (-_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Z @ 0x18012DC70 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRA.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FCEC (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FD24 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIOcclusionBasedApplicationViewPosition@@@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012FDCC (--$As@UIOcclusionBasedApplicationViewPosition@@@-$ComPtr@UIApplicationViewPosition@@@WRL@Microso.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDesktopPositioner::_FixPosition(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v8; // edi
  __int64 v9; // rsi
  int v10; // ebx
  int v12; // eax
  __int64 v13; // rdx
  int fixed; // eax
  __int64 v15; // rdx
  CDesktopPositioner *v16; // rcx
  void *v17; // rax
  __int64 v18; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+30h] [rbp-D8h] BYREF
  void *v20; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v23[44]; // [rsp+50h] [rbp-B8h] BYREF
  _OWORD v24[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-68h]
  int v26; // [rsp+A8h] [rbp-60h]
  __int64 v27; // [rsp+B0h] [rbp-58h]
  struct tagRECT v28; // [rsp+B8h] [rbp-50h] BYREF
  struct tagRECT v29; // [rsp+C8h] [rbp-40h] BYREF
  _DWORD v30[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v31; // [rsp+E0h] [rbp-28h]
  __m128i v32; // [rsp+F0h] [rbp-18h]
  tagRECT v33; // [rsp+100h] [rbp-8h] BYREF
  struct tagRECT v34; // [rsp+110h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v27 = -2LL;
  v8 = 0;
  v20 = 0LL;
  *a4 = 0LL;
  v22 = a3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v22);
  v19 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IApplicationViewPosition>::As<IOcclusionBasedApplicationViewPosition>(&v22, &v19) < 0 )
  {
    if ( !*(_DWORD *)(a1 + 236) )
    {
      v10 = 0;
      goto LABEL_5;
    }
    fixed = (*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)a3 + 24LL))(a3, &v29);
    v10 = fixed;
    if ( fixed < 0 )
    {
      v15 = 1275LL;
LABEL_35:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)fixed,
        v18);
      goto LABEL_5;
    }
    fixed = CDesktopPositioner::_FixRectForWorkArea(a1, a2, &v29, &v33);
    v10 = fixed;
    if ( fixed < 0 )
    {
      if ( fixed != -2147024809 )
      {
        v15 = 1297LL;
        goto LABEL_35;
      }
      fixed = CDesktopPositioner::_GetDefaultRect(a1, &v29, 0LL, &v28);
      v10 = fixed;
      if ( fixed < 0 )
      {
        v15 = 1288LL;
        goto LABEL_35;
      }
      fixed = CDesktopPositioner::_ConvertScreenRectToWorkAreaRect(v16, &v28, &v34);
      v10 = fixed;
      if ( fixed < 0 )
      {
        v15 = 1292LL;
        goto LABEL_35;
      }
      LODWORD(v18) = 3;
      fixed = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IApplicationViewPosition,enum ARRANGEMENT_BASED_VIEW_STATE,tagRECT &>(
                &v20,
                &v18,
                &v34);
      v10 = fixed;
      if ( fixed < 0 )
      {
        v15 = 1293LL;
        goto LABEL_35;
      }
    }
    else
    {
      fixed = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(&v20);
      v10 = fixed;
      if ( fixed < 0 )
      {
        v15 = 1281LL;
        goto LABEL_35;
      }
    }
    v17 = v20;
    v20 = 0LL;
    *a4 = v17;
    goto LABEL_6;
  }
  v9 = v19;
  *(_QWORD *)&v28.left = v19;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v28.left);
  if ( !a2 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 32LL))(v19, &v21);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 1242LL;
    }
    else
    {
      if ( (_DWORD)v21 != 1 )
        goto LABEL_3;
      v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 64LL))(v19, &v18);
      v10 = v12;
      if ( v12 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v19 + 72LL))(v19, v30);
        v10 = v12;
        if ( v12 >= 0 )
        {
          memset_0(v23, 0, sizeof(v23));
          *(_DWORD *)v23 = 44;
          *(_DWORD *)&v23[4] = v30[0];
          *(_DWORD *)&v23[8] = v30[1];
          *(_OWORD *)&v23[12] = v31;
          *(__m128i *)&v23[28] = v32;
          v24[0] = *(_OWORD *)v23;
          v24[1] = *(_OWORD *)&v23[16];
          v25 = *(__int64 *)((char *)v32.m128i_i64 + 4);
          v26 = _mm_cvtsi128_si32(_mm_srli_si128(v32, 12));
          DWORD2(v24[0]) = ((_DWORD)v18 != 1) + 3;
          Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v28);
          v12 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
                  &v28,
                  (__int64)v24);
          v10 = v12;
          if ( v12 >= 0 )
          {
            v9 = *(_QWORD *)&v28.left;
            goto LABEL_3;
          }
          v13 = 1255LL;
        }
        else
        {
          v13 = 1249LL;
        }
      }
      else
      {
        v13 = 1246LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v12,
      v18);
    goto LABEL_4;
  }
LABEL_3:
  *(_QWORD *)&v28.left = 0LL;
  *a4 = v9;
  v10 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v28);
LABEL_5:
  v8 = v10;
LABEL_6:
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v20);
  return v8;
}
