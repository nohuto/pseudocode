/*
 * XREFs of ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x1800078A0
 * Callers:
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x1800072A0 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 *     ?Path@CPenProcessInfo@@QEBAPEBGXZ @ 0x1800077F8 (-Path@CPenProcessInfo@@QEBAPEBGXZ.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000EA38 (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000EA84 (--_U@YAPEAX_K@Z.c)
 *     WPP_SF_s @ 0x180021D70 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180021DC4 (WPP_SF_sd.c)
 *     WPP_SF_sS @ 0x180021E80 (WPP_SF_sS.c)
 */

__int64 __fastcall CTabTipProcessInfo::_GetPath(CTabTipProcessInfo *this, WCHAR *a2, unsigned int a3)
{
  unsigned __int64 v3; // r15
  unsigned int v5; // ebp
  DWORD v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // rax
  unsigned __int16 *v9; // rsi
  __int64 v10; // rcx
  WCHAR *v11; // rdi
  unsigned __int64 v12; // rdi
  WCHAR *v13; // rax
  WCHAR *v14; // r14
  int v15; // r8d
  char *v16; // rsi
  WCHAR v17; // cx
  DWORD v18; // eax
  CServiceModule *v20; // rcx
  char LastError; // al
  DWORD Type; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-30h] BYREF
  DWORD cbData; // [rsp+88h] [rbp+20h] BYREF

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
          &WPP_ea396d4ba40c3b84dfcdd314a76cfff6_Traceguids,
          "PENSERVICE_CTabTipProcessInfo::_GetPath");
      }
    }
    else
    {
      if ( *a2 != 34 )
        goto LABEL_13;
      v7 = -1LL;
      do
        ++v7;
      while ( a2[v7] );
      if ( (unsigned int)v7 > 2 && a2[(unsigned int)(v7 - 1)] == 34 )
      {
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
LABEL_13:
        v5 = 1;
        if ( v6 != 2 )
          goto LABEL_31;
        v5 = 0;
        v12 = v3;
        v13 = (WCHAR *)operator new[](saturated_mul(v3, 2uLL));
        v14 = v13;
        if ( !v13 )
          goto LABEL_30;
        v15 = 0;
        if ( v3 - 1 > 0x7FFFFFFE )
          v15 = -2147024809;
        if ( v15 < 0 )
        {
          if ( !(_DWORD)v3 )
            goto LABEL_26;
        }
        else
        {
          v15 = 0;
          if ( !(_DWORD)v3 )
            goto LABEL_36;
          v16 = (char *)((char *)a2 - (char *)v13);
          while ( 2147483646 - v3 + v12 )
          {
            v17 = *(WCHAR *)((char *)v13 + (_QWORD)v16);
            if ( !v17 )
              break;
            *v13++ = v17;
            if ( !--v12 )
              goto LABEL_36;
          }
          if ( !v12 )
          {
LABEL_36:
            --v13;
            v15 = -2147024774;
          }
        }
        *v13 = 0;
LABEL_26:
        if ( !v15 )
        {
          v18 = ExpandEnvironmentStringsW(v14, a2, v3 - 1);
          if ( !v18 || v18 < (unsigned int)v3 )
            v5 = 1;
        }
LABEL_30:
        operator delete[](v14);
      }
    }
LABEL_31:
    RegCloseKey(hKey);
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_sS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          17,
          (unsigned int)&WPP_ea396d4ba40c3b84dfcdd314a76cfff6_Traceguids,
          (unsigned int)"PENSERVICE_CTabTipProcessInfo::_GetPath",
          (__int64)a2);
      }
      return v5;
    }
    goto LABEL_45;
  }
  v20 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
    return v5;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
    goto LABEL_46;
  LastError = GetLastError();
  WPP_SF_sd(
    *((_QWORD *)WPP_GLOBAL_Control + 2),
    16,
    (unsigned int)&WPP_ea396d4ba40c3b84dfcdd314a76cfff6_Traceguids,
    (unsigned int)"PENSERVICE_CTabTipProcessInfo::_GetPath",
    LastError);
LABEL_45:
  v20 = WPP_GLOBAL_Control;
LABEL_46:
  if ( v20 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v20 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v20 + 2),
      18LL,
      &WPP_ea396d4ba40c3b84dfcdd314a76cfff6_Traceguids,
      "PENSERVICE_CTabTipProcessInfo::_GetPath");
  return v5;
}
