/*
 * XREFs of _lambda_42e35710cb658468bd263d84dbbe724b_::operator() @ 0x1800101AC
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_42e35710cb658468bd263d84dbbe724b_@@@?$CSimpleHashTable@PEAUHWND__@@UThumbnailData@MultitaskingViewAnimationCoordinatorBase@@V?$CDefaultHashPolicy@PEAUHWND__@@@@V?$CDefaultKeyCompare@PEAUHWND__@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_42e35710cb658468bd263d84dbbe724b_@@AEBQEAUHWND__@@AEAUThumbnailData@MultitaskingViewAnimationCoordinatorBase@@@Z @ 0x1800101A0 (--$s_EnumAdaptor@V_lambda_42e35710cb658468bd263d84dbbe724b_@@@-$CSimpleHashTable@PEAUHWND__@@UTh.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?MatchesHThumbnail@CDCompWindowThumbnail@@UEAAHPEAX@Z @ 0x180012F40 (-MatchesHThumbnail@CDCompWindowThumbnail@@UEAAHPEAX@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_42e35710cb658468bd263d84dbbe724b_::operator()(void ***a1, _QWORD *a2, _QWORD *a3)
{
  CDCompWindowThumbnail *v5; // rcx
  void *v7; // rdx
  __int64 (__fastcall *v8)(CDCompWindowThumbnail *__hidden, void *); // rax
  int v9; // eax
  void **v11; // rcx
  int WindowThumbnailSourceSize; // eax
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-60h]
  void *v15; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v16[2]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v17[16]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v18[2]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v5 = (CDCompWindowThumbnail *)a3[1];
  v7 = **a1;
  v8 = *(__int64 (__fastcall **)(CDCompWindowThumbnail *__hidden, void *))(*(_QWORD *)v5 + 200LL);
  if ( v8 == CDCompWindowThumbnail::MatchesHThumbnail )
    v9 = CDCompWindowThumbnail::MatchesHThumbnail(v5, v7);
  else
    v9 = v8(v5, v7);
  if ( !v9 )
    return 1LL;
  v15 = a1[1][3];
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v15);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v17, &v15, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&v15);
  v11 = a1[1];
  v18[0] = 0LL;
  v18[1] = 0LL;
  v16[0] = 0;
  v16[1] = 0;
  WindowThumbnailSourceSize = (*((__int64 (__fastcall **)(void **, _QWORD, _QWORD *))*v11 + 19))(v11, *a3, v18);
  if ( WindowThumbnailSourceSize < 0 )
  {
    v13 = 286LL;
LABEL_13:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      (const char *)(unsigned int)WindowThumbnailSourceSize,
      v14);
    goto LABEL_8;
  }
  WindowThumbnailSourceSize = DwmpQueryWindowThumbnailSourceSize(*a2, 0LL, v16);
  if ( WindowThumbnailSourceSize < 0 )
  {
    v13 = 287LL;
    goto LABEL_13;
  }
  v14 = *((_DWORD *)a1[1] + 35);
  WindowThumbnailSourceSize = (*(__int64 (__fastcall **)(_QWORD, void *, _DWORD *, _QWORD *))(*(_QWORD *)a3[1] + 112LL))(
                                a3[1],
                                **a1,
                                v16,
                                v18);
  if ( WindowThumbnailSourceSize < 0 )
  {
    v13 = 289LL;
    goto LABEL_13;
  }
LABEL_8:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v17);
  return 0LL;
}
