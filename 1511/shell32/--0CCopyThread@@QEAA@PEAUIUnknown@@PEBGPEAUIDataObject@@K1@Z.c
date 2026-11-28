/*
 * XREFs of ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z @ 0x1804A149C
 * Callers:
 *     TransferFileContents @ 0x1804A30BC (TransferFileContents.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006EE10 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x18006EEB4 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     GetWindowFromSite @ 0x1800BF3B0 (GetWindowFromSite.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1800C4894 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     MarshalToGIT @ 0x180127D28 (MarshalToGIT.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1803587F4 (--$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 */

CCopyThread *__fastcall CCopyThread::CCopyThread(
        CCopyThread *this,
        struct IUnknown *a2,
        const unsigned __int16 *a3,
        struct IDataObject *a4,
        unsigned int a5,
        const unsigned __int16 *a6)
{
  _QWORD *cotaskmem_string_nothrow; // rax
  int v9; // eax
  LPVOID v10; // rdi
  int v11; // eax
  LPVOID v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  int v21; // ecx
  LPVOID v22; // rdi
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF
  _DWORD v28[2]; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v29; // [rsp+48h] [rbp-20h]
  unsigned int v30; // [rsp+4Ch] [rbp-1Ch]

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &CCopyThread::`vftable';
  GetWindowFromSite(a2, (HWND *)&pv);
  *((_QWORD *)this + 2) = pv;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = a5;
  *((_WORD *)this + 26) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 16) = 0LL;
  if ( a6 )
  {
    cotaskmem_string_nothrow = (_QWORD *)wil::make_cotaskmem_string_nothrow((__int64)&pv, (__int64)a6);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)this + 16,
      cotaskmem_string_nothrow);
    if ( pv )
      CoTaskMemFree(pv);
  }
  *(_QWORD *)((char *)this + 60) = 0LL;
  memset_0((char *)this + 72, 0, 0x38uLL);
  if ( IUnknown_QueryService(a2, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut) >= 0 )
  {
    if ( (**(int (__fastcall ***)(void *, GUID *, LPVOID *))ppvOut)(
           ppvOut,
           &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
           &pv) >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(LPVOID, char *))(*(_QWORD *)pv + 160LL))(pv, (char *)this + 60);
      v10 = pv;
      *((_BYTE *)this + 53) = v9 == 0;
      v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v10 + 184LL))(v10, 0LL);
      v12 = pv;
      *((_BYTE *)this + 52) = v11 == 0;
      if ( !(*(unsigned int (__fastcall **)(LPVOID, _DWORD *))(*(_QWORD *)v12 + 208LL))(v12, v28)
        && (v13 = v29) != 0
        && (v15 = v30) != 0 )
      {
        v16 = v28[0];
        v17 = v28[1];
        *((_DWORD *)this + 21) = v28[0];
        *((_DWORD *)this + 22) = v17;
        *((_DWORD *)this + 23) = v16;
        *((_DWORD *)this + 25) = v13;
        *((_DWORD *)this + 26) = v15;
      }
      else
      {
        v18 = *(unsigned int *)(Global_WindowsStorage_Untyped_rgshil(v14, v13, v15) + 40);
        *((_DWORD *)this + 21) = v18;
        v21 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v18, v19, v20) + 44);
        v17 = 1;
        *((_DWORD *)this + 23) = 1;
        *((_DWORD *)this + 26) = 1;
        *((_DWORD *)this + 25) = 1;
        *((_DWORD *)this + 22) = v21;
      }
      v22 = pv;
      *((_DWORD *)this + 24) = v17;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v22 + 16LL))(v22);
    }
    MarshalToGIT((__int64)ppvOut, (__int64)&GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (_DWORD *)this + 14);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *((_QWORD *)this + 3) = StrDupW(a3);
  SetInterface<IDataObject>((CIDLDataObj **)this + 4, a4);
  return this;
}
