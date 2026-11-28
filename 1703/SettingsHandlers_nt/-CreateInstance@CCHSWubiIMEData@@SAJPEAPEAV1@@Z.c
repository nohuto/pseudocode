/*
 * XREFs of ?CreateInstance@CCHSWubiIMEData@@SAJPEAPEAV1@@Z @ 0x1801013A4
 * Callers:
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSWubiIMEData@@@Z @ 0x18014187C (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAAJP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCHSWubiIMEData::CreateInstance(struct CCHSWubiIMEData **a1)
{
  int v2; // edi
  struct CCHSWubiIMEData *v3; // rax
  struct CCHSWubiIMEData *v4; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = (struct CCHSWubiIMEData *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 4) = 16;
    *((_QWORD *)v3 + 1) = L"Software\\Microsoft\\InputMethod\\CandidateWindow\\CHS\\2";
    *((_QWORD *)v3 + 6) = 0LL;
    *((_QWORD *)v3 + 7) = 0LL;
    *((_QWORD *)v3 + 8) = 0LL;
    *((_DWORD *)v3 + 22) = 0;
    *((_DWORD *)v3 + 23) = 0;
    *(_QWORD *)v3 = &CCHSWubiIMEData::`vftable';
    *((_DWORD *)v3 + 21) = 65793;
    *((_QWORD *)v3 + 25) = 0LL;
    *((_QWORD *)v3 + 26) = 0LL;
    *((_QWORD *)v3 + 27) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v2 = (*(__int64 (__fastcall **)(struct CCHSWubiIMEData *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( v2 < 0 )
      (**(void (__fastcall ***)(struct CCHSWubiIMEData *, __int64))v4)(v4, 1LL);
    else
      *a1 = v4;
  }
  return (unsigned int)v2;
}
