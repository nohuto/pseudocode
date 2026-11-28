/*
 * XREFs of ?EdpUtilQueryPolicyFromDataObject@EdpHelpers@@YAJPEAUHWND__@@PEAUIDataObject@@PEBG22@Z @ 0x180592F24
 * Callers:
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1805931A4 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18006EDD4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     SHGetItemFromDataObject @ 0x1800B9170 (SHGetItemFromDataObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DataObj_GetEnterpriseId @ 0x1804F7254 (DataObj_GetEnterpriseId.c)
 *     ?EdpUtilQueryPolicyWorkAroundBug4153781@EdpHelpers@@YAJPEAUHWND__@@PEBG1111@Z @ 0x1805930F0 (-EdpUtilQueryPolicyWorkAroundBug4153781@EdpHelpers@@YAJPEAUHWND__@@PEBG1111@Z.c)
 */

__int64 __fastcall EdpHelpers::EdpUtilQueryPolicyFromDataObject(
        EdpHelpers *this,
        IDataObject *a2,
        struct IDataObject *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  _QWORD *v7; // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  void *v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rdi
  void *v14; // rdi
  int PolicyWorkAroundBug4153781; // eax
  __int64 v16; // rdx
  _QWORD *v17; // rbx
  __int64 v18; // rsi
  __int64 v19; // rdi
  const unsigned __int16 *v20; // r8
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  _QWORD *v23; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 *v25; // [rsp+48h] [rbp-18h] BYREF
  HWND v26[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v26[0] = 0LL;
  v7 = (_QWORD *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)v26);
  DataObj_GetEnterpriseId((__int64)a2, v7);
  v25 = 0LL;
  pv = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  v8 = SHGetItemFromDataObject(a2, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 327LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\lib\\edphelpers.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_15;
  }
  v11 = ppv;
  v12 = *(_QWORD *)ppv;
  v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
  v8 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(v12 + 40))(v11, 2148089857LL, v13);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 328LL;
    goto LABEL_5;
  }
  v23 = 0LL;
  v14 = ppv;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v23);
  PolicyWorkAroundBug4153781 = (*(__int64 (__fastcall **)(void *, _QWORD **))(*(_QWORD *)v14 + 32LL))(v14, &v23);
  v9 = PolicyWorkAroundBug4153781;
  if ( PolicyWorkAroundBug4153781 >= 0 )
  {
    v17 = v23;
    v18 = *v23;
    v19 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v25);
    PolicyWorkAroundBug4153781 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(v18 + 40))(
                                   v17,
                                   2147794944LL,
                                   v19);
    v9 = PolicyWorkAroundBug4153781;
    if ( PolicyWorkAroundBug4153781 >= 0 )
    {
      PolicyWorkAroundBug4153781 = EdpHelpers::EdpUtilQueryPolicyWorkAroundBug4153781(
                                     this,
                                     v26[0],
                                     v20,
                                     a5,
                                     (const unsigned __int16 *)pv,
                                     v25,
                                     (const unsigned __int16 *)ppv);
      v9 = PolicyWorkAroundBug4153781;
      if ( PolicyWorkAroundBug4153781 >= 0 )
      {
        v9 = 0;
        goto LABEL_14;
      }
      v16 = 333LL;
    }
    else
    {
      v16 = 331LL;
    }
  }
  else
  {
    v16 = 330LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v16,
    (__int64)"shell\\lib\\edphelpers.cpp",
    (const char *)(unsigned int)PolicyWorkAroundBug4153781);
LABEL_14:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v23);
LABEL_15:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v25 )
    CoTaskMemFree(v25);
  if ( v26[0] )
    CoTaskMemFree(v26[0]);
  return v9;
}
