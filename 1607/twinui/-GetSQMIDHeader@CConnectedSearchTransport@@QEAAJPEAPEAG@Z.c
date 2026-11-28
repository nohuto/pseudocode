/*
 * XREFs of ?GetSQMIDHeader@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x18031F650
 * Callers:
 *     ?GetSQMIDHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18030E650 (-GetSQMIDHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall CConnectedSearchTransport::GetSQMIDHeader(CConnectedSearchTransport *this, unsigned __int16 **a2)
{
  int v2; // ebx
  unsigned __int16 *v4; // rcx
  unsigned __int16 *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v2 = 0;
  if ( *((_QWORD *)this + 10) && *((_QWORD *)this + 7) )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           &v6,
           L"M=%s;U=%s");
    if ( v2 >= 0 )
    {
      v4 = v6;
      v6 = 0LL;
      v8 = 0LL;
      v7 = 0LL;
      *a2 = v4;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  }
  return (unsigned int)v2;
}
