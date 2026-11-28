/*
 * XREFs of sub_1805A03BC @ 0x1805A03BC
 * Callers:
 *     ??$_EnumerateStateStore@V_lambda_52c58f3a7065f05172acc90183903761_@@@CAppEnumerator@@AEAAJV_lambda_52c58f3a7065f05172acc90183903761_@@@Z @ 0x18059F830 (--$_EnumerateStateStore@V_lambda_52c58f3a7065f05172acc90183903761_@@@CAppEnumerator@@AEAAJV_lamb.c)
 * Callees:
 *     IPropertyStore_GetString @ 0x1800CFEA4 (IPropertyStore_GetString.c)
 *     IPropertyStore_GetUInt32 @ 0x1800D6114 (IPropertyStore_GetUInt32.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ClearStartMenuItem @ 0x1802565D0 (ClearStartMenuItem.c)
 *     ??$FindEx@VCompareByAppID@CAppEntryBase@@@?$CTSimpleFixedArray@PEAVCAppEntryBase@@VCompareByUAInfo@1@@@QEBAJAEBVCompareByAppID@CAppEntryBase@@AEBQEAV2@PEA_K_K@Z @ 0x18059F76C (--$FindEx@VCompareByAppID@CAppEntryBase@@@-$CTSimpleFixedArray@PEAVCAppEntryBase@@VCompareByUAIn.c)
 *     ??0CAppEntrySearch@@QEAA@PEBG@Z @ 0x18059FDC0 (--0CAppEntrySearch@@QEAA@PEBG@Z.c)
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@VCAppEntryBase@@VCTContainer_PolicyNewMem@@VCompareByUAInfo@1@@@QEAAJ_K@Z @ 0x1805A1ABC (-RemoveAndReleaseAt@-$CSimplePointerArray@VCAppEntryBase@@VCTContainer_PolicyNewMem@@VCompareByU.c)
 */

__int64 __fastcall sub_1805A03BC(__int64 a1, __int64 a2)
{
  int String; // ebx
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  __int64 v8; // [rsp+30h] [rbp-89h] BYREF
  void ***v9; // [rsp+38h] [rbp-81h] BYREF
  ULONG v10; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int16 *v11; // [rsp+48h] [rbp-71h] BYREF
  __int64 v12; // [rsp+50h] [rbp-69h]
  __int64 v13; // [rsp+58h] [rbp-61h]
  void **v14; // [rsp+60h] [rbp-59h] BYREF
  LPVOID v15; // [rsp+68h] [rbp-51h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  String = IPropertyStore_GetString(a2, (__int64)&PKEY_AppUserModel_ID, &v11);
  if ( String >= 0 )
  {
    String = IPropertyStore_GetUInt32(a2, (__int64)&PKEY_Launcher_ViewID, &v10);
    if ( String >= 0 && !v10 )
    {
      CAppEntrySearch::CAppEntrySearch((CAppEntrySearch *)&v14, v11);
      v5 = (_QWORD *)(*(_QWORD *)a1 + 16LL);
      v9 = &v14;
      if ( (int)CTSimpleFixedArray<CAppEntryBase *,CAppEntryBase::CompareByUAInfo>::FindEx<CAppEntryBase::CompareByAppID>(
                  v5,
                  v6,
                  &v9,
                  &v8) >= 0
        && *(int *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 8 * v8) + 80LL) <= -1 )
      {
        CSimplePointerArray<CAppEntryBase,CTContainer_PolicyNewMem,CAppEntryBase::CompareByUAInfo>::RemoveAndReleaseAt();
      }
      v14 = &CAppEntryBase::`vftable';
      ClearStartMenuItem(&v15);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return (unsigned int)String;
}
