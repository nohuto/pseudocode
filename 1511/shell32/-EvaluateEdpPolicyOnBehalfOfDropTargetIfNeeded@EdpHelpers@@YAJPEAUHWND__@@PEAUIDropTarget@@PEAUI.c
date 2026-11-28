/*
 * XREFs of ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1805931A4
 * Callers:
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802BA8D4 (-_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU.c)
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z @ 0x1804ABD84 (-_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z.c)
 *     ?Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18057E470 (-Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002FC80 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18006EDD4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ @ 0x18021F8C0 (--1-$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIEnterpriseDropTarget@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIEnterpriseDropTarget@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802A8074 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIEnterpriseDropTarget@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     DataObj_GetEnterpriseId @ 0x1804F7254 (DataObj_GetEnterpriseId.c)
 *     ?EdpUtilQueryPolicyFromDataObject@EdpHelpers@@YAJPEAUHWND__@@PEAUIDataObject@@PEBG22@Z @ 0x180592F24 (-EdpUtilQueryPolicyFromDataObject@EdpHelpers@@YAJPEAUHWND__@@PEAUIDataObject@@PEBG22@Z.c)
 */

__int64 __fastcall EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(
        EdpHelpers *this,
        _QWORD *a2,
        IDataObject *a3,
        struct IDataObject *a4)
{
  __int64 result; // rax
  const unsigned __int16 *v9; // r8
  _QWORD *v10; // rax
  int EnterpriseId; // eax
  unsigned int v12; // ebx
  int (__fastcall **v13)(_QWORD *, GUID *, __int64 *); // rbx
  __int64 *v14; // rdi
  struct IDataObject *v15; // r8
  const unsigned __int16 *v16; // r9
  int PolicyFromDataObject; // eax
  __int64 v18; // rdx
  int v19; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  void *v21; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 *v22[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  result = EdpGetIsManaged(this);
  if ( (_DWORD)result )
  {
    memset(v22, 0, sizeof(v22));
    v9 = L"DropTarget";
    if ( a4 )
      v9 = (const unsigned __int16 *)a4;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
      (__int64)v22,
      (__int64)L"Destination can't handle EDP encrypted content. (%s)",
      v9);
    v21 = 0LL;
    v10 = (_QWORD *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v21);
    EnterpriseId = DataObj_GetEnterpriseId((__int64)a3, v10);
    v12 = EnterpriseId;
    if ( EnterpriseId == -2147023728 || EnterpriseId == -2147221404 )
    {
      v12 = 0;
      goto LABEL_18;
    }
    if ( EnterpriseId < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x167,
        (__int64)"shell\\lib\\edphelpers.cpp",
        (const char *)(unsigned int)EnterpriseId);
LABEL_18:
      wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>(&v21);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
      return v12;
    }
    v19 = 0;
    v20 = 0LL;
    v13 = (int (__fastcall **)(_QWORD *, GUID *, __int64 *))*a2;
    v14 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IEnterpriseDropTarget>>(&v20);
    if ( (*v13)(a2, &GUID_390e3878_fd55_4e18_819d_4682081c0cfd, v14) < 0
      || (PolicyFromDataObject = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 32LL))(v20, &v19),
          v12 = PolicyFromDataObject,
          PolicyFromDataObject >= 0) )
    {
      if ( v19
        || (PolicyFromDataObject = EdpHelpers::EdpUtilQueryPolicyFromDataObject(this, a3, v15, v16, v22[0]),
            v12 = PolicyFromDataObject,
            PolicyFromDataObject >= 0) )
      {
        v12 = 0;
        goto LABEL_16;
      }
      v18 = 379LL;
    }
    else
    {
      v18 = 365LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v18,
      (__int64)"shell\\lib\\edphelpers.cpp",
      (const char *)(unsigned int)PolicyFromDataObject);
LABEL_16:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
    goto LABEL_18;
  }
  return result;
}
