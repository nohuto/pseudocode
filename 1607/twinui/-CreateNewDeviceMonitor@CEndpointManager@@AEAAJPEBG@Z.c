/*
 * XREFs of ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x18056A020
 * Callers:
 *     ?ManageEndpoints@CEndpointManager@@QEAAJXZ @ 0x18056A308 (-ManageEndpoints@CEndpointManager@@QEAAJXZ.c)
 *     ?OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z @ 0x18056A440 (-OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z.c)
 *     ?OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z @ 0x18056A580 (-OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1803F5234 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x18056A118 (-FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?Release@CEndpointMonitor@@UEAAKXZ @ 0x18056A620 (-Release@CEndpointMonitor@@UEAAKXZ.c)
 *     ?Initialize@CEndpointMonitor@@QEAAJXZ @ 0x18056A724 (-Initialize@CEndpointMonitor@@QEAAJXZ.c)
 */

__int64 __fastcall CEndpointManager::CreateNewDeviceMonitor(CEndpointManager *this, const unsigned __int16 *a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rax
  int inserted; // edi
  struct CEndpointMonitor *v8; // [rsp+40h] [rbp+18h] BYREF

  if ( CEndpointManager::FindDeviceMonitor(this, a2, &v8) >= 0 )
  {
    v4 = v8;
    inserted = 0;
    *((_BYTE *)v8 + 8) = 0;
    goto LABEL_12;
  }
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 4);
    v4[3] = 0LL;
    v4[4] = 0LL;
    *v4 = &CEndpointMonitor::`vftable';
    *((_BYTE *)v4 + 8) = 0;
    *((_DWORD *)v4 + 10) = 1;
    v4[6] = v5;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    inserted = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD *))(**((_QWORD **)this + 1) + 40LL))(
                 *((_QWORD *)this + 1),
                 a2,
                 v4 + 2);
    if ( inserted < 0 )
      goto LABEL_13;
    inserted = CEndpointMonitor::Initialize((CEndpointMonitor *)v4);
    if ( inserted < 0 )
      goto LABEL_13;
    inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                 *((_DWORD **)this + 3),
                 **((_DWORD **)this + 3) & 0xFFFFFFF,
                 &v8);
    if ( inserted >= 0 )
      *(_QWORD *)v8 = v4;
LABEL_12:
    if ( inserted >= 0 )
      return (unsigned int)inserted;
LABEL_13:
    CEndpointMonitor::Release((CEndpointMonitor *)v4);
    return (unsigned int)inserted;
  }
  return (unsigned int)-2147024882;
}
