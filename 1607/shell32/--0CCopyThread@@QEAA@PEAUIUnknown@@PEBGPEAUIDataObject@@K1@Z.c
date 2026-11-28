/*
 * XREFs of ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z @ 0x1804A55C0
 * Callers:
 *     TransferFileContents @ 0x1804A74EC (TransferFileContents.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180052B78 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18008F9FC (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A55C8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18011D688 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623.c)
 *     ?MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x18012441C (-MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x180340340 (--$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 */

CCopyThread *__fastcall CCopyThread::CCopyThread(
        CCopyThread *this,
        struct IUnknown *a2,
        const unsigned __int16 *a3,
        struct IDataObject *a4,
        unsigned int a5,
        const unsigned __int16 *a6)
{
  void **cotaskmem_string_nothrow; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // r8d
  int v13; // ecx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // ecx
  LPVOID v18; // rcx
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF
  _DWORD v23[2]; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-18h]
  int v25; // [rsp+44h] [rbp-14h]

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
    cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow((__int64)&pv, (__int64)a6);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)this + 16,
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
      *((_BYTE *)this + 53) = (*(unsigned int (__fastcall **)(LPVOID, char *))(*(_QWORD *)pv + 160LL))(
                                pv,
                                (char *)this + 60) == 0;
      *((_BYTE *)this + 52) = (*(unsigned int (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv + 184LL))(pv, 0LL) == 0;
      if ( !(*(unsigned int (__fastcall **)(LPVOID, _DWORD *))(*(_QWORD *)pv + 208LL))(pv, v23)
        && (v10 = v24) != 0
        && (v12 = v25) != 0 )
      {
        v13 = v23[0];
        v14 = v23[1];
        *((_DWORD *)this + 21) = v23[0];
        *((_DWORD *)this + 22) = v14;
        *((_DWORD *)this + 23) = v13;
        *((_DWORD *)this + 25) = v10;
        *((_DWORD *)this + 26) = v12;
      }
      else
      {
        v15 = *(unsigned int *)(Global_WindowsStorage_Untyped_rgshil(v11, v10) + 40);
        *((_DWORD *)this + 21) = v15;
        v17 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v15, v16) + 44);
        v14 = 1;
        *((_DWORD *)this + 23) = 1;
        *((_DWORD *)this + 26) = 1;
        *((_DWORD *)this + 25) = 1;
        *((_DWORD *)this + 22) = v17;
      }
      v18 = pv;
      *((_DWORD *)this + 24) = v14;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v18 + 16LL))(v18);
    }
    MarshalToGIT((struct IUnknown *)ppvOut, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (unsigned int *)this + 14);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *((_QWORD *)this + 3) = StrDupW(a3);
  SetInterface<IDataObject>((CIDLDataObj **)this + 4, a4);
  return this;
}
