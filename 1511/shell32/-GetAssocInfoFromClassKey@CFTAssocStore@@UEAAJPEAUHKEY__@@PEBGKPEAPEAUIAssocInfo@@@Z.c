/*
 * XREFs of ?GetAssocInfoFromClassKey@CFTAssocStore@@UEAAJPEAUHKEY__@@PEBGKPEAPEAUIAssocInfo@@@Z @ 0x18042DD30
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFTAssocStore::GetAssocInfoFromClassKey(
        CFTAssocStore *this,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct IAssocInfo **a5)
{
  struct IAssocInfo *v8; // rax
  struct IAssocInfo *v9; // rdi
  int v10; // ebx

  v8 = (struct IAssocInfo *)DirectUI::HAllocAndZero((DirectUI *)0x660);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 5) = 0LL;
    *(_QWORD *)v8 = &CFTAssocInfo::`vftable'{for `IAssocInfo'};
    *((_QWORD *)v8 + 1) = &CFTAssocInfo::`vftable'{for `CRegSupportBuf'};
    *((_DWORD *)v8 + 406) = 1;
  }
  else
  {
    v9 = 0LL;
  }
  *a5 = v9;
  if ( v9 )
  {
    v10 = (*(__int64 (__fastcall **)(struct IAssocInfo *, HKEY, _QWORD, const unsigned __int16 *))(*(_QWORD *)v9 + 40LL))(
            v9,
            a2,
            a4,
            a3);
    if ( v10 < 0 )
    {
      CZeroInitNew::operator delete(*a5);
      *a5 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
