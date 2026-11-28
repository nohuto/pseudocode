/*
 * XREFs of ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x18001D558
 * Callers:
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x180027A80 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 * Callees:
 *     ??0CVolume@@QEAA@XZ @ 0x1800297DC (--0CVolume@@QEAA@XZ.c)
 *     ?_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z @ 0x1800B97A4 (-_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCVolume@@QEAAPEAXI@Z @ 0x18019A9E8 (--_GCVolume@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateVolumeFromGUIDOnly(
        PCWSTR pszSrch,
        const unsigned __int16 *a2,
        struct CVolume **a3)
{
  int inserted; // edi
  CVolume *v6; // rax
  CVolume *v7; // rbx
  PWSTR v8; // rax
  unsigned int v9; // edx

  *a3 = 0LL;
  inserted = -2147024882;
  v6 = (CVolume *)operator new(0xF0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
    v7 = CVolume::CVolume(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    *(_DWORD *)v7 = 1;
    v8 = StrDupW(pszSrch);
    *((_QWORD *)v7 + 1) = v8;
    if ( v8 && (inserted = CMtPtLocal::_InsertVolume(v7), inserted >= 0) )
      *a3 = v7;
    else
      CVolume::`scalar deleting destructor'(v7, v9);
  }
  return (unsigned int)inserted;
}
