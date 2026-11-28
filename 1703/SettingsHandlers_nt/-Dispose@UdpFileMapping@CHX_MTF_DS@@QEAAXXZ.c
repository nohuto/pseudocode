/*
 * XREFs of ?Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ @ 0x18027B27C
 * Callers:
 *     ??_GUDPTableItem@CHX_MTF_DS@@QEAAPEAXI@Z @ 0x18027936C (--_GUDPTableItem@CHX_MTF_DS@@QEAAPEAXI@Z.c)
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x1802798F0 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?ReloadEUDPFiles@UDPEngine@CHX_MTF_DS@@UEAAJXZ @ 0x180279E40 (-ReloadEUDPFiles@UDPEngine@CHX_MTF_DS@@UEAAJXZ.c)
 *     ?UpgradeAndSaveUDPLexicon_V600001@UDPEngine@CHX_MTF_DS@@IEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18027A7C0 (-UpgradeAndSaveUDPLexicon_V600001@UDPEngine@CHX_MTF_DS@@IEAAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ??1UdpFileMapping@CHX_MTF_DS@@UEAA@XZ @ 0x18027B224 (--1UdpFileMapping@CHX_MTF_DS@@UEAA@XZ.c)
 *     ??_GUdpFileMapping@CHX_MTF_DS@@UEAAPEAXI@Z @ 0x18027B240 (--_GUdpFileMapping@CHX_MTF_DS@@UEAAPEAXI@Z.c)
 *     ?OpenFile@UdpFileMapping@CHX_MTF_DS@@QEAAJPEBGHPEAI1@Z @ 0x18027B44C (-OpenFile@UdpFileMapping@CHX_MTF_DS@@QEAAJPEBGHPEAI1@Z.c)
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
