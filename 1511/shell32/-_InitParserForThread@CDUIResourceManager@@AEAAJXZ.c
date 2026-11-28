/*
 * XREFs of ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x1800105C4
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180010484 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800CFB10 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 */

__int64 __fastcall CDUIResourceManager::_InitParserForThread(CDUIResourceManager *this)
{
  DWORD v2; // ecx
  int ParserFromResource; // ebx
  _DWORD *Value; // rax
  unsigned __int64 v5; // rdx
  _DWORD *v6; // rdi
  DirectUI::DUIXmlParser *v8; // [rsp+40h] [rbp+8h]

  v2 = *((_DWORD *)this + 4);
  if ( v2 == -1 )
    return (unsigned int)-2147467259;
  ParserFromResource = 0;
  Value = TlsGetValue(v2);
  if ( Value )
  {
    ++Value[2];
    return (unsigned int)ParserFromResource;
  }
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x10, v5);
  if ( !v6 )
    return (unsigned int)-2147024882;
  ParserFromResource = DUI_CreateParserFromResource(
                         &_ImageBase,
                         *((unsigned int *)this + 5),
                         *((unsigned int *)this + 2));
  if ( ParserFromResource < 0 )
  {
LABEL_12:
    CZeroInitNew::operator delete(v6);
    TlsSetValue(*((_DWORD *)this + 4), 0LL);
    return (unsigned int)ParserFromResource;
  }
  *(_QWORD *)v6 = v8;
  v6[2] = 1;
  if ( !TlsSetValue(*((_DWORD *)this + 4), v6) )
  {
    ParserFromResource = -2147467259;
    DirectUI::DUIXmlParser::Destroy(v8);
    goto LABEL_12;
  }
  return 0;
}
