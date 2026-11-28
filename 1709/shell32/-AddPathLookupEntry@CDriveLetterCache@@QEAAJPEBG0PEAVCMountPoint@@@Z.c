/*
 * XREFs of ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x180324C3C
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800A83C8 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x180078A10 (DPA_DeletePtr.c)
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPathLookupEntry@@QEAA@PEBG0PEAVCMountPoint@@@Z @ 0x180324B68 (--0CPathLookupEntry@@QEAA@PEBG0PEAVCMountPoint@@@Z.c)
 *     ??_GCPathLookupEntry@@QEAAPEAXI@Z @ 0x180324C14 (--_GCPathLookupEntry@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CDriveLetterCache::AddPathLookupEntry(
        CDriveLetterCache *this,
        char *a2,
        char *a3,
        struct CMountPoint *a4)
{
  _DWORD *v4; // rax
  CMountPoint **v9; // rax
  unsigned int v10; // ebx
  HDPA v11; // rax
  CPathLookupEntry *v12; // rax
  CMountPoint **v13; // rdi

  v4 = (_DWORD *)*((_QWORD *)this + 104);
  if ( v4 )
    LODWORD(v4) = *v4;
  if ( (_DWORD)v4 == 16 )
  {
    v9 = (CMountPoint **)g_pfn_DPA_DeletePtr(*((HDPA *)this + 104), 0);
    if ( v9 )
      CPathLookupEntry::`scalar deleting destructor'(v9);
  }
  v10 = -2147024882;
  if ( *((_QWORD *)this + 104) || (v11 = g_pfn_DPA_Create(16), (*((_QWORD *)this + 104) = v11) != 0LL) )
  {
    v12 = (CPathLookupEntry *)operator new((DirectUI *)0x420, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v12 )
      v13 = (CMountPoint **)CPathLookupEntry::CPathLookupEntry(v12, a2, a3, a4);
    else
      v13 = 0LL;
    if ( v13 )
    {
      if ( DPA_InsertPtr(*((HDPA *)this + 104), 0x7FFFFFFF, v13) == -1 )
        CPathLookupEntry::`scalar deleting destructor'(v13);
      else
        return 0;
    }
  }
  return v10;
}
