/*
 * XREFs of ?OnSingletonDeinit@CMbnEventListener@DataModel@SystemSettings@@MEAAXXZ @ 0x1800B51F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnEventListener::OnSingletonDeinit(
        SystemSettings::DataModel::CMbnEventListener *this)
{
  unsigned int v1; // ebp
  __int64 *v3; // r14
  unsigned int v4; // ebp

  v1 = *((_DWORD *)this + 50);
  if ( v1 )
  {
    v3 = (__int64 *)((char *)this + 184);
    if ( (*(int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 23) + 48LL))(*((_QWORD *)this + 23), v1) >= 0 )
    {
      *((_DWORD *)this + 50) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
    }
  }
  v4 = *((_DWORD *)this + 51);
  if ( v4 )
  {
    if ( (*(int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 24) + 48LL))(*((_QWORD *)this + 24), v4) >= 0 )
    {
      *((_DWORD *)this + 51) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
    }
  }
}
