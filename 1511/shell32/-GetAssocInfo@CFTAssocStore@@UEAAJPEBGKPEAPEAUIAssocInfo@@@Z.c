/*
 * XREFs of ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z @ 0x18042DC70
 * Callers:
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z @ 0x18049DF18 (-_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z.c)
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x18049E790 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z @ 0x18049EB00 (-GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z.c)
 *     ?GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z @ 0x18049F1A0 (-GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFTAssocStore::GetAssocInfo(
        CFTAssocStore *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct IAssocInfo **a4)
{
  struct IAssocInfo *v7; // rax
  struct IAssocInfo *v8; // rdi
  int v9; // ebx

  v7 = (struct IAssocInfo *)DirectUI::HAllocAndZero((DirectUI *)0x660);
  v8 = v7;
  if ( v7 )
  {
    *((_QWORD *)v7 + 5) = 0LL;
    *(_QWORD *)v7 = &CFTAssocInfo::`vftable'{for `IAssocInfo'};
    *((_QWORD *)v7 + 1) = &CFTAssocInfo::`vftable'{for `CRegSupportBuf'};
    *((_DWORD *)v7 + 406) = 1;
  }
  else
  {
    v8 = 0LL;
  }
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
