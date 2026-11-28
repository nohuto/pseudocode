/*
 * XREFs of ?Dispose@FileMapping@@QEAAXXZ @ 0x180170510
 * Callers:
 *     ??1FileMapping@@UEAA@XZ @ 0x1801704B0 (--1FileMapping@@UEAA@XZ.c)
 *     ??_EFileMapping@@UEAAPEAXI@Z @ 0x1801704D0 (--_EFileMapping@@UEAAPEAXI@Z.c)
 *     ?OpenFile@FileMapping@@QEAAJPEBGHPEAI1@Z @ 0x180170564 (-OpenFile@FileMapping@@QEAAJPEBGHPEAI1@Z.c)
 *     ?SaveUDPBinaryEntries@UDPEngine@@QEAAJAEAV?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z @ 0x180173448 (-SaveUDPBinaryEntries@UDPEngine@@QEAAJAEAV-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std.c)
 * Callees:
 *     <none>
 */

void __fastcall FileMapping::Dispose(FileMapping *this)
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
