/*
 * XREFs of ?Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z @ 0x1803DA2F4
 * Callers:
 *     ?RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z @ 0x1803DADB0 (-RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z.c)
 *     ?RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z @ 0x1803DAE88 (-RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x180243104 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 */

HRESULT __fastcall CByValueOperationInterrupt::Initialize(
        CByValueOperationInterrupt *this,
        struct IOperationInterrupt *a2)
{
  HRESULT result; // eax
  WCHAR psz[264]; // [rsp+20h] [rbp-238h] BYREF

  result = (*(__int64 (__fastcall **)(struct IOperationInterrupt *, char *))(*(_QWORD *)a2 + 24LL))(
             a2,
             (char *)this + 64);
  if ( result >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 40);
    *((_QWORD *)this + 6) = -1LL;
    *((_QWORD *)this + 7) = -1LL;
    result = (*(__int64 (__fastcall **)(struct IOperationInterrupt *, char *))(*(_QWORD *)a2 + 32LL))(
               a2,
               (char *)this + 40);
    if ( result >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 72);
      *((_QWORD *)this + 10) = -1LL;
      *((_QWORD *)this + 11) = -1LL;
      result = (*(__int64 (__fastcall **)(struct IOperationInterrupt *, char *))(*(_QWORD *)a2 + 40LL))(
                 a2,
                 (char *)this + 72);
      if ( result < 0 )
      {
        result = _FormatMessageFromId(0x8185u, psz, 0x104u, 1LL);
        if ( result >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 72);
          *((_QWORD *)this + 10) = -1LL;
          *((_QWORD *)this + 11) = -1LL;
          return SHStrDupW(psz, (LPWSTR *)this + 9);
        }
      }
    }
  }
  return result;
}
