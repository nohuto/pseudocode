/*
 * XREFs of ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D9A7C
 * Callers:
 *     ?CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804D9270 (-CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateLimitedXmlReader@@YAJ_KKHAEBU_GUID@@PEAPEAX@Z @ 0x1804D9194 (-CreateLimitedXmlReader@@YAJ_KKHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1804D9C94 (-_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 *     ?_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1804DA044 (-_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 *     ?_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1804DA208 (-_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1804DA698 (-_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 */

__int64 __fastcall COpenSearchLocationCreator::_CreateLocationFromStream(
        COpenSearchLocationCreator *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void **a4)
{
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  int LimitedXmlReader; // ebx
  __int64 v11; // r8
  const struct _GUID *v12; // r9
  int v13; // eax
  PCWSTR psz1; // [rsp+30h] [rbp-28h] BYREF
  struct IXmlReader *v16; // [rsp+38h] [rbp-20h] BYREF
  int v17; // [rsp+40h] [rbp-18h] BYREF

  LimitedXmlReader = COpenSearchLocationCreator::_InitializeLocation(this);
  if ( LimitedXmlReader >= 0 )
  {
    v16 = 0LL;
    LimitedXmlReader = CreateLimitedXmlReader(v9, v8, v11, v12, (void **)&v16);
    if ( LimitedXmlReader >= 0 )
    {
      LimitedXmlReader = ((__int64 (__fastcall *)(struct IXmlReader *, struct IStream *))v16->lpVtbl->SetInput)(v16, a2);
      if ( LimitedXmlReader >= 0 )
      {
        while ( LimitedXmlReader >= 0 )
        {
          v13 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))v16->lpVtbl->Read)(v16, &v17);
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
            LimitedXmlReader = ((__int64 (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))v16->lpVtbl->GetNamespaceUri)(
                                 v16,
                                 &psz1,
                                 0LL);
            if ( LimitedXmlReader >= 0 )
            {
              if ( !UrlCompareW(psz1, L"http://a9.com/-/spec/opensearch/1.1", 1) )
                LimitedXmlReader = COpenSearchLocationCreator::_ParseOpenSearchElement(this, v16);
              if ( !UrlCompareW(psz1, L"http://schemas.microsoft.com/opensearchext/2009", 1) )
                LimitedXmlReader = COpenSearchLocationCreator::_ParseMSExtensionElement(this, v16);
            }
          }
        }
      }
    }
    if ( v16 )
      ((void (__fastcall *)(struct IXmlReader *))v16->lpVtbl->Release)(v16);
  }
  return (unsigned int)LimitedXmlReader;
}
