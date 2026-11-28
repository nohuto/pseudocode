/*
 * XREFs of ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z @ 0x1801D6870
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z @ 0x1801BBEA0 (-IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z.c)
 *     ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z @ 0x1801D4F60 (-AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?LoadConditionFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D6A44 (-LoadConditionFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D7420 (-SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFilterCondition::Load(CFilterCondition *this, IStream *pstm)
{
  int BSTR; // ebx
  const _GUID *v5; // rdx
  unsigned int v6; // esi
  const _GUID *v7; // rdx
  IStream *pstmFilters; // [rsp+20h] [rbp-10h] BYREF
  IFilterCondition *pcfChild; // [rsp+28h] [rbp-8h] BYREF
  unsigned int cFilters; // [rsp+60h] [rbp+30h] BYREF
  IPropertyBag *ppb; // [rsp+70h] [rbp+40h] BYREF
  IStream *pstmCondition; // [rsp+78h] [rbp+48h] BYREF

  BSTR = -2147418113;
  if ( !this->_bstrName && !this->_pc )
  {
    BSTR = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&ppb);
    if ( BSTR >= 0 )
    {
      BSTR = IUnknown_LoadFromStream(pstm, ppb);
      if ( BSTR >= 0 )
      {
        BSTR = PSPropertyBag_ReadBSTR(ppb, L"Name", &this->_bstrName);
        if ( BSTR >= 0 )
        {
          PSPropertyBag_ReadBSTR(ppb, L"InFolder", &this->_bstrNameInFolder);
          BSTR = PSPropertyBag_ReadInt(ppb, L"Type", (INT *)&this->_type);
          if ( BSTR >= 0 )
          {
            BSTR = PSPropertyBag_ReadPropertyKey(ppb, L"Key", &this->_key);
            if ( BSTR >= 0 )
            {
              BSTR = PSPropertyBag_ReadStream(ppb, L"Condition", &pstmCondition);
              if ( BSTR >= 0 )
              {
                IStream_Reset(pstmCondition);
                BSTR = LoadConditionFromStream(pstmCondition, v5, (void **)&this->_pc);
                pstmCondition->Release(pstmCondition);
                if ( BSTR >= 0 && PSPropertyBag_ReadStream(ppb, L"Filters", &pstmFilters) >= 0 )
                {
                  v6 = 0;
                  for ( BSTR = IStream_Read(pstmFilters, &cFilters, 4u); v6 < cFilters; ++v6 )
                  {
                    if ( BSTR < 0 )
                      break;
                    BSTR = SHLoadFilterFromStream(pstmFilters, v7, (void **)&pcfChild);
                    if ( BSTR >= 0 )
                    {
                      BSTR = CFilterCondition::AddObject((CFilterCondition *)&this->IObjectCollection, pcfChild);
                      pcfChild->Release(pcfChild);
                    }
                  }
                  pstmFilters->Release(pstmFilters);
                }
              }
            }
          }
        }
      }
      ppb->Release(ppb);
    }
  }
  return (unsigned int)BSTR;
}
