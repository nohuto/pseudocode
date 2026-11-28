/*
 * XREFs of ?put_CurrentLocation@CCurrentLocationRequest@@UEAAJPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180478980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x180590804 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CCurrentLocationRequest::put_CurrentLocation(
        LPVOID *this,
        struct Windows::Storage::IStorageFolder *a2)
{
  int CallingProcessPackageFamilyName; // ebx
  unsigned __int16 **v5; // rdx
  struct Windows::Storage::IStorageFolder *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 24) )
  {
    return (unsigned int)-2147483634;
  }
  else
  {
    CoTaskMemFree(this[8]);
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(
                                        (CallerIdentity *)(this + 8),
                                        v5);
    if ( CallingProcessPackageFamilyName >= 0 && this[9] != a2 )
    {
      v7 = a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v7);
      v7 = (struct Windows::Storage::IStorageFolder *)this[9];
      this[9] = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    }
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}
