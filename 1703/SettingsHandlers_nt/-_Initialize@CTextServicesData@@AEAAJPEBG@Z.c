/*
 * XREFs of ?_Initialize@CTextServicesData@@AEAAJPEBG@Z @ 0x1801649D8
 * Callers:
 *     ?CreateInstance@CTextServicesData@@SAJPEBGPEAPEAV1@@Z @ 0x180164130 (-CreateInstance@CTextServicesData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_BuildSpellingOptions@CTextServicesData@@AEAAJXZ @ 0x180164288 (-_BuildSpellingOptions@CTextServicesData@@AEAAJXZ.c)
 *     ?_CreateSpellCheckerLocalizedName@CTextServicesData@@AEAAJXZ @ 0x180164520 (-_CreateSpellCheckerLocalizedName@CTextServicesData@@AEAAJXZ.c)
 *     ?_EnumerateSpellCheckerIds@CTextServicesData@@AEAAJXZ @ 0x1801647A8 (-_EnumerateSpellCheckerIds@CTextServicesData@@AEAAJXZ.c)
 *     CreatePrivateSpellCheckerFactory @ 0x180164A98 (CreatePrivateSpellCheckerFactory.c)
 */

__int64 __fastcall CTextServicesData::_Initialize(CTextServicesData *this, char *a2)
{
  int SpellCheckerLocalizedName; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, char *); // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  SpellCheckerLocalizedName = CreatePrivateSpellCheckerFactory(&v6);
  if ( SpellCheckerLocalizedName >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
    SpellCheckerLocalizedName = (**v6)(v6, &GUID_91f68443_3842_4df6_baee_f505c923360f, (char *)this + 24);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  if ( SpellCheckerLocalizedName >= 0 )
  {
    SpellCheckerLocalizedName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                  (__int64)this,
                                  a2,
                                  0xFFFFFFFFFFFFFFFFuLL);
    if ( SpellCheckerLocalizedName >= 0 )
    {
      SpellCheckerLocalizedName = CTextServicesData::_EnumerateSpellCheckerIds(this);
      if ( SpellCheckerLocalizedName >= 0 )
      {
        if ( *((_QWORD *)this + 5) )
        {
          SpellCheckerLocalizedName = CTextServicesData::_CreateSpellCheckerLocalizedName(this);
          if ( SpellCheckerLocalizedName >= 0 )
            return (unsigned int)CTextServicesData::_BuildSpellingOptions(this);
        }
      }
    }
  }
  return (unsigned int)SpellCheckerLocalizedName;
}
