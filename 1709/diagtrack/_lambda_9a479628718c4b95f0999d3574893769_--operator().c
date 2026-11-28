/*
 * XREFs of _lambda_9a479628718c4b95f0999d3574893769_::operator() @ 0x18010E640
 * Callers:
 *     std::_Func_impl__lambda_9a479628718c4b95f0999d3574893769__std::allocator_int__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x180111100 (std--_Func_impl__lambda_9a479628718c4b95f0999d3574893769__std--allocator_int__bool__ea_180111100.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180033C44 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z @ 0x18004A208 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall lambda_9a479628718c4b95f0999d3574893769_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  char *v5; // r9
  char *v6; // r8
  void **v7; // rax
  _OWORD *FullFilePath; // rax
  const WCHAR *v9; // rdx
  bool v10; // bl
  signed int LastError; // eax
  unsigned int v12; // ecx
  const WCHAR *v13; // rdx
  const WCHAR *v14; // rdx
  const WCHAR *v15; // rdx
  _OWORD *v16; // rax
  const WCHAR *v17; // rdx
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  LPCWSTR lpNewFileName_8[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v22; // [rsp+50h] [rbp-B8h]
  _OWORD v23[2]; // [rsp+60h] [rbp-A8h] BYREF
  void *v24[5]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v26[16]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v27[16]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v28[16]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v29[16]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v30[16]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v31; // [rsp+118h] [rbp+10h]
  __int64 v32; // [rsp+120h] [rbp+18h]

  std::wstring::wstring((char *)v24, (_WORD *)(a2 + 120));
  v5 = *(char **)a1;
  v6 = *(char **)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 24LL) >= 8uLL )
    v6 = *(char **)v5;
  v7 = std::wstring::insert(v24, v4, v6, *((_QWORD *)v5 + 2));
  v22 = 0LL;
  *(_OWORD *)lpNewFileName_8 = *(_OWORD *)v7;
  v22 = *((_OWORD *)v7 + 1);
  v7[2] = 0LL;
  v7[3] = (void *)7;
  *(_WORD *)v7 = 0;
  std::wstring::_Tidy_deallocate((__int64)v24);
  FullFilePath = AutoFindFile::getFullFilePath(a2, v23);
  v9 = (const WCHAR *)lpNewFileName_8;
  if ( *((_QWORD *)&v22 + 1) >= 8uLL )
    v9 = lpNewFileName_8[0];
  if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
    FullFilePath = *(_OWORD **)FullFilePath;
  v10 = !MoveFileW((LPCWSTR)FullFilePath, v9);
  std::wstring::_Tidy_deallocate((__int64)v23);
  if ( v10 )
  {
    LastError = GetLastError();
    v12 = LastError;
    if ( LastError > 0 )
      v12 = (unsigned __int16)LastError | 0x80070000;
    **(_DWORD **)(a1 + 8) = v12;
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
    {
      v13 = *(const WCHAR **)(a1 + 16);
      if ( *((_QWORD *)v13 + 3) >= 8uLL )
        v13 = *(const WCHAR **)v13;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, v13);
      v14 = *(const WCHAR **)a1;
      if ( *(_QWORD *)(*(_QWORD *)a1 + 24LL) >= 8uLL )
        v14 = *(const WCHAR **)v14;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v14);
      v15 = *(const WCHAR **)(a1 + 24);
      if ( *((_QWORD *)v15 + 3) >= 8uLL )
        v15 = *(const WCHAR **)v15;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, v15);
      v16 = AutoFindFile::getFullFilePath(a2, v23);
      if ( *((_QWORD *)v16 + 3) >= 8uLL )
        v16 = *(_OWORD **)v16;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, (LPCWSTR)v16);
      v17 = (const WCHAR *)lpNewFileName_8;
      if ( *((_QWORD *)&v22 + 1) >= 8uLL )
        v17 = lpNewFileName_8[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, v17);
      v31 = *(_QWORD *)(a1 + 8);
      v32 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E83D1, v18, v19, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
      std::wstring::_Tidy_deallocate((__int64)v23);
    }
  }
  std::wstring::_Tidy_deallocate((__int64)lpNewFileName_8);
  return 1;
}
