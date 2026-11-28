/*
 * XREFs of ?_ValidateAllOrNothingAttributes@DIBVEManifestParser@@AEAAJPEAVCXMLDOMNode@@@Z @ 0x18056DB60
 * Callers:
 *     ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x18056D3B4 (-Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??1CXMLDOMNode@@QEAA@XZ @ 0x18041CBF8 (--1CXMLDOMNode@@QEAA@XZ.c)
 *     ?selectNode@CXMLDOMNode@@QEAA?AV1@PEBGH@Z @ 0x18056DE88 (-selectNode@CXMLDOMNode@@QEAA-AV1@PEBGH@Z.c)
 *     ?getStringAttribute@CXMLDOMNode@@QEAAJPEBGPEAPEAG@Z @ 0x1805818DC (-getStringAttribute@CXMLDOMNode@@QEAAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall DIBVEManifestParser::_ValidateAllOrNothingAttributes(
        DIBVEManifestParser *this,
        struct CXMLDOMNode *a2)
{
  unsigned int v2; // r15d
  int i; // r14d
  const unsigned __int16 *v5; // rdx
  int StringAttribute; // esi
  const unsigned __int16 *v7; // rdx
  int v8; // eax
  OLECHAR *v9; // rbx
  BSTR pbstr; // [rsp+20h] [rbp-50h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v13[24]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v14[24]; // [rsp+48h] [rbp-28h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 2) == 2 )
  {
    for ( i = 0; ; i = 1 )
    {
      if ( i )
        return v2;
      CXMLDOMNode::selectNode(a2, v14, DIBVEManifestParser::s_rgAllOrNothingDesktopTiles);
      v5 = (const unsigned __int16 *)*((_QWORD *)&DIBVEManifestParser::s_rgAllOrNothingDesktopTiles + 1);
      pbstr = 0LL;
      StringAttribute = CXMLDOMNode::getStringAttribute((CXMLDOMNode *)v14, v5, &pbstr);
      CXMLDOMNode::selectNode(a2, v13, *((_QWORD *)&DIBVEManifestParser::s_rgAllOrNothingDesktopTiles + 2));
      v7 = (const unsigned __int16 *)*((_QWORD *)&DIBVEManifestParser::s_rgAllOrNothingDesktopTiles + 3);
      bstrString = 0LL;
      v8 = CXMLDOMNode::getStringAttribute((CXMLDOMNode *)v13, v7, &bstrString);
      v9 = bstrString;
      if ( StringAttribute != v8 )
        goto LABEL_12;
      if ( !pbstr )
        break;
      if ( SysStringLen(pbstr) && (!v9 || !SysStringLen(v9)) )
        goto LABEL_12;
      if ( !SysStringLen(pbstr) )
        break;
LABEL_13:
      SysFreeString(v9);
      CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)v13);
      SysFreeString(pbstr);
      CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)v14);
      if ( (v2 & 0x80000000) != 0 )
        return v2;
    }
    if ( !v9 || !SysStringLen(v9) )
      goto LABEL_13;
LABEL_12:
    v2 = -2147009888;
    goto LABEL_13;
  }
  return v2;
}
