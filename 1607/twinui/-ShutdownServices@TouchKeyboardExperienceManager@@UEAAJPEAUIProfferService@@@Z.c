/*
 * XREFs of ?ShutdownServices@TouchKeyboardExperienceManager@@UEAAJPEAUIProfferService@@@Z @ 0x18041B130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DeInitialize@KeyboardExperienceClientAdapter@@QEAAXXZ @ 0x18041C018 (-DeInitialize@KeyboardExperienceClientAdapter@@QEAAXXZ.c)
 */

__int64 __fastcall TouchKeyboardExperienceManager::ShutdownServices(
        TouchKeyboardExperienceManager *this,
        struct IProfferService *a2)
{
  __int64 *v2; // rbx
  KeyboardExperienceClientAdapter *v3; // rcx

  v2 = (__int64 *)((char *)this + 344);
  v3 = (KeyboardExperienceClientAdapter *)*((_QWORD *)this + 43);
  if ( v3 )
  {
    KeyboardExperienceClientAdapter::DeInitialize(v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  }
  return 0LL;
}
