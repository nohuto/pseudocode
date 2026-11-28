/*
 * XREFs of ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z @ 0x1803F9DA8
 * Callers:
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1803FB0B4 (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x180301E6C (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180301F9C (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z @ 0x1803F879C (-_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall CObservableItem::_GetTooltipImageStreamForItemAsPropertyValue(
        CObservableItem *this,
        int a2,
        struct IInspectable **a3)
{
  int PropertyValueFromImageStream; // ebx
  __int64 v7; // rcx
  __int64 v8; // rdi
  unsigned int v9; // ebx
  const unsigned __int16 *v10; // rdx
  __int64 *v11; // rax
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  struct IStream *v14; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+58h] [rbp-28h] BYREF
  int v16; // [rsp+60h] [rbp-20h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  PropertyValueFromImageStream = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 17))(
                                   *((_QWORD *)this + 17),
                                   &GUID_26ef8424_594f_412c_beff_f0e7ab1e1785,
                                   &v15);
  if ( PropertyValueFromImageStream >= 0 )
  {
    v7 = *((_QWORD *)this + 34);
    v14 = 0LL;
    GetScaleFactorForWindow(v7, &v16);
    v8 = v15;
    v9 = (int)(float)((float)((float)a2 * (float)v16) / 100.0);
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v14);
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, struct IStream **))(*(_QWORD *)v8 + 24LL))(
           v8,
           v9,
           262432LL,
           &v14) >= 0
      && v14 )
    {
      PropertyValueFromImageStream = _CreatePropertyValueFromImageStream(v14, 0, a3);
    }
    else
    {
      v17 = 0LL;
      v11 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[33])v10);
      PropertyValueFromImageStream = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                                       *v11,
                                       &v17);
      if ( PropertyValueFromImageStream >= 0 )
        PropertyValueFromImageStream = (*(__int64 (__fastcall **)(__int64, struct IInspectable **))(*(_QWORD *)v17 + 48LL))(
                                         v17,
                                         a3);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    }
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v14);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  return (unsigned int)PropertyValueFromImageStream;
}
