/*
 * XREFs of ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z @ 0x1804140AC
 * Callers:
 *     TransferFileContents @ 0x180415C38 (TransferFileContents.c)
 * Callees:
 *     ?MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x180022378 (-MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180026C40 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800803A8 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800C1ACC (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x18029D96C (--$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 */

CCopyThread *__fastcall CCopyThread::CCopyThread(
        CCopyThread *this,
        struct IUnknown *a2,
        const unsigned __int16 *a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int16 *a6)
{
  void *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // r8d
  int v13; // ecx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // ecx
  HWND v18; // rcx
  PWSTR v19; // rax
  struct IDataObject *v20; // rdx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  struct IDataObject *v23; // [rsp+28h] [rbp-40h]
  HWND phwnd; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF
  _DWORD v26[2]; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v27; // [rsp+48h] [rbp-20h]
  int v28; // [rsp+4Ch] [rbp-1Ch]

  v23 = a4;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &CCopyThread::`vftable';
  GetWindowFromSite(a2, &phwnd);
  *((_QWORD *)this + 2) = phwnd;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = a5;
  *((_WORD *)this + 26) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 16) = 0LL;
  if ( a6 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      a6,
      -1LL);
    if ( (LPVOID *)((char *)this + 128) == &pv )
    {
      v9 = pv;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 16,
        pv);
      v9 = 0LL;
    }
    if ( v9 )
      CoTaskMemFree(v9);
  }
  *(_QWORD *)((char *)this + 60) = 0LL;
  memset_0((char *)this + 72, 0, 0x38uLL);
  if ( IUnknown_QueryService(a2, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut) >= 0 )
  {
    if ( (**(int (__fastcall ***)(void *, GUID *, HWND *))ppvOut)(
           ppvOut,
           &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
           &phwnd) >= 0 )
    {
      *((_BYTE *)this + 53) = (*(unsigned int (__fastcall **)(HWND, char *))(*(_QWORD *)phwnd + 160LL))(
                                phwnd,
                                (char *)this + 60) == 0;
      *((_BYTE *)this + 52) = (*(unsigned int (__fastcall **)(HWND, _QWORD))(*(_QWORD *)phwnd + 184LL))(phwnd, 0LL) == 0;
      if ( !(*(unsigned int (__fastcall **)(HWND, _DWORD *))(*(_QWORD *)phwnd + 208LL))(phwnd, v26)
        && (v10 = v27) != 0
        && (v12 = v28) != 0 )
      {
        v13 = v26[0];
        v14 = v26[1];
        *((_DWORD *)this + 21) = v26[0];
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
      v18 = phwnd;
      *((_DWORD *)this + 24) = v14;
      (*(void (__fastcall **)(HWND))(*(_QWORD *)v18 + 16LL))(v18);
    }
    MarshalToGIT((struct IUnknown *)ppvOut, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (unsigned int *)this + 14);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v19 = StrDupW(a3);
  v20 = v23;
  *((_QWORD *)this + 3) = v19;
  SetInterface<IDataObject>((CIDLDataObj **)this + 4, v20);
  return this;
}
