/*
 * XREFs of ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18002D29C
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18002D37C (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18002CC14 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18002D4F4 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18004422C (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     TlsSetValue_0 @ 0x1801CE22E (TlsSetValue_0.c)
 *     TlsGetValue_0 @ 0x1801CE27E (TlsGetValue_0.c)
 */

__int64 __fastcall CDUIResourceManager::_InitParserForThread(CDUIResourceManager *this)
{
  DWORD v2; // ecx
  int v3; // ebx
  _DWORD *Value_0; // rax
  _DWORD *v5; // rdi
  DirectUI::DUIXmlParser *v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 4);
  if ( v2 == -1 )
    return (unsigned int)-2147467259;
  v3 = 0;
  Value_0 = TlsGetValue_0(v2);
  if ( Value_0 )
  {
    ++Value_0[2];
    return (unsigned int)v3;
  }
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x10);
  if ( !v5 )
    return (unsigned int)-2147024882;
  v3 = DUI_CreateParserFromResource(&_ImageBase, *((unsigned int *)this + 5), *((unsigned int *)this + 2), 0LL, &v7);
  if ( v3 < 0 )
  {
LABEL_12:
    CZeroInitNew::operator delete(v5);
    TlsSetValue_0(*((_DWORD *)this + 4), 0LL);
    return (unsigned int)v3;
  }
  *(_QWORD *)v5 = v7;
  v5[2] = 1;
  if ( !TlsSetValue_0(*((_DWORD *)this + 4), v5) )
  {
    v3 = -2147467259;
    DirectUI::DUIXmlParser::Destroy(v7);
    goto LABEL_12;
  }
  return 0;
}
