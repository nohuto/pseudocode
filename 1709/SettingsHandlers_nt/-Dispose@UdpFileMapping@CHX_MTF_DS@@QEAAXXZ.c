/*
 * XREFs of ?Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ @ 0x180235FCC
 * Callers:
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x1800387F4 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ??_GUDPTableItem@CHX_MTF_DS@@QEAAPEAXI@Z @ 0x1802343D8 (--_GUDPTableItem@CHX_MTF_DS@@QEAAPEAXI@Z.c)
 *     ?ReloadEUDPFiles@UDPEngine@CHX_MTF_DS@@UEAAJXZ @ 0x180234DA0 (-ReloadEUDPFiles@UDPEngine@CHX_MTF_DS@@UEAAJXZ.c)
 *     ?UpgradeAndSaveUDPLexicon_V600001@UDPEngine@CHX_MTF_DS@@IEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180235690 (-UpgradeAndSaveUDPLexicon_V600001@UDPEngine@CHX_MTF_DS@@IEAAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ??1UdpFileMapping@CHX_MTF_DS@@UEAA@XZ @ 0x180235F7C (--1UdpFileMapping@CHX_MTF_DS@@UEAA@XZ.c)
 *     ??_GUdpFileMapping@CHX_MTF_DS@@UEAAPEAXI@Z @ 0x180235F90 (--_GUdpFileMapping@CHX_MTF_DS@@UEAAPEAXI@Z.c)
 *     ?OpenFile@UdpFileMapping@CHX_MTF_DS@@QEAAJPEBGHPEAI1@Z @ 0x18023619C (-OpenFile@UdpFileMapping@CHX_MTF_DS@@QEAAJPEBGHPEAI1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CHX_MTF_DS::UdpFileMapping::Dispose(CHX_MTF_DS::UdpFileMapping *this)
{
  const void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (const void *)*((_QWORD *)this + 3);
  if ( v2 )
    UnmapViewOfFile(v2);
  v3 = (void *)*((_QWORD *)this + 2);
  if ( v3 )
    CloseHandle(v3);
  v4 = (void *)*((_QWORD *)this + 1);
  if ( v4 )
    CloseHandle(v4);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = 0LL;
}
