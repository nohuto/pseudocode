/*
 * XREFs of ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x180217820
 * Callers:
 *     _parseRootNodeExt @ 0x1802156B0 (_parseRootNodeExt.c)
 *     _parseUserLogonCredNode @ 0x180216330 (_parseUserLogonCredNode.c)
 *     ?XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z @ 0x1802197F8 (-XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z.c)
 *     ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x18021A4A0 (-XwpParseSSIDConfigSSIDNodes@@YAKKV-$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHP.c)
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x18021AA94 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     XwpParseAPHexSSIDNode @ 0x18021B26C (XwpParseAPHexSSIDNode.c)
 * Callees:
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x180217AD0 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180218144 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1802181A4 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XcGetNodeHexBinaryValue(
        struct IXMLDOMNode *a1,
        const unsigned __int16 *a2,
        unsigned __int8 **a3,
        unsigned int *a4)
{
  DWORD NodeTypedValue; // ebx
  unsigned __int64 v9; // rdi
  unsigned __int8 *v10; // r8
  unsigned int v11; // r9d
  unsigned int v12; // edx
  __int64 v13; // rcx
  int v14; // ecx
  __int64 v15; // r10
  __int64 v16; // r10
  char v17; // cl
  char v18; // cl
  VARIANTARG pvarg; // [rsp+20h] [rbp-38h] BYREF

  VariantInit(&pvarg);
  NodeTypedValue = XcGetNodeTypedValue(a1, a2, &pvarg);
  if ( NodeTypedValue == 1168 )
    NodeTypedValue = 1206;
  if ( !NodeTypedValue )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(pvarg.llVal + 2 * v9) );
    if ( v9 <= 0xFFFFFFFF )
    {
      v10 = (unsigned __int8 *)Xc_Process_user_allocate((v9 + 1) >> 1);
      if ( v10 )
      {
        v11 = 0;
        v12 = 0;
        if ( !v9 )
          goto LABEL_34;
        v13 = 0LL;
        do
        {
          v14 = *(unsigned __int16 *)(pvarg.llVal + 2 * v13);
          if ( (unsigned __int16)v14 > 0x20u || (v15 = 0x100002600LL, !_bittest64(&v15, (unsigned __int16)v14)) )
          {
            if ( (unsigned __int16)(v14 - 48) > 0x36u )
              goto LABEL_34;
            v16 = 0x7E0000007E03FFLL;
            if ( !_bittest64(&v16, (unsigned int)(v14 - 48)) )
              goto LABEL_34;
            if ( (v12 & 1) != 0 )
            {
              if ( (unsigned __int16)v14 > 0x39u )
              {
                if ( (unsigned __int16)v14 > 0x46u )
                  v18 = v14 - 87;
                else
                  v18 = v14 - 55;
              }
              else
              {
                v18 = v14 - 48;
              }
              v10[(unsigned __int64)v12 >> 1] |= v18;
            }
            else
            {
              if ( (unsigned __int16)v14 > 0x39u )
              {
                if ( (unsigned __int16)v14 > 0x46u )
                  v17 = v14 - 87;
                else
                  v17 = v14 - 55;
              }
              else
              {
                v17 = v14 - 48;
              }
              v10[(unsigned __int64)v12 >> 1] = 16 * v17;
            }
            ++v12;
          }
          v13 = ++v11;
        }
        while ( v11 < v9 );
        if ( v12 && (v12 & 1) == 0 )
        {
          *a3 = v10;
          v10 = 0LL;
          *a4 = v12 >> 1;
        }
        else
        {
LABEL_34:
          NodeTypedValue = 1206;
        }
        if ( v10 )
          Xc_Process_user_free(v10);
      }
      else
      {
        NodeTypedValue = GetLastError();
      }
    }
    else
    {
      NodeTypedValue = 1206;
    }
  }
  VariantClear(&pvarg);
  return NodeTypedValue;
}
