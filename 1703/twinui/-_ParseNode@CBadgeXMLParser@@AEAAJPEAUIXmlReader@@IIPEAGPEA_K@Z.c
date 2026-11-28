/*
 * XREFs of ?_ParseNode@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x1800FDB18
 * Callers:
 *     ?_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z @ 0x180185DD8 (-_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z.c)
 *     ?_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1802E2F28 (-_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBadgeXMLParser::_ParseNode(
        CBadgeXMLParser *this,
        IXmlReader *pReader,
        unsigned int uiTagID,
        unsigned int uiDepth)
{
  int v4; // ebx
  unsigned int v6; // edi
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ecx
  __int64 v13; // rdi
  bool v14; // zf
  BOOL v15; // [rsp+20h] [rbp-59h]
  bool v16; // [rsp+40h] [rbp-39h]
  unsigned int uiCchNode; // [rsp+48h] [rbp-31h] BYREF
  unsigned int uiCchValue; // [rsp+4Ch] [rbp-2Dh] BYREF
  XmlNodeType type; // [rsp+50h] [rbp-29h] BYREF
  const wchar_t *pszNodeName; // [rsp+58h] [rbp-21h] BYREF
  const wchar_t *pszValue; // [rsp+60h] [rbp-19h] BYREF
  unsigned int uiElementCount[4]; // [rsp+68h] [rbp-11h] BYREF

  v4 = 0;
  memset(uiElementCount, 0, 12);
  v6 = uiTagID;
  do
  {
    if ( pReader->IsEOF(pReader) )
      break;
    v9 = pReader->Read(pReader, &type);
    v4 = v9;
    if ( v9 == 1 )
      break;
    pszNodeName = 0LL;
    uiCchNode = 0;
    pszValue = 0LL;
    uiCchValue = 0;
    if ( v9 < 0 )
      break;
    v16 = pReader->IsEmptyElement(pReader) != 0;
    v4 = pReader->GetLocalName(pReader, &pszNodeName, &uiCchNode);
    if ( v4 < 0 )
      break;
    v4 = pReader->GetValue(pReader, &pszValue, &uiCchValue);
    if ( v4 < 0 )
      break;
    if ( type == XmlNodeType_Element )
    {
      v13 = v6 + 1;
      while ( (unsigned int)v13 < 3 && CBadgeXMLParser::s_rgTags[v13].uiDepth > uiDepth )
      {
        if ( CBadgeXMLParser::s_rgTags[v13].uiDepth == uiDepth + 1 )
        {
          if ( CompareStringOrdinal(pszNodeName, uiCchNode, CBadgeXMLParser::s_rgTags[v13].pszTag, -1, 0) == 2 )
          {
            if ( ++uiElementCount[v13] <= CBadgeXMLParser::s_rgTags[v13].uiMaxCount )
            {
              LOBYTE(v15) = v16;
              v4 = CBadgeXMLParser::s_rgTags[v13].funcPtr(this, pReader, v13, uiDepth + 1, v15, 0LL, 0LL);
              v6 = uiTagID;
              goto LABEL_22;
            }
            v4 = -2147467259;
            goto LABEL_5;
          }
          v13 = (unsigned int)(v13 + 1);
        }
        else
        {
          v13 = (unsigned int)(v13 + 1);
        }
      }
      v6 = uiTagID;
      if ( !this->_fStrictChecking )
        continue;
      v14 = !this->_fFoundBadge;
      goto LABEL_20;
    }
    if ( type != XmlNodeType_Whitespace )
    {
      if ( type == XmlNodeType_Text )
      {
        if ( uiDepth )
        {
          v14 = !this->_fStrictChecking;
LABEL_20:
          if ( !v14 )
            v4 = -2147467259;
        }
      }
      else if ( uiDepth && type == XmlNodeType_EndElement )
      {
        break;
      }
    }
LABEL_22:
    ;
  }
  while ( v4 >= 0 );
LABEL_5:
  v10 = 0;
  if ( v4 != 1 )
    v10 = v4;
  v11 = v10;
  if ( v10 >= 0 && !uiDepth && !this->_fFoundBadge )
    return (unsigned int)-2147467259;
  return v11;
}
