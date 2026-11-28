/*
 * XREFs of ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D2E2C
 * Callers:
 *     ?CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804D2650 (-CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1804D3094 (-_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 *     ?_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1804D3448 (-_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 *     ?_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1804D364C (-_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1804D3B0C (-_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?CreateLimitedXmlReader@@YAJ_KKHAEBU_GUID@@PEAPEAX@Z @ 0x18051D8C8 (-CreateLimitedXmlReader@@YAJ_KKHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall COpenSearchLocationCreator::_CreateLocationFromStream(
        COpenSearchLocationCreator *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v8; // edx
  unsigned __int64 v9; // rcx
  int LimitedXmlReader; // esi
  int v11; // r8d
  const struct _GUID *v12; // r9
  int v13; // eax
  PCWSTR psz1; // [rsp+30h] [rbp-28h] BYREF
  BOOL v16[2]; // [rsp+38h] [rbp-20h] BYREF
  int v17; // [rsp+40h] [rbp-18h] BYREF

  LimitedXmlReader = COpenSearchLocationCreator::_InitializeLocation(this);
  if ( LimitedXmlReader >= 0 )
  {
    *(_QWORD *)v16 = 0LL;
    LimitedXmlReader = CreateLimitedXmlReader(v9, v8, v11, v12, (void **)v16);
    if ( LimitedXmlReader >= 0 )
    {
      LimitedXmlReader = (*(__int64 (__fastcall **)(_QWORD, struct IStream *))(**(_QWORD **)v16 + 24LL))(
                           *(_QWORD *)v16,
                           a2);
      if ( LimitedXmlReader >= 0 )
      {
        while ( LimitedXmlReader >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v16 + 48LL))(*(_QWORD *)v16, &v17);
          if ( v13 )
          {
            LimitedXmlReader = v13;
            if ( v13 >= 0 )
            {
              LimitedXmlReader = COpenSearchLocationCreator::_FinalizeLocation(this);
              if ( LimitedXmlReader >= 0 )
                LimitedXmlReader = (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 3))(
                                     *((_QWORD *)this + 3),
                                     a3,
                                     a4);
            }
            break;
          }
          if ( v17 == 1 )
          {
            LimitedXmlReader = (*(__int64 (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**(_QWORD **)v16 + 104LL))(
                                 *(_QWORD *)v16,
                                 &psz1,
                                 0LL);
            if ( LimitedXmlReader >= 0 )
            {
              if ( !UrlCompareW(psz1, L"http://a9.com/-/spec/opensearch/1.1", 1) )
                LimitedXmlReader = COpenSearchLocationCreator::_ParseOpenSearchElement(this, *(struct IXmlReader **)v16);
              if ( !UrlCompareW(psz1, L"http://schemas.microsoft.com/opensearchext/2009", 1) )
                LimitedXmlReader = COpenSearchLocationCreator::_ParseMSExtensionElement(
                                     this,
                                     *(struct IXmlReader **)v16);
            }
          }
        }
      }
    }
    if ( *(_QWORD *)v16 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 16LL))(*(_QWORD *)v16);
  }
  return (unsigned int)LimitedXmlReader;
}
