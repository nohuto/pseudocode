/*
 * XREFs of ?OnSingletonInit@AeroSnapSingleton@MultiTasking@SystemSettings@@UEAAJXZ @ 0x1801B2990
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006F6C8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

signed int __fastcall SystemSettings::MultiTasking::AeroSnapSingleton::OnSingletonInit(
        SystemSettings::MultiTasking::AeroSnapSingleton *this)
{
  signed int result; // eax
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  if ( SystemParametersInfoW(0x82u, 0, &pvParam, 0) )
  {
    result = 0;
  }
  else
  {
    result = ResultFromKnownLastError();
    if ( result < 0 )
      return result;
  }
  *((_BYTE *)this + 176) = pvParam != 0;
  return result;
}
