/*
 * XREFs of ?_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z @ 0x1803D3450
 * Callers:
 *     ?_GetImageForItemAsPropertyValue@CObservableItem@@AEAAJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPEAPEAUIInspectable@@@Z @ 0x1803D3F00 (-_GetImageForItemAsPropertyValue@CObservableItem@@AEAAJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPEA.c)
 *     ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z @ 0x1803D4C44 (-_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$ActivateInstance@UIBitmapImage@Imaging@Media@Xaml@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIBitmapImage@Imaging@Media@Xaml@UI@1@@Z @ 0x18021290C (--$ActivateInstance@UIBitmapImage@Imaging@Media@Xaml@UI@Windows@@@Foundation@Windows@@YAJPEAUHST.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x18029FE48 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802A0044 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 */

__int64 __fastcall _CreatePropertyValueFromImageStream(struct IStream *a1, char a2, struct IInspectable **a3)
{
  const unsigned __int16 *v6; // rdx
  int v7; // ebx
  HSTRING v8; // rbx
  __int64 v9; // rdi
  const unsigned __int16 *v10; // rdx
  __int64 *v11; // rax
  __int64 *v12; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-48h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h] BYREF

  *a3 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
  v7 = CreateRandomAccessStreamOverStream(a1, 0LL, &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, &v17);
  if ( v7 >= 0 )
  {
    if ( a2 )
    {
      v16 = 0LL;
      v12 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[33])v6);
      v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
             *v12,
             &v16);
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v16 + 152LL))(
               v16,
               v17,
               a3);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
    }
    else
    {
      v18 = 0LL;
      if ( WindowsCreateStringReference(L"Windows.UI.Xaml.Media.Imaging.BitmapImage", 0x29u, &hstringHeader, &string) < 0 )
        RaiseException(0xC000000D, 1u, 0, 0LL);
      v8 = string;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
      v7 = Windows::Foundation::ActivateInstance<Windows::UI::Xaml::Media::Imaging::IBitmapImage>((__int64)v8, &v18);
      if ( v7 >= 0 )
      {
        v19 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
        v7 = (**v18)(v18, &GUID_23d86411_202f_41b2_8c5b_a8a3b333800b, &v19);
        if ( v7 >= 0 )
        {
          v16 = 0LL;
          v9 = v19;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
          v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 72LL))(v9, v17, &v16);
          if ( v7 >= 0 )
          {
            v20 = 0LL;
            v11 = (__int64 *)Windows::Internal::StringReference::StringReference(
                               &string,
                               (const unsigned __int16 (*)[33])v10);
            v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                   *v11,
                   &v20);
            if ( v7 >= 0 )
              v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IInspectable **))(*(_QWORD *)v20 + 152LL))(
                     v20,
                     v18,
                     a3);
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
  return (unsigned int)v7;
}
