/*
 * XREFs of ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18013B4D0
 * Callers:
 *     ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x18013B2FC (-_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorer.c)
 *     ?_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18013B60C (-_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@4@PEBGPEAX@Z4@Z @ 0x1800CFB50 (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDU.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     ?_GetButtonStyles@CCommandModuleInner@@AEAAJXZ @ 0x18013B780 (-_GetButtonStyles@CCommandModuleInner@@AEAAJXZ.c)
 */

__int64 __fastcall CCommandModuleInner::_GetCommandElementParser(
        CCommandModuleInner *this,
        unsigned int a2,
        struct DirectUI::DUIXmlParser **a3)
{
  int ParserWithCallbackFromResource; // ebx
  HDPA v7; // rax
  unsigned int *v8; // rax
  unsigned int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rax
  struct DirectUI::DUIXmlParser **v13; // rdi
  enum DEVICE_SCALE_FACTOR v14; // r8d
  HINSTANCE v15; // rcx
  DirectUI::DUIXmlParser *v17; // rcx

  ParserWithCallbackFromResource = 0;
  *a3 = 0LL;
  if ( !*((_QWORD *)this + 30) )
  {
    v7 = g_pfn_DPA_Create(1);
    *((_QWORD *)this + 30) = v7;
    if ( !v7 )
      return (unsigned int)-2147024882;
  }
  v8 = (unsigned int *)*((_QWORD *)this + 30);
  if ( v8 )
    v9 = *v8;
  else
    v9 = 0;
  v10 = 0;
  if ( v9 )
  {
    v11 = *((_QWORD *)v8 + 1);
    while ( 1 )
    {
      v12 = *(_QWORD *)(v11 + 8LL * v10);
      if ( *(_DWORD *)v12 == a2 )
        break;
      if ( ++v10 >= v9 )
        goto LABEL_9;
    }
    *a3 = *(struct DirectUI::DUIXmlParser **)(v12 + 8);
  }
LABEL_9:
  if ( !*a3 )
  {
    v13 = (struct DirectUI::DUIXmlParser **)DirectUI::HAllocAndZero((DirectUI *)0x18);
    if ( v13 )
    {
      if ( *((_QWORD *)this + 38)
        || (ParserWithCallbackFromResource = CCommandModuleInner::_GetButtonStyles(this),
            ParserWithCallbackFromResource >= 0) )
      {
        v15 = g_hinst;
        v13[1] = 0LL;
        *(_DWORD *)v13 = a2;
        v13[2] = this;
        ParserWithCallbackFromResource = DUI_CreateParserWithCallbackFromResource(
                                           v15,
                                           a2,
                                           v14,
                                           v13 + 1,
                                           (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))CCommandModuleInner::s_GetSheetCallback,
                                           v13);
        if ( ParserWithCallbackFromResource >= 0 )
        {
          if ( DPA_InsertPtr(*((HDPA *)this + 30), 0x7FFFFFFF, v13) == -1 )
          {
            ParserWithCallbackFromResource = -2147024882;
          }
          else
          {
            ParserWithCallbackFromResource = 0;
            *a3 = v13[1];
            v13 = 0LL;
          }
        }
      }
      if ( v13 )
      {
        v17 = v13[1];
        if ( v17 )
          DirectUI::DUIXmlParser::Destroy(v17);
        CZeroInitNew::operator delete(v13);
      }
      return (unsigned int)ParserWithCallbackFromResource;
    }
    return (unsigned int)-2147024882;
  }
  return (unsigned int)ParserWithCallbackFromResource;
}
