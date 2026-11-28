/*
 * XREFs of ?_SetRawAccName@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@K@Z @ 0x18056BE58
 * Callers:
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z @ 0x18056B618 (-SetPlayPauseButtonState@CTransportControlsElement@@QEAAJ_N0@Z.c)
 *     ?_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ @ 0x18056B808 (-_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CTransportControlsElement::_SetRawAccName(
        CTransportControlsElement *this,
        struct DirectUI::Element *a2,
        __int64 a3)
{
  const unsigned __int16 *v3; // rdi
  int v5; // ebx
  __int64 v6; // r9
  int v7; // eax
  _QWORD v9[5]; // [rsp+30h] [rbp-28h] BYREF
  CTransportControlsElement *v10; // [rsp+60h] [rbp+8h] BYREF
  const unsigned __int16 *v11; // [rsp+78h] [rbp+20h] BYREF

  v10 = this;
  v3 = 0LL;
  memset(v9, 0, 24);
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize((HINSTANCE)&_ImageBase, a3, a3, &v11, (unsigned __int16 *)&v10) )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v9,
           (__int64)v11,
           (unsigned __int16)v10,
           v6);
    v3 = (const unsigned __int16 *)v9[0];
    v5 = v7;
  }
  if ( v5 >= 0 )
    v5 = DirectUI::Element::SetAccName(a2, v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
  return (unsigned int)v5;
}
