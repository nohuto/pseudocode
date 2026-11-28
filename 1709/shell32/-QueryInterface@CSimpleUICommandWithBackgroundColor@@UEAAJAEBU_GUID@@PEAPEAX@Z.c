/*
 * XREFs of ?QueryInterface@CSimpleUICommandWithBackgroundColor@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180223BA0
 * Callers:
 *     ?QueryInterface@CSimpleUICommandWithBackgroundColor@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801149A0 (-QueryInterface@CSimpleUICommandWithBackgroundColor@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSimpleUICommandWithBackgroundColor@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801149B0 (-QueryInterface@CSimpleUICommandWithBackgroundColor@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create_SimpleUICommandWithBackgroundColor@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@KAEBU_GUID@@PEAPEAX@Z @ 0x1802209E4 (-Create_SimpleUICommandWithBackgroundColor@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICo.c)
 * Callees:
 *     <none>
 */

int __fastcall CSimpleUICommandWithBackgroundColor::QueryInterface(
        CSimpleUICommandWithBackgroundColor *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CSimpleUICommandWithBackgroundColor::QueryInterface'::`2'::s_rgQitab, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_1804FF860, riid, ppv);
  return result;
}
