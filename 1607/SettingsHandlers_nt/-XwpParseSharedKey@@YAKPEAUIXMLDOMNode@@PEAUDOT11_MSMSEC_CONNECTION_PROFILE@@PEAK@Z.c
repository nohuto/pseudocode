/*
 * XREFs of ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1802BAFC0
 * Callers:
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x1802BACC8 (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1802B83A8 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x1802B84A4 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x1802B8774 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1802B8B00 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1802B8E14 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1802B8E78 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ConvertPassPhraseKeyStringToBuffer @ 0x1802E351C (ConvertPassPhraseKeyStringToBuffer.c)
 *     AuthCipher1xRequiresKeyMaterial @ 0x1802E36F4 (AuthCipher1xRequiresKeyMaterial.c)
 */

__int64 __fastcall XwpParseSharedKey(
        struct IXMLDOMNode *a1,
        struct DOT11_MSMSEC_CONNECTION_PROFILE *a2,
        unsigned int *a3)
{
  int v4; // r12d
  unsigned int NodeEnumValue; // ebx
  unsigned __int8 *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int SingleNode; // eax
  char v13; // r13
  unsigned int v14; // r15d
  unsigned __int64 v15; // r13
  unsigned int v16; // eax
  unsigned __int8 *v17; // rdi
  unsigned int NodeHexBinaryValue; // eax
  unsigned int v20; // [rsp+40h] [rbp-40h] BYREF
  struct IXMLDOMNode *v21; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int8 *v22[2]; // [rsp+50h] [rbp-30h] BYREF
  VARIANTARG pvarg; // [rsp+60h] [rbp-20h] BYREF
  SIZE_T dwBytes; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v25; // [rsp+D0h] [rbp+50h] BYREF
  unsigned int v26; // [rsp+D8h] [rbp+58h] BYREF

  v4 = 0;
  NodeEnumValue = 0;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v21);
  v20 = 0;
  v26 = 0;
  LODWORD(v25) = 0;
  VariantInit(&pvarg);
  LODWORD(dwBytes) = 0;
  v22[0] = 0LL;
  if ( a3 )
    *a3 = 0;
  v8 = (unsigned __int8 *)*((_QWORD *)a2 + 3);
  v9 = *((unsigned int *)a2 + 8);
  *((_DWORD *)a2 + 16) = 0;
  *((_QWORD *)a2 + 9) = 0LL;
  v10 = *((unsigned int *)v8 + 1);
  v11 = *(unsigned int *)v8;
  v22[1] = v8;
  if ( !(unsigned int)AuthCipher1xRequiresKeyMaterial(v11, v10, v9) )
    goto LABEL_39;
  SingleNode = XcGetSingleNode(a1, L"WLANProfile:sharedKey", &v21);
  NodeEnumValue = SingleNode;
  if ( SingleNode == 1168 )
  {
LABEL_5:
    NodeEnumValue = v4;
    goto LABEL_39;
  }
  if ( SingleNode )
    goto LABEL_39;
  NodeEnumValue = XcGetNodeEnumValue(v21, L"WLANProfile:keyType", (LPCWSTR *)&off_18032B4B0, 2u, &v20, 0, 0, 0LL);
  if ( NodeEnumValue )
    goto LABEL_39;
  NodeEnumValue = XcGetNodeEnumValue(v21, L"WLANProfile:protected", (LPCWSTR *)&off_1802EEA20, 4u, &v26, 0, 0, 0LL);
  if ( NodeEnumValue )
    goto LABEL_39;
  v13 = v26;
  v14 = v20;
  if ( v26 )
  {
    NodeHexBinaryValue = XcGetNodeHexBinaryValue(v21, L"WLANProfile:keyMaterial", v22, (unsigned int *)&dwBytes);
    NodeEnumValue = NodeHexBinaryValue;
    if ( NodeHexBinaryValue == 1206 )
    {
      if ( !a3 )
      {
LABEL_36:
        v17 = v22[0];
        goto LABEL_37;
      }
      *a3 = 262167;
    }
    if ( !NodeHexBinaryValue )
    {
      v17 = v22[0];
      goto LABEL_33;
    }
    goto LABEL_36;
  }
  NodeEnumValue = XcGetNodeTypedValue(v21, L"WLANProfile:keyMaterial", &pvarg);
  v4 = 1206;
  if ( NodeEnumValue == 1168 )
    NodeEnumValue = 1206;
  if ( !NodeEnumValue )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( *(_WORD *)(pvarg.llVal + 2 * v15) );
    if ( v15 > 0xFFFFFFFF )
      goto LABEL_5;
    v16 = ConvertPassPhraseKeyStringToBuffer(pvarg.bstrVal, 0LL, (__int64)&dwBytes, (__int64)&v25, (__int64)a3);
    NodeEnumValue = v16;
    if ( v16 == 11 )
      goto LABEL_5;
    if ( v16 == 234 )
    {
      if ( (_DWORD)v25 == v14 )
        goto LABEL_22;
      NodeEnumValue = 1206;
      if ( !a3 )
        goto LABEL_39;
      *a3 = 262168;
    }
    if ( NodeEnumValue )
      goto LABEL_39;
LABEL_22:
    v17 = (unsigned __int8 *)Xc_Process_user_allocate((unsigned int)dwBytes);
    if ( !v17 )
    {
      NodeEnumValue = GetLastError();
      goto LABEL_34;
    }
    NodeEnumValue = ConvertPassPhraseKeyStringToBuffer(
                      pvarg.bstrVal,
                      (__int64)v17,
                      (__int64)&dwBytes,
                      (__int64)&v25,
                      (__int64)a3);
    if ( NodeEnumValue == 11 )
      NodeEnumValue = 1206;
    if ( !NodeEnumValue )
    {
      v13 = v26;
LABEL_33:
      *(_DWORD *)a2 &= 0xFFFFFFFC;
      *((_DWORD *)a2 + 16) = dwBytes;
      *((_QWORD *)a2 + 9) = v17;
      *(_DWORD *)a2 |= v13 & 1 | (2 * (v14 & 1));
LABEL_34:
      if ( !NodeEnumValue )
        goto LABEL_39;
    }
LABEL_37:
    if ( v17 )
      Xc_Process_user_free(v17);
  }
LABEL_39:
  VariantClear(&pvarg);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v21);
  return NodeEnumValue;
}
