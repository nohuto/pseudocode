/*
 * XREFs of ?_CountAdapter@NetworkUXManagerClient@Environment@SystemSettings@@IEAA_NPEAH@Z @ 0x180063164
 * Callers:
 *     ?GetAdapterCounts@NetworkUXManagerClient@Environment@SystemSettings@@UEAAJPEAH00@Z @ 0x180062F50 (-GetAdapterCounts@NetworkUXManagerClient@Environment@SystemSettings@@UEAAJPEAH00@Z.c)
 *     ?OnInterfaceArrival@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z @ 0x18054BB00 (-OnInterfaceArrival@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z.c)
 *     ?OnInterfaceRemoval@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z @ 0x18054BCC4 (-OnInterfaceRemoval@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z.c)
 *     ?RecountAdapters@NetworkUXManagerClient@Environment@SystemSettings@@UEAAXPEAH00@Z @ 0x18054BFE0 (-RecountAdapters@NetworkUXManagerClient@Environment@SystemSettings@@UEAAXPEAH00@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Environment::NetworkUXManagerClient::_CountAdapter(
        SystemSettings::Environment::NetworkUXManagerClient *this,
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

  v2 = (__int64 *)*((_QWORD *)this + 3);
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
        ++v4;
        break;
      case 2:
        ++v5;
        break;
      case 3:
        ++v3;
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
  if ( v3 != *((_DWORD *)this + 23) || v4 != *((_DWORD *)this + 25) || v5 != *((_DWORD *)this + 24) )
    v7 = 1;
  if ( a2 )
    *a2 = v4 - *((_DWORD *)this + 25);
  result = v7;
  *((_DWORD *)this + 23) = v3;
  *((_DWORD *)this + 25) = v4;
  *((_DWORD *)this + 24) = v5;
  return result;
}
