/*
 * XREFs of ?GetCustomProperty@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x1803CEE00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspectable@@AEAIQEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBG$$QEAPEAUIInspectable@@AEAI$$QEBQEAVCObservableItem@@@Z @ 0x1803CB8DC (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspe.c)
 *     ?GetPropertyNamespace@@YA?AW4PropertyNamespace@@PEAUHSTRING__@@@Z @ 0x1803CF410 (-GetPropertyNamespace@@YA-AW4PropertyNamespace@@PEAUHSTRING__@@@Z.c)
 *     ?_CacheProperty@CObservableItem@@AEAAXPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x1803D2E80 (-_CacheProperty@CObservableItem@@AEAAXPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z.c)
 *     ?_GetPropertyFromCache@CObservableItem@@AEAAJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D4634 (-_GetPropertyFromCache@CObservableItem@@AEAAJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CObservableItem::GetCustomProperty(
        CObservableItem *this,
        HSTRING a2,
        struct Windows::UI::Xaml::Data::ICustomProperty **a3)
{
  int v6; // eax
  const struct _GUID *v7; // r8
  int PropertyFromCache; // ebx
  __int64 v9; // rdi
  __int64 v10; // rdi
  struct Windows::Internal::Storage::IPropertyValueProvider *v12; // [rsp+30h] [rbp-58h] BYREF
  struct IInspectable *v13; // [rsp+38h] [rbp-50h] BYREF
  PCWSTR StringRawBuffer; // [rsp+40h] [rbp-48h] BYREF
  struct IInspectable *v15; // [rsp+48h] [rbp-40h] BYREF

  *a3 = 0LL;
  v6 = GetPropertyNamespace(a2) - 1;
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      PropertyFromCache = CObservableItem::_GetPropertyFromCache(
                            (CObservableItem *)((char *)this - 32),
                            a2,
                            v7,
                            (void **)a3);
      if ( PropertyFromCache < 0 )
      {
        v9 = *((_QWORD *)this + 18);
        PropertyFromCache = v9
                          ? (*(__int64 (__fastcall **)(_QWORD, HSTRING, struct Windows::UI::Xaml::Data::ICustomProperty **))(*(_QWORD *)v9 + 48LL))(
                              *((_QWORD *)this + 18),
                              a2,
                              a3)
                          : 0;
        if ( PropertyFromCache >= 0 && *a3 )
          CObservableItem::_CacheProperty((CObservableItem *)((char *)this - 32), *a3);
      }
    }
    else
    {
      PropertyFromCache = CObservableItem::_GetPropertyFromCache(
                            (CObservableItem *)((char *)this - 32),
                            a2,
                            v7,
                            (void **)a3);
      if ( PropertyFromCache < 0 )
      {
        v15 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
        PropertyFromCache = (*(__int64 (__fastcall **)(char *, HSTRING, struct IInspectable **))(*((_QWORD *)this + 2)
                                                                                               + 48LL))(
                              (char *)this + 16,
                              a2,
                              &v15);
        if ( PropertyFromCache >= 0 )
        {
          v13 = v15;
          v12 = (CObservableItem *)((char *)this - 32);
          StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
          PropertyFromCache = Microsoft::WRL::Details::MakeAndInitialize<CObservableProperty,Windows::UI::Xaml::Data::ICustomProperty,unsigned short const *,IInspectable *,unsigned int &,CObservableItem * const>(
                                a3,
                                &StringRawBuffer,
                                &v13,
                                (unsigned int *)this + 41,
                                &v12);
          if ( PropertyFromCache >= 0 )
            CObservableItem::_CacheProperty((CObservableItem *)((char *)this - 32), *a3);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
      }
    }
  }
  else
  {
    v10 = *((_QWORD *)this + 17);
    if ( v10 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, HSTRING, struct Windows::UI::Xaml::Data::ICustomProperty **))(*(_QWORD *)v10 + 48LL))(
                             *((_QWORD *)this + 17),
                             a2,
                             a3);
    else
      return 0;
  }
  return (unsigned int)PropertyFromCache;
}
