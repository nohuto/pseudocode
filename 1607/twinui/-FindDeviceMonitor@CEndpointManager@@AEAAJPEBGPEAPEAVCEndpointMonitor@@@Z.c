/*
 * XREFs of ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x18056A118
 * Callers:
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x18056A020 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 *     ?OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z @ 0x18056A4D0 (-OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z.c)
 *     ?OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z @ 0x18056A580 (-OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?STRINGS_ARE_EQUAL@@YA_NPEBG0@Z @ 0x18056A64C (-STRINGS_ARE_EQUAL@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CEndpointManager::FindDeviceMonitor(
        CEndpointManager *this,
        const unsigned __int16 *a2,
        struct CEndpointMonitor **a3)
{
  __int64 v3; // r9
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v9; // r9
  __int64 v10; // rbp
  void *v11; // rcx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 3);
  v4 = 0;
  *a3 = 0LL;
  v5 = 0LL;
  if ( (*(_DWORD *)v3 & 0xFFFFFFF) != 0 )
  {
    do
    {
      if ( (*(_DWORD *)v3 & 0x10000000) != 0 )
        v9 = *(_QWORD *)(v3 + 8);
      else
        v9 = v3 + 8;
      v10 = *(_QWORD *)(v9 + 8 * v5);
      v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)(v10 + 16) + 40LL))(*(_QWORD *)(v10 + 16), &pv);
      if ( v4 >= 0 )
      {
        if ( STRINGS_ARE_EQUAL(a2, (const unsigned __int16 *)pv) && !*(_BYTE *)(v10 + 8) )
        {
          v11 = pv;
          *a3 = (struct CEndpointMonitor *)v10;
          CoTaskMemFree(v11);
          break;
        }
        CoTaskMemFree(pv);
      }
      v3 = *((_QWORD *)this + 3);
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < (*(_DWORD *)v3 & 0xFFFFFFFu) );
  }
  if ( !*a3 )
    return (unsigned int)-2147467259;
  return (unsigned int)v4;
}
