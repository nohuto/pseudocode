/*
 * XREFs of ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z @ 0x1803BB5E0
 * Callers:
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z @ 0x180415FF8 (-_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z.c)
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x180416A10 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z @ 0x180416D40 (-GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z.c)
 *     ?GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z @ 0x180417350 (-GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CFTAssocInfo@@QEAA@XZ @ 0x180416668 (--0CFTAssocInfo@@QEAA@XZ.c)
 */

__int64 __fastcall CFTAssocStore::GetAssocInfo(
        CFTAssocStore *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct IAssocInfo **a4)
{
  CFTAssocInfo *v7; // rax
  struct IAssocInfo *v8; // rcx
  int v9; // edi

  v7 = (CFTAssocInfo *)operator new((DirectUI *)0x660, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v7 )
    v8 = CFTAssocInfo::CFTAssocInfo(v7);
  else
    v8 = 0LL;
  *a4 = v8;
  if ( v8 )
  {
    v9 = (*(__int64 (__fastcall **)(struct IAssocInfo *, _QWORD, const unsigned __int16 *))(*(_QWORD *)v8 + 24LL))(
           v8,
           a3,
           a2);
    if ( v9 < 0 )
    {
      CZeroInitNew::operator delete(*a4);
      *a4 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
