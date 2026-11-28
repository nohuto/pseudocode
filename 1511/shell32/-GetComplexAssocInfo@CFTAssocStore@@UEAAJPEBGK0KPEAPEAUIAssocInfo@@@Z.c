/*
 * XREFs of ?GetComplexAssocInfo@CFTAssocStore@@UEAAJPEBGK0KPEAPEAUIAssocInfo@@@Z @ 0x18042DDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFTAssocStore::GetComplexAssocInfo(
        CFTAssocStore *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct IAssocInfo **a6)
{
  struct IAssocInfo *v9; // rax
  struct IAssocInfo *v10; // rdi
  int v11; // ebx

  v9 = (struct IAssocInfo *)DirectUI::HAllocAndZero((DirectUI *)0x660);
  v10 = v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 5) = 0LL;
    *(_QWORD *)v9 = &CFTAssocInfo::`vftable'{for `IAssocInfo'};
    *((_QWORD *)v9 + 1) = &CFTAssocInfo::`vftable'{for `CRegSupportBuf'};
    *((_DWORD *)v9 + 406) = 1;
  }
  else
  {
    v10 = 0LL;
  }
  *a6 = v10;
  if ( v10 )
  {
    v11 = (*(__int64 (__fastcall **)(struct IAssocInfo *, _QWORD, const unsigned __int16 *, _QWORD, const unsigned __int16 *))(*(_QWORD *)v10 + 32LL))(
            v10,
            a3,
            a2,
            a5,
            a4);
    if ( v11 < 0 )
    {
      CZeroInitNew::operator delete(*a6);
      *a6 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
