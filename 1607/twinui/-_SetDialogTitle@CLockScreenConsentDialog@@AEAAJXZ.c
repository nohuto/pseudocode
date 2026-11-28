/*
 * XREFs of ?_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ @ 0x18040A0CC
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x180409D10 (-CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1800F29D0 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1802DEDC4 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CLockScreenConsentDialog::_SetDialogTitle(CLockScreenConsentDialog *this, __int64 a2, __int64 a3)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // r9
  unsigned __int16 *v8[5]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v9; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 *v10; // [rsp+68h] [rbp+10h] BYREF

  memset(v8, 0, 24);
  if ( *((_DWORD *)this + 10) )
  {
    v5 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            *((_DWORD *)this + 11) != 0 ? 10535 : 10532,
            a3,
            (const unsigned __int16 **)&v10,
            &v9) )
      goto LABEL_6;
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v8,
           (__int64)v10,
           v9,
           v6);
  }
  else
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
           (__int64)v8,
           (HINSTANCE)&_ImageBase,
           0x2910u,
           *((_QWORD *)this + 1));
  }
  v5 = v4;
LABEL_6:
  if ( v5 >= 0 )
    v5 = CMessageDialogHelper::SetTitle(*((CMessageDialogHelper **)this + 3), (const WCHAR *)v8[0]);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
  return (unsigned int)v5;
}
