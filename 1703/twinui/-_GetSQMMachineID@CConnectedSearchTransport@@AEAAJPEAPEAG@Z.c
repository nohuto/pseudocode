/*
 * XREFs of ?_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x180220250
 * Callers:
 *     ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x18021F9D8 (-RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801BC8A8 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::_GetSQMMachineID(
        CConnectedSearchTransport *this,
        wchar_t **ppszSQMMachineID)
{
  int String; // ebx
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSQMMachineId; // [rsp+30h] [rbp-248h] BYREF
  wchar_t szTempString[264]; // [rsp+50h] [rbp-228h] BYREF

  *ppszSQMMachineID = 0LL;
  memset(&spszSQMMachineId, 0, sizeof(spszSQMMachineId));
  String = SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\SQMClient",
             L"MachineId",
             2u,
             szTempString,
             0x104u);
  if ( String >= 0 )
  {
    String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &spszSQMMachineId,
               szTempString,
               0xFFFFFFFFFFFFFFFFuLL);
    if ( String >= 0 )
    {
      pszStringData = spszSQMMachineId._pszStringData;
      memset(&spszSQMMachineId, 0, sizeof(spszSQMMachineId));
      *ppszSQMMachineID = pszStringData;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSQMMachineId);
  return (unsigned int)String;
}
