/*
 * XREFs of ??1?$HandleT@UFindFileTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B7208
 * Callers:
 *     _Microsoft::Diagnostics::Utils::CopyFiles_::_1_::dtor$2 @ 0x18008E24E (_Microsoft--Diagnostics--Utils--CopyFiles_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::RecursivelyDeleteDirectory_::_1_::dtor$1 @ 0x1800993AA (_Microsoft--Diagnostics--Utils--RecursivelyDeleteDirectory_--_1_--dtor$1.c)
 * Callees:
 *     ?InternalClose@?$HandleT@UFindFileTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800B80C0 (-InternalClose@-$HandleT@UFindFileTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ.c)
 */

void **__fastcall Microsoft::WRL::Wrappers::HandleT<FindFileTraits>::~HandleT<FindFileTraits>(_QWORD *a1)
{
  bool v1; // zf
  void **result; // rax
  int LastError; // eax

  v1 = a1[1] == -1LL;
  result = &Microsoft::WRL::Wrappers::HandleT<FindFileTraits>::`vftable';
  *a1 = &Microsoft::WRL::Wrappers::HandleT<FindFileTraits>::`vftable';
  if ( !v1 )
  {
    result = (void **)Microsoft::WRL::Wrappers::HandleT<FindFileTraits>::InternalClose(a1);
    if ( !(_BYTE)result )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
    a1[1] = -1LL;
  }
  return result;
}
