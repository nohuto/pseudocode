/*
 * XREFs of ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x1800044D0
 * Callers:
 *     ?Path@CPenProcessInfo@@QEBAPEBGXZ @ 0x18000443C (-Path@CPenProcessInfo@@QEBAPEBGXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800046F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000AE10 (--_U@YAPEAX_K@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000AE1C (--_V@YAXPEAX@Z.c)
 *     WPP_SF_s @ 0x180018E8C (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180018EE8 (WPP_SF_sd.c)
 *     WPP_SF_sS @ 0x180018FB0 (WPP_SF_sS.c)
 */

__int64 __fastcall CTabTipProcessInfo::_GetPath(CTabTipProcessInfo *this, WCHAR *a2, unsigned int a3)
{
  unsigned __int64 v3; // r14
  unsigned int v5; // esi
  DWORD v6; // r8d
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned __int16 *v9; // rsi
  __int64 v10; // rcx
  WCHAR *v11; // rdi
  unsigned __int16 *v12; // rax
  WCHAR *v13; // rdi
  DWORD v14; // eax
  CServiceModule *v16; // rcx
  char LastError; // al
  DWORD Type; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+78h] [rbp+20h] BYREF

  v3 = a3;
  hKey = 0LL;
  v5 = 0;
  if ( !RegOpenKeyExW(
          HKEY_CLASSES_ROOT,
          L"CLSID\\{054AAE20-4BEA-4347-8A35-64A533254A9D}\\LocalServer32",
          0,
          0x20019u,
          &hKey) )
  {
    cbData = 2 * v3;
    if ( RegQueryValueExW(hKey, 0LL, 0LL, &Type, (LPBYTE)a2, &cbData) || (v6 = Type, Type - 1 > 1) )
    {
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          15LL,
          &WPP_6553bd692b7401dfa7cd038a07ed4bd3_Traceguids,
          "PENSERVICE_CTabTipProcessInfo::_GetPath");
      }
    }
    else
    {
      if ( *a2 == 34 )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( a2[v7] );
        if ( (unsigned int)v7 <= 2 || a2[(unsigned int)(v7 - 1)] != 34 )
          goto LABEL_20;
        v8 = (unsigned int)(v7 - 2);
        v9 = (unsigned __int16 *)(a2 + 1);
        v10 = (unsigned int)v8;
        v11 = a2;
        while ( v10 )
        {
          *v11++ = *v9++;
          --v10;
        }
        a2[v8] = 0;
      }
      v5 = 1;
      if ( v6 == 2 )
      {
        v5 = 0;
        v12 = (unsigned __int16 *)operator new[](saturated_mul(v3, 2uLL));
        v13 = (WCHAR *)v12;
        if ( v12 )
        {
          if ( !(unsigned int)StringCchCopyW(v12, v3, (const unsigned __int16 *)a2) )
          {
            v14 = ExpandEnvironmentStringsW(v13, a2, v3 - 1);
            if ( !v14 || v14 < (unsigned int)v3 )
              v5 = 1;
          }
        }
        operator delete[](v13);
      }
    }
LABEL_20:
    RegCloseKey(hKey);
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_sS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          17,
          (unsigned int)&WPP_6553bd692b7401dfa7cd038a07ed4bd3_Traceguids,
          (unsigned int)"PENSERVICE_CTabTipProcessInfo::_GetPath",
          (__int64)a2);
      }
      return v5;
    }
    goto LABEL_31;
  }
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
    return v5;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
    goto LABEL_32;
  LastError = GetLastError();
  WPP_SF_sd(
    *((_QWORD *)WPP_GLOBAL_Control + 2),
    16,
    (unsigned int)&WPP_6553bd692b7401dfa7cd038a07ed4bd3_Traceguids,
    (unsigned int)"PENSERVICE_CTabTipProcessInfo::_GetPath",
    LastError);
LABEL_31:
  v16 = WPP_GLOBAL_Control;
LABEL_32:
  if ( v16 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v16 + 2),
      18LL,
      &WPP_6553bd692b7401dfa7cd038a07ed4bd3_Traceguids,
      "PENSERVICE_CTabTipProcessInfo::_GetPath");
  return v5;
}
