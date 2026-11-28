/*
 * XREFs of _parseUserLogonCredNode @ 0x1802B6F80
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x180019844 (memcpy_0.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _getOptNodeStringValue @ 0x1802B5D1C (_getOptNodeStringValue.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1802B83A8 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x1802B84A4 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802B8658 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1802B8B00 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1802B8E78 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     WwanMemAlloc @ 0x1802E292C (WwanMemAlloc.c)
 */

unsigned int __fastcall parseUserLogonCredNode(struct IXMLDOMNode *a1, __int64 a2, __int64 a3, int a4)
{
  DWORD v5; // ebx
  const unsigned __int16 *v6; // rdx
  unsigned int result; // eax
  const unsigned __int16 *v10; // rdx
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  DWORD SingleNode; // eax
  size_t v14; // rsi
  void *v15; // rax
  void *v16; // rdx
  const wchar_t *v17; // rdx
  __int64 v18; // rax
  DWORD LastError; // edi
  __int64 v20; // rax
  void *v21; // rcx
  DWORD cbData; // eax
  BYTE *pbData; // rdx
  size_t v24; // r8
  DATA_BLOB pDataOut; // [rsp+40h] [rbp-20h] BYREF
  DATA_BLOB pDataIn; // [rsp+50h] [rbp-10h] BYREF
  void *Src; // [rsp+98h] [rbp+38h] BYREF
  size_t Size; // [rsp+A8h] [rbp+48h] BYREF

  v5 = 0;
  v6 = L"MBNProfileV4:UserName";
  if ( !a4 )
    v6 = L"MBNProfile:UserName";
  result = XcGetNodeStringValue(a1, v6, (unsigned __int16 *)(a2 + 3418), 0x100uLL, 0, 0LL, 0LL);
  if ( !result )
  {
    *(_DWORD *)(a2 + 3208) |= 2u;
    v10 = L"MBNProfileV4:IgnorePassword";
    if ( !a4 )
      v10 = L"MBNProfile:IgnorePassword";
    result = XcGetNodeEnumValue(
               a1,
               v10,
               (const struct _XC_STRING_VALUE_MAPPING *)&off_1802EEA20,
               4u,
               (unsigned int *)(a2 + 3212),
               1,
               0,
               0LL);
    if ( !result )
    {
      v11 = *(_DWORD *)(a2 + 3932);
      if ( !v11 )
        return 0;
      if ( v11 == 1 )
      {
        ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&pDataOut);
        Src = 0LL;
        v12 = L"MBNProfileV4:Password";
        if ( !a4 )
          v12 = L"MBNProfile:Password";
        SingleNode = XcGetSingleNode(a1, v12, (struct IXMLDOMNode **)&pDataOut);
        if ( SingleNode == 1168 )
          goto LABEL_17;
        if ( SingleNode
          || (SingleNode = XcGetNodeHexBinaryValue(
                             *(struct IXMLDOMNode **)&pDataOut.cbData,
                             L".",
                             (unsigned __int8 **)&Src,
                             (unsigned int *)&Size)) != 0 )
        {
LABEL_16:
          v5 = SingleNode;
LABEL_17:
          ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&pDataOut);
          return v5;
        }
        v14 = (unsigned int)Size;
        v15 = (void *)WwanMemAlloc((unsigned int)Size);
        *(_QWORD *)(a2 + 4464) = v15;
        if ( !v15 )
        {
          Xc_Process_user_free(Src);
          SingleNode = GetLastError();
          goto LABEL_16;
        }
        v16 = Src;
        *(_DWORD *)(a2 + 3208) |= 4u;
        *(_DWORD *)(a2 + 4456) = v14;
        memcpy_0(v15, v16, v14);
        Xc_Process_user_free(Src);
        ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&pDataOut);
        return 0;
      }
      if ( *(_DWORD *)(a2 + 3212) )
        return 0;
      v17 = L"MBNProfileV4:Password";
      if ( !a4 )
        v17 = L"MBNProfile:Password";
      result = getOptNodeStringValue((__int64)a1, (__int64)v17, (unsigned __int16 *)(a2 + 3936), 0x100uLL, &Size);
      if ( result )
        return result;
      if ( !(_DWORD)Size )
        return 0;
      pDataOut.cbData = 0;
      v18 = -1LL;
      pDataOut.pbData = 0LL;
      do
        ++v18;
      while ( *(_WORD *)(a2 + 3936 + 2 * v18) );
      pDataIn.pbData = (BYTE *)(a2 + 3936);
      pDataIn.cbData = 2 * v18;
      if ( CryptProtectData(&pDataIn, 0LL, 0LL, 0LL, 0LL, 0, &pDataOut) )
      {
        v20 = WwanMemAlloc(pDataOut.cbData);
        *(_QWORD *)(a2 + 4464) = v20;
        v21 = (void *)v20;
        if ( v20 )
        {
          cbData = pDataOut.cbData;
          pbData = pDataOut.pbData;
          v24 = pDataOut.cbData;
          *(_DWORD *)(a2 + 3208) |= 4u;
          *(_DWORD *)(a2 + 4456) = cbData;
          memcpy_0(v21, pbData, v24);
          LocalFree(pDataOut.pbData);
          return 0;
        }
      }
      LastError = GetLastError();
      if ( pDataOut.pbData )
        LocalFree(pDataOut.pbData);
      return LastError;
    }
  }
  return result;
}
