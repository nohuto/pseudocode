/*
 * XREFs of ?ExtractSigningDate@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_FILETIME@@@Z @ 0x18017896C
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x180178D48 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractSigningDate(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r14
  void *v4; // rbx
  unsigned int v5; // esi
  const WCHAR *v6; // rcx
  HCRYPTMSG v7; // rax
  _DWORD *v8; // rdi
  __int64 v9; // rsi
  __int64 v11; // rax
  DWORD cbData; // [rsp+40h] [rbp-20h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-1Ch] BYREF
  HCRYPTMSG hCryptMsg; // [rsp+48h] [rbp-18h]
  DWORD pcbStructInfo; // [rsp+50h] [rbp-10h] BYREF
  __int64 pvStructInfo; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  cbData = 0;
  v3 = a1;
  if ( *(_QWORD *)(a1 + 24) >= 8uLL )
    a1 = *(_QWORD *)a1;
  if ( !CryptStringToBinaryW((LPCWSTR)a1, *(_DWORD *)(v3 + 16), 1u, 0LL, &cbData, 0LL, 0LL) )
    goto LABEL_23;
  v4 = CoTaskMemAlloc(cbData);
  if ( !v4 )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_14;
  }
  v6 = (const WCHAR *)v3;
  if ( *(_QWORD *)(v3 + 24) >= 8uLL )
    v6 = *(const WCHAR **)v3;
  if ( !CryptStringToBinaryW(v6, *(_DWORD *)(v3 + 16), 1u, (BYTE *)v4, &cbData, 0LL, 0LL)
    || (v7 = CryptMsgOpenToDecode(0x10000u, 0, 0, 0LL, 0LL, 0LL), (hCryptMsg = v7) == 0LL) )
  {
LABEL_22:
    CoTaskMemFree(v4);
LABEL_23:
    v5 = -2147418113;
    goto LABEL_24;
  }
  if ( !CryptMsgUpdate(v7, (const BYTE *)v4, cbData, 1)
    || (pcbData = 0, !CryptMsgGetParam(hCryptMsg, 6u, 0, 0LL, &pcbData)) )
  {
LABEL_21:
    CryptMsgClose(hCryptMsg);
    goto LABEL_22;
  }
  v8 = CoTaskMemAlloc(pcbData);
  if ( v8 )
  {
    if ( CryptMsgGetParam(hCryptMsg, 6u, 0, v8, &pcbData) )
    {
      v9 = 0LL;
      if ( v8[26] )
      {
        while ( lstrcmpA("1.2.840.113549.1.9.5", *(LPCSTR *)(*((_QWORD *)v8 + 14) + 24 * v9)) )
        {
          v9 = (unsigned int)(v9 + 1);
          if ( (unsigned int)v9 >= v8[26] )
            goto LABEL_20;
        }
        v11 = *((_QWORD *)v8 + 14);
        pcbStructInfo = 8;
        if ( CryptDecodeObject(
               0x10001u,
               "1.2.840.113549.1.9.5",
               *(const BYTE **)(*(_QWORD *)(v11 + 24 * v9 + 16) + 8LL),
               **(_DWORD **)(v11 + 24 * v9 + 16),
               0,
               &pvStructInfo,
               &pcbStructInfo) )
        {
          *a2 = pvStructInfo;
          CoTaskMemFree(v8);
          CryptMsgClose(hCryptMsg);
          CoTaskMemFree(v4);
          v5 = 0;
          goto LABEL_24;
        }
      }
    }
LABEL_20:
    CoTaskMemFree(v8);
    goto LABEL_21;
  }
  v5 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x63,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
    (const char *)0x8007000ELL);
  CryptMsgClose(hCryptMsg);
LABEL_14:
  if ( v4 )
    CoTaskMemFree(v4);
LABEL_24:
  std::wstring::_Tidy_deallocate(v3);
  return v5;
}
