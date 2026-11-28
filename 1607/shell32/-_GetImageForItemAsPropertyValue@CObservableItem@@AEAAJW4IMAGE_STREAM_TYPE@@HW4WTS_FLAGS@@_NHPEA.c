/*
 * XREFs of ?_GetImageForItemAsPropertyValue@CObservableItem@@AEAAJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPEAPEAUIInspectable@@@Z @ 0x1803F9178
 * Callers:
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1803FB0B4 (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x180301E6C (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180301F9C (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ??$As@UIItemImageStreamProvider@@@?$ComPtr@UIItemImageHelper@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIItemImageStreamProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803EFCC4 (--$As@UIItemImageStreamProvider@@@-$ComPtr@UIItemImageHelper@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@.c)
 *     ?_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z @ 0x1803F879C (-_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall CObservableItem::_GetImageForItemAsPropertyValue(
        __int64 a1,
        unsigned int a2,
        int a3,
        unsigned int a4,
        char a5,
        int a6,
        struct IInspectable **a7)
{
  __int64 v11; // rbx
  int PropertyValueFromImageStream; // ebx
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rbx
  const unsigned __int16 *v16; // rdx
  __int64 *v17; // rax
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+50h] [rbp-30h] BYREF
  struct IStream *v21; // [rsp+58h] [rbp-28h] BYREF
  int v22; // [rsp+60h] [rbp-20h] BYREF
  __int64 v23; // [rsp+68h] [rbp-18h] BYREF
  __int64 v24; // [rsp+70h] [rbp-10h] BYREF

  v20 = 0LL;
  *a7 = 0LL;
  v11 = *(_QWORD *)(a1 + 136);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  PropertyValueFromImageStream = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v11 + 72LL))(
                                   v11,
                                   &IHID_ImageHelper,
                                   &GUID_625d5880_7385_45ad_8de9_04f57923643f,
                                   &v20);
  if ( PropertyValueFromImageStream >= 0 )
  {
    GetScaleFactorForWindow(*(_QWORD *)(a1 + 272), &v22);
    v13 = (int)(float)((float)((float)a3 * (float)v22) / 100.0);
    v14 = a6 ? (unsigned int)(int)(float)((float)((float)a6 * (float)v22) / 100.0) : v13;
    PropertyValueFromImageStream = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 24LL))(v20, v14);
    if ( PropertyValueFromImageStream >= 0 )
    {
      if ( a4 )
        PropertyValueFromImageStream = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v20 + 32LL))(
                                         v20,
                                         v13,
                                         a4);
      if ( PropertyValueFromImageStream >= 0 )
      {
        v24 = 0LL;
        PropertyValueFromImageStream = Microsoft::WRL::ComPtr<IItemImageHelper>::As<IItemImageStreamProvider>(
                                         &v20,
                                         &v24);
        if ( PropertyValueFromImageStream >= 0 )
        {
          v21 = 0LL;
          v15 = v24;
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v21);
          if ( (*(int (__fastcall **)(__int64, _QWORD, struct IStream **))(*(_QWORD *)v15 + 32LL))(v15, a2, &v21) >= 0
            && v21 )
          {
            PropertyValueFromImageStream = _CreatePropertyValueFromImageStream(v21, a5, a7);
          }
          else
          {
            v23 = 0LL;
            v17 = (__int64 *)Windows::Internal::StringReference::StringReference(
                               &string,
                               (const unsigned __int16 (*)[33])v16);
            PropertyValueFromImageStream = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                                             *v17,
                                             &v23);
            if ( PropertyValueFromImageStream >= 0 )
              PropertyValueFromImageStream = (*(__int64 (__fastcall **)(__int64, struct IInspectable **))(*(_QWORD *)v23 + 48LL))(
                                               v23,
                                               a7);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
          }
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v21);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  return (unsigned int)PropertyValueFromImageStream;
}
