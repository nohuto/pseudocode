/*
 * XREFs of ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1801975B0
 * Callers:
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x18017D354 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18028CE38 (-_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU.c)
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z @ 0x1804B37D4 (-_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z.c)
 *     ?Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180556820 (-Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18010547C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z @ 0x18027F5C4 (-DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z.c)
 *     ?ShowEdpPrompt@EdpHelpers@@YAJPEAUHWND__@@PEAUIDataObject@@PEBG2PEAUEDP_REQUEST_ACCESS_OPTIONS@@PEAW4EDP_POLICY_RESULT@@@Z @ 0x1802863E8 (-ShowEdpPrompt@EdpHelpers@@YAJPEAUHWND__@@PEAUIDataObject@@PEBG2PEAUEDP_REQUEST_ACCESS_OPTIONS@@.c)
 */

__int64 __fastcall EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(
        EdpHelpers *this,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        struct IDataObject *a3,
        struct IDataObject *a4)
{
  __int64 result; // rax
  const unsigned __int16 *v9; // r8
  int v10; // eax
  unsigned int v11; // ebx
  void **v12; // rax
  int EnterpriseId; // eax
  int v14; // eax
  __int64 v15; // rdx
  enum EDP_POLICY_RESULT *v16; // [rsp+30h] [rbp-29h] BYREF
  __int64 v17; // [rsp+38h] [rbp-21h] BYREF
  int v18; // [rsp+40h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-11h] BYREF
  unsigned __int16 *v20[3]; // [rsp+50h] [rbp-9h] BYREF
  unsigned __int16 v21[14]; // [rsp+68h] [rbp+Fh] BYREF
  int v22; // [rsp+84h] [rbp+2Bh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  result = EdpGetIsManaged(this);
  if ( (_DWORD)result )
  {
    memset(v20, 0, sizeof(v20));
    v9 = L"DropTarget";
    if ( a4 )
      v9 = (const unsigned __int16 *)a4;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)v20,
            (__int64)L"Destination can't handle EDP encrypted content. (%s)",
            v9);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x127,
        (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
        (const char *)(unsigned int)v10);
LABEL_20:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
      return v11;
    }
    pv = 0LL;
    v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
    EnterpriseId = DataObj_GetEnterpriseId(a3, (unsigned __int16 **)v12);
    v11 = EnterpriseId;
    if ( EnterpriseId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12B,
        (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
        (const char *)(unsigned int)EnterpriseId);
      goto LABEL_18;
    }
    LODWORD(v16) = 0;
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    if ( (int)(**a2)(a2, &GUID_390e3878_fd55_4e18_819d_4682081c0cfd, &v17) < 0
      || (v14 = (*(__int64 (__fastcall **)(__int64, enum EDP_POLICY_RESULT **))(*(_QWORD *)v17 + 32LL))(v17, &v16),
          v11 = v14,
          v14 >= 0) )
    {
      if ( (_DWORD)v16 )
      {
        v11 = 0;
LABEL_17:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
LABEL_18:
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_20;
      }
      memset_0(v21, 0, 0x20uLL);
      v22 = 2;
      v14 = EdpHelpers::ShowEdpPrompt(
              this,
              (HWND)a3,
              (struct IDataObject *)pv,
              v20[0],
              v21,
              (struct EDP_REQUEST_ACCESS_OPTIONS *)&v18,
              v16);
      v11 = v14;
      if ( v14 >= 0 )
      {
        v11 = v18 != 1 ? 0x80070005 : 0;
        goto LABEL_17;
      }
      v15 = 315LL;
    }
    else
    {
      v15 = 305LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
      (const char *)(unsigned int)v14);
    goto LABEL_17;
  }
  return result;
}
