/*
 * XREFs of ??1?$HandleT@URegistryKeyTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180570184
 * Callers:
 *     sub_1805703CF @ 0x1805703CF (sub_1805703CF.c)
 * Callees:
 *     ?InternalClose@?$HandleT@URegistryKeyTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1805701E0 (-InternalClose@-$HandleT@URegistryKeyTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@M.c)
 */

void **__fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::RegistryKeyTraits>::~HandleT<Microsoft::WRL::Wrappers::HandleTraits::RegistryKeyTraits>(
        _QWORD *a1)
{
  bool v1; // zf
  void **result; // rax
  int LastError; // eax

  v1 = a1[1] == 0LL;
  result = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::RegistryKeyTraits>::`vftable';
  *a1 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::RegistryKeyTraits>::`vftable';
  if ( !v1 )
  {
    result = (void **)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::RegistryKeyTraits>::InternalClose();
    if ( !(_BYTE)result )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
    a1[1] = 0LL;
  }
  return result;
}
