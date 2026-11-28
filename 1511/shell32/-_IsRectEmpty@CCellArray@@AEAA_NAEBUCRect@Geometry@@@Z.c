/*
 * XREFs of ?_IsRectEmpty@CCellArray@@AEAA_NAEBUCRect@Geometry@@@Z @ 0x1805CDE14
 * Callers:
 *     ?SetItem@CCellArray@@UEAAJAEBU_GUID@@AEBUCRect@Geometry@@@Z @ 0x1805CDCE0 (-SetItem@CCellArray@@UEAAJAEBU_GUID@@AEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1?$CSet@U_GUID@@@@QEAA@XZ @ 0x1805BE374 (--1-$CSet@U_GUID@@@@QEAA@XZ.c)
 *     ??$Enumerate@U_GUID@@_NV_lambda_88758c267faf7b11d03287e902c0e0eb_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_88758c267faf7b11d03287e902c0e0eb_@@@Z @ 0x1805CD434 (--$Enumerate@U_GUID@@_NV_lambda_88758c267faf7b11d03287e902c0e0eb_@@@SimpleHashTableHelpers@@YA_N.c)
 */

char __fastcall CCellArray::_IsRectEmpty(CCellArray *this, const struct Geometry::CRect *a2)
{
  __int64 v2; // rax
  char v4; // bp
  __int64 v5; // rcx
  _DWORD *v7; // [rsp+40h] [rbp+8h] BYREF
  _DWORD **v8; // [rsp+50h] [rbp+18h] BYREF
  _QWORD *v9; // [rsp+58h] [rbp+20h] BYREF

  v2 = *(_QWORD *)this;
  v4 = 0;
  v7 = 0LL;
  (*(void (__fastcall **)(CCellArray *, const struct Geometry::CRect *, _DWORD **))(v2 + 48))(this, a2, &v7);
  v5 = *((_QWORD *)this + 5);
  v8 = &v7;
  if ( v5 )
  {
    v9 = &v8;
    SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_88758c267faf7b11d03287e902c0e0eb_>(v5, (__int64)&v9);
  }
  if ( !v7 || !*v7 )
    v4 = 1;
  CSet<_GUID>::~CSet<_GUID>((void **)&v7);
  return v4;
}
