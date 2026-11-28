/*
 * XREFs of ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18006F218
 * Callers:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x180098210 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 * Callees:
 *     SHRegOpenKeyMergeWow64 @ 0x18006CB08 (SHRegOpenKeyMergeWow64.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x1800ABFB0 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInse.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D2530 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180108914 (__report_rangecheckfailure.c)
 */

int __fastcall _EnumerateBrowserApps(struct CSimpleCaseInsensitiveOrdinalStringArray *a1)
{
  int result; // eax
  unsigned int v2; // r14d
  HKEY *v3; // rcx
  unsigned int v4; // r13d
  HKEY v5; // rdi
  DWORD v6; // r12d
  LSTATUS v7; // eax
  __int64 v8; // r8
  int v9; // ebx
  unsigned __int64 v10; // rax
  bool v11; // di
  const WCHAR **v12; // r15
  const WCHAR *v13; // r8
  const WCHAR *v14; // rdx
  LSTATUS ValueW; // eax
  signed int v16; // edi
  struct CSimpleCaseInsensitiveOrdinalStringArray *v17; // rsi
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r9
  __int64 v21; // rdx
  void *v22; // rdi
  _QWORD *v23; // r8
  int v24[2]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY v25; // [rsp+50h] [rbp-B8h]
  char *v26; // [rsp+58h] [rbp-B0h]
  struct CSimpleCaseInsensitiveOrdinalStringArray *v27; // [rsp+60h] [rbp-A8h]
  LPVOID pv; // [rsp+68h] [rbp-A0h]
  HKEY hkey; // [rsp+70h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-90h] BYREF
  DWORD cbData; // [rsp+80h] [rbp-88h] BYREF
  DWORD cchValueName; // [rsp+84h] [rbp-84h] BYREF
  DWORD Type; // [rsp+88h] [rbp-80h] BYREF
  DWORD pcbData[3]; // [rsp+8Ch] [rbp-7Ch] BYREF
  _WORD pvData[40]; // [rsp+98h] [rbp-70h] BYREF
  BYTE Data[2]; // [rsp+E8h] [rbp-20h] BYREF
  WCHAR ValueName[264]; // [rsp+2F8h] [rbp+1F0h] BYREF

  v27 = a1;
  result = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
             a1,
             2LL);
  v2 = 0;
  if ( result < 0 )
    return result;
  v3 = (HKEY *)&unk_180557B98;
  v4 = 0;
  v26 = (char *)&unk_180557B98;
  do
  {
    if ( v4 >= 2 )
      return result;
    v5 = *v3;
    v25 = v5;
    result = RegOpenKeyExW(v5, L"Software\\RegisteredApplications", 0, 0x20019u, &hKey);
    if ( result > 0 )
      result = (unsigned __int16)result | 0x80070000;
    if ( result == -2147024894 || result == -2147024891 )
    {
      result = 0;
      goto LABEL_30;
    }
    if ( result < 0 )
      goto LABEL_30;
    v6 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        cchValueName = 260;
        cbData = 518;
        v7 = RegEnumValueW(hKey, v6, ValueName, &cchValueName, 0LL, &Type, Data, &cbData);
        v9 = v7;
        if ( v7 > 0 )
          v9 = (unsigned __int16)v7 | 0x80070000;
        ++v6;
        if ( v9 < 0 || Type != 1 )
        {
          if ( v9 == -2147024662 )
            v9 = 0;
          goto LABEL_27;
        }
        v10 = cbData & 0xFFFFFFFE;
        if ( v10 >= 0x208 )
          _report_rangecheckfailure();
        *(_WORD *)&Data[v10] = 0;
        if ( (int)SHRegOpenKeyMergeWow64(v5, (LPCWSTR)Data, v8, &hkey) >= 0 )
        {
          v11 = 1;
          v12 = (const WCHAR **)&c_rgszBrowserExts;
          do
          {
            if ( v2 >= 2 )
              break;
            v13 = *v12;
            if ( *v12 )
            {
              v14 = L"FileAssociations";
              if ( *v13 == 46 )
                continue;
            }
            v14 = L"UrlAssociations";
            pcbData[0] = 78;
            ValueW = RegGetValueW(hkey, v14, v13, 2u, 0LL, pvData, pcbData);
            v16 = ValueW;
            if ( ValueW )
            {
              pvData[0] = 0;
              if ( ValueW > 0 )
                v16 = (unsigned __int16)ValueW | 0x80070000;
            }
            ++v2;
            ++v12;
            v11 = v16 >= 0;
          }
          while ( v11 );
          v17 = v27;
          v2 = 0;
          if ( v11 && (int)SHRegGetBOOLWithREGSAM(hkey, 0LL, L"Hidden", 0, v24) >= 0 && v24[0] )
            v11 = 0;
          RegCloseKey(hkey);
          if ( v11 )
            break;
        }
LABEL_27:
        v5 = v25;
        if ( v9 < 0 )
          goto LABEL_28;
      }
      v20 = -1LL;
      do
        ++v20;
      while ( ValueName[v20] );
      v9 = _AllocStringWorker<CTCoAllocPolicy>(v19, v18, (unsigned int)ValueName, v20);
      if ( v9 < 0 )
        break;
      v21 = *((_QWORD *)v17 + 1);
      v9 = 0;
      v22 = pv;
      if ( v21 != *((_QWORD *)v17 + 3)
        || (v9 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                   v17,
                   v21 + 1),
            v9 >= 0) )
      {
        v23 = (_QWORD *)(*(_QWORD *)v17 + 8 * (*((_QWORD *)v17 + 1))++);
        if ( v23 )
          *v23 = v22;
      }
      if ( v9 < 0 )
      {
        CoTaskMemFree(v22);
        goto LABEL_27;
      }
      v5 = v25;
    }
LABEL_28:
    RegCloseKey(hKey);
    result = 0;
    if ( v9 != -2147024637 )
      result = v9;
LABEL_30:
    ++v4;
    v3 = (HKEY *)(v26 + 8);
    v26 += 8;
  }
  while ( result >= 0 );
  return result;
}
