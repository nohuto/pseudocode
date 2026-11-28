/*
 * XREFs of ?Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z @ 0x1805A0A18
 * Callers:
 *     ?GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FILETIME@@@Z @ 0x1805A1400 (-GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$_EnumerateStateStore@V_lambda_52c58f3a7065f05172acc90183903761_@@@CAppEnumerator@@AEAAJV_lambda_52c58f3a7065f05172acc90183903761_@@@Z @ 0x18059F830 (--$_EnumerateStateStore@V_lambda_52c58f3a7065f05172acc90183903761_@@@CAppEnumerator@@AEAAJV_lamb.c)
 *     ??$s_EnumeratePinnedList@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@Z @ 0x18059FCE8 (--$s_EnumeratePinnedList@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@CAppEnumerator@@SAJPEAUIPi.c)
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@VCAppEntryBase@@VCTContainer_PolicyNewMem@@VCompareByUAInfo@1@@@QEAAJ_K@Z @ 0x1805A1ABC (-RemoveAndReleaseAt@-$CSimplePointerArray@VCAppEntryBase@@VCTContainer_PolicyNewMem@@VCompareByU.c)
 *     ?_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ @ 0x1805A1B5C (-_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ.c)
 *     ?_FindNewestApp@CAppEnumerator@@AEAAXXZ @ 0x1805A1D94 (-_FindNewestApp@CAppEnumerator@@AEAAXXZ.c)
 *     ?_InsertStartMenuPinnedList@CAppEnumerator@@AEAAJPEAUIPinnedList@@PEAH@Z @ 0x1805A20F0 (-_InsertStartMenuPinnedList@CAppEnumerator@@AEAAJPEAUIPinnedList@@PEAH@Z.c)
 */

__int64 __fastcall CAppEnumerator::Enumerate(CAppEnumerator *this, struct IPinnedList *a2, struct IPinnedList *a3)
{
  int inserted; // edi
  __int64 v7; // rbp
  __int64 v8; // r14
  int *v9; // r15
  float v10; // xmm0_4
  char *v11; // rcx
  int v13; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v14[8]; // [rsp+28h] [rbp-70h] BYREF
  float v15; // [rsp+30h] [rbp-68h]
  int v16; // [rsp+48h] [rbp-50h]

  v13 = 0;
  inserted = CAppEnumerator::_AddAppsAndSortByUAData(this);
  if ( inserted >= 0 )
  {
    if ( !SHRestricted(REST_NOSMPINNEDLIST) )
      inserted = CAppEnumerator::_InsertStartMenuPinnedList(this, a2, &v13);
    if ( inserted >= 0 )
    {
      inserted = CAppEnumerator::s_EnumeratePinnedList<_lambda_bf694bc6db41d2b7acf83936aae133ba_>(
                   (__int64)a3,
                   (__int64)this);
      if ( inserted >= 0 )
      {
        inserted = CAppEnumerator::_EnumerateStateStore<_lambda_52c58f3a7065f05172acc90183903761_>(
                     (__int64)this,
                     (__int64)this);
        if ( inserted >= 0 )
          CAppEnumerator::_FindNewestApp(this);
      }
    }
  }
  v7 = *((_QWORD *)this + 3);
  if ( v7 )
  {
    v8 = v7 - 1;
    do
    {
      if ( inserted < 0 )
        break;
      v9 = *(int **)(*((_QWORD *)this + 2) + 8 * v7 - 8);
      (*(void (__fastcall **)(int *, _BYTE *))(*(_QWORD *)v9 + 8LL))(v9, v14);
      if ( v9 == *((int **)this + 9) )
      {
        v10 = FLOAT_1_0;
        v15 = FLOAT_1_0;
      }
      else
      {
        v10 = v15;
      }
      if ( (v16 || v10 == 0.0) && v9[20] <= -1 )
      {
        v11 = (char *)this + 16;
        if ( *((int **)this + 9) == v9 )
        {
          *((_QWORD *)this + 9) = 0LL;
          inserted = CSimplePointerArray<CAppEntryBase,CTContainer_PolicyNewMem,CAppEntryBase::CompareByUAInfo>::RemoveAndReleaseAt(
                       v11,
                       v8);
          if ( inserted >= 0 )
            CAppEnumerator::_FindNewestApp(this);
        }
        else
        {
          inserted = CSimplePointerArray<CAppEntryBase,CTContainer_PolicyNewMem,CAppEntryBase::CompareByUAInfo>::RemoveAndReleaseAt(
                       v11,
                       v8);
        }
      }
      --v8;
      --v7;
    }
    while ( v7 );
  }
  return (unsigned int)inserted;
}
