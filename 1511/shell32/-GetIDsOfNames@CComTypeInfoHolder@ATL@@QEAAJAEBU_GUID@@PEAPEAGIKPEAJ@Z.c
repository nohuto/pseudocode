/*
 * XREFs of ?GetIDsOfNames@CComTypeInfoHolder@ATL@@QEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1804BB89C
 * Callers:
 *     ?GetIDsOfNames@?$IDispatchImpl@UIFolderViewOC@@$1?IID_IFolderViewOC@@3U_GUID@@B$1?LIBID_Shell32@@3U3@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1804BB890 (-GetIDsOfNames@-$IDispatchImpl@UIFolderViewOC@@$1-IID_IFolderViewOC@@3U_GUID@@B$1-LIBID_Shell32@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     ?EnsureTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x1804BB0B0 (-EnsureTI@CComTypeInfoHolder@ATL@@QEAAJK@Z.c)
 */

__int64 __fastcall ATL::CComTypeInfoHolder::GetIDsOfNames(
        ATL::CComTypeInfoHolder *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        LCID a5,
        int *a6)
{
  __int64 result; // rax
  __int64 v9; // r12
  __int64 v10; // rbp
  _WORD *v11; // r15
  __int64 v12; // rdi
  int v13; // ebx
  __int64 v14; // rsi
  int *i; // r14

  result = ATL::CComTypeInfoHolder::EnsureTI(this, a5);
  v9 = qword_180709B80;
  if ( qword_180709B80 )
  {
    v10 = qword_180709B90;
    if ( !qword_180709B90 || a4 != 1 )
      return (*(__int64 (__fastcall **)(__int64, unsigned __int16 **, _QWORD, int *))(*(_QWORD *)v9 + 80LL))(
               v9,
               a3,
               a4,
               a6);
    v11 = *a3;
    if ( *a3 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( v11[v12] );
    }
    else
    {
      LODWORD(v12) = 0;
    }
    v13 = dword_180709B98 - 1;
    if ( dword_180709B98 - 1 >= 0 )
    {
      v14 = v13;
      for ( i = (int *)(16LL * v13 + qword_180709B90 + 8);
            (_DWORD)v12 != *i || memcmp_0(*((const void **)i - 1), v11, 2LL * *i);
            i -= 4 )
      {
        --v13;
        if ( --v14 < 0 )
          return (*(__int64 (__fastcall **)(__int64, unsigned __int16 **, _QWORD, int *))(*(_QWORD *)v9 + 80LL))(
                   v9,
                   a3,
                   a4,
                   a6);
      }
      *a6 = *(_DWORD *)(v10 + 16LL * v13 + 12);
      return 0LL;
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, unsigned __int16 **, _QWORD, int *))(*(_QWORD *)v9 + 80LL))(
               v9,
               a3,
               a4,
               a6);
    }
  }
  return result;
}
