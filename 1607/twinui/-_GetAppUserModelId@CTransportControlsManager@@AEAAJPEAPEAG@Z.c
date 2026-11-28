/*
 * XREFs of ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x180571F50
 * Callers:
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x180571140 (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x1805714BC (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x1805716A4 (-_BindAppDetails@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x180571D38 (-_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTransportControlsManager::_GetAppUserModelId(
        CTransportControlsManager *this,
        unsigned __int16 **a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // rcx
  PCWSTR StringRawBuffer; // rax
  __int64 v8; // r9
  unsigned __int16 *v9; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  HSTRING string; // [rsp+50h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = -2147023728;
  if ( *((_BYTE *)this + 168) )
  {
    v5 = *((_QWORD *)this + 5);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 40LL))(v5, &string);
    if ( v4 >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v4 = (*(__int64 (__fastcall **)(HSTRING, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)string + 40LL))(
             string,
             &PKEY_AppUserModel_ID,
             &pvar);
      if ( v4 >= 0 && pvar.vt == 31 )
      {
        *a2 = pvar.puiVal;
        memset(&pvar, 0, sizeof(pvar));
      }
      else
      {
        v4 = -2147023728;
      }
      PropVariantClear(&pvar);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  }
  else if ( *((_QWORD *)this + 4) )
  {
    v6 = *((_QWORD *)this + 5);
    if ( v6 )
    {
      string = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 104LL))(v6, &string);
      if ( v4 >= 0 )
      {
        if ( WindowsIsStringEmpty(string) )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(**((_QWORD **)this + 4) + 32LL))(
                 *((_QWORD *)this + 4),
                 a2);
        }
        else
        {
          memset(&pvar, 0, sizeof(pvar));
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)&pvar,
                 (__int64)StringRawBuffer,
                 0xFFFFFFFFFFFFFFFFuLL,
                 v8);
          if ( v4 >= 0 )
          {
            v9 = *(unsigned __int16 **)&pvar.vt;
            memset(&pvar, 0, sizeof(pvar));
            *a2 = v9;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pvar);
        }
      }
      Windows::Internal::String::~String(&string);
    }
  }
  return (unsigned int)v4;
}
