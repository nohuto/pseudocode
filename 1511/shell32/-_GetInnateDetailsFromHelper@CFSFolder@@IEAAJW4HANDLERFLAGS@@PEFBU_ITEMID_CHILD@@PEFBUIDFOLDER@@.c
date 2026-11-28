/*
 * XREFs of ?_GetInnateDetailsFromHelper@CFSFolder@@IEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x18009708C
 * Callers:
 *     ?GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1804208D0 (-GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_DoesHandlerOverrideProperty@@YAHW4HANDLERFLAGS@@AEBU_tagpropertykey@@@Z @ 0x1801160EC (-_DoesHandlerOverrideProperty@@YAHW4HANDLERFLAGS@@AEBU_tagpropertykey@@@Z.c)
 *     ?s_LookupHelperForKey@CFSFolder@@KAPEBUPKEYTOGETDETAILSEXHELPER@1@AEBU_tagpropertykey@@@Z @ 0x180116614 (-s_LookupHelperForKey@CFSFolder@@KAPEBUPKEYTOGETDETAILSEXHELPER@1@AEBU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetInnateDetailsFromHelper(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        struct _tagpropertykey *a5,
        _DWORD *a6,
        _QWORD *a7)
{
  unsigned int v10; // ebx
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER *v11; // rax

  v10 = -2147467259;
  *a6 = 0;
  if ( (unsigned int)_DoesHandlerOverrideProperty(a2, a5) )
  {
    *a7 = 0LL;
    a7[1] = 0LL;
    a7[2] = 0LL;
  }
  else
  {
    v11 = CFSFolder::s_LookupHelperForKey(a5);
    if ( v11 )
    {
      v10 = (*((__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))v11 + 2))(a1, a3, a4, a7);
      *a6 = 1;
    }
  }
  return v10;
}
