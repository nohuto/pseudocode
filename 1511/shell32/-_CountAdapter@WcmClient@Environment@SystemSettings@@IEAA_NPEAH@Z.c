/*
 * XREFs of ?_CountAdapter@WcmClient@Environment@SystemSettings@@IEAA_NPEAH@Z @ 0x18002F3F0
 * Callers:
 *     ?OnInterfaceArrival@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x18002F320 (-OnInterfaceArrival@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnInterfaceChange@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x18002F490 (-OnInterfaceChange@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?GetAdapterCounts@WcmClient@Environment@SystemSettings@@UEAAJPEAH00@Z @ 0x18002F600 (-GetAdapterCounts@WcmClient@Environment@SystemSettings@@UEAAJPEAH00@Z.c)
 *     ?OnInterfaceRemoval@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x18056FA70 (-OnInterfaceRemoval@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?RecountAdapters@WcmClient@Environment@SystemSettings@@UEAAXPEAH00@Z @ 0x18056FB30 (-RecountAdapters@WcmClient@Environment@SystemSettings@@UEAAXPEAH00@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Environment::WcmClient::_CountAdapter(
        SystemSettings::Environment::WcmClient *this,
        int *a2)
{
  __int64 *v2; // rsi
  int v3; // r10d
  int v4; // r9d
  int v5; // r11d
  bool v7; // bl
  __int64 *v8; // rax
  __int64 *v9; // rcx
  __int64 *i; // rcx
  bool result; // al

  v2 = (__int64 *)*((_QWORD *)this + 4);
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v7 = 0;
  v8 = (__int64 *)*v2;
  while ( v8 != v2 )
  {
    switch ( *((_DWORD *)v8 + 11) )
    {
      case 1:
        ++v3;
        break;
      case 2:
        ++v4;
        break;
      case 3:
        ++v5;
        break;
    }
    if ( !*((_BYTE *)v8 + 25) )
    {
      v9 = (__int64 *)v8[2];
      if ( *((_BYTE *)v9 + 25) )
      {
        for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v8 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v8 = i;
        v8 = i;
      }
      else
      {
        do
        {
          v8 = v9;
          v9 = (__int64 *)*v9;
        }
        while ( !*((_BYTE *)v9 + 25) );
      }
    }
  }
  if ( v3 != *((_DWORD *)this + 25) || v4 != *((_DWORD *)this + 27) || v5 != *((_DWORD *)this + 26) )
    v7 = 1;
  if ( a2 )
    *a2 = v4 - *((_DWORD *)this + 27);
  result = v7;
  *((_DWORD *)this + 25) = v3;
  *((_DWORD *)this + 27) = v4;
  *((_DWORD *)this + 26) = v5;
  return result;
}
