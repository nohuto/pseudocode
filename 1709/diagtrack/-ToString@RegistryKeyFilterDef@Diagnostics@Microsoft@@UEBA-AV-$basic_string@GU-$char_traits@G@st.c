/*
 * XREFs of ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801022A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180095BC8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B9C74 (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@GU-$char_tr.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x1800BC290 (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJW4ComparisonOperator@Filters@34@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800FAD38 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJW4ComparisonOperator@Filters@34@AE.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::ToString(__int64 a1, __int64 a2)
{
  char *StringFromHive; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  const unsigned __int16 *v7; // rdx
  const unsigned __int16 *v8; // rdi
  Microsoft::Diagnostics::WideStringStream *v9; // rax
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  const unsigned __int16 *v12; // rdx
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  const unsigned __int16 *v14; // rdx
  char v15; // al
  _QWORD *v16; // r14
  _QWORD *i; // rbx
  const unsigned __int16 *v18; // rdi
  unsigned __int16 *v20[2]; // [rsp+30h] [rbp-31h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-21h]
  unsigned __int64 v22; // [rsp+48h] [rbp-19h]
  unsigned __int16 *v23[2]; // [rsp+50h] [rbp-11h] BYREF
  unsigned __int64 v24; // [rsp+60h] [rbp-1h]
  unsigned __int64 v25; // [rsp+68h] [rbp+7h]
  _BYTE v26[48]; // [rsp+70h] [rbp+Fh] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v26);
  StringFromHive = Microsoft::Diagnostics::Utils::Xml::GetStringFromHive((char *)v20, *(_QWORD *)(a1 + 40), 0);
  v5 = *((_QWORD *)StringFromHive + 2);
  if ( *((_QWORD *)StringFromHive + 3) >= 8uLL )
    StringFromHive = *(char **)StringFromHive;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)v26,
               (const unsigned __int16 *)StringFromHive,
               v5);
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
  std::wstring::_Tidy_deallocate((__int64)v20);
  v7 = (const unsigned __int16 *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 72) >= 8uLL )
    v7 = *(const unsigned __int16 **)v7;
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)v26,
    v7,
    *(_QWORD *)(a1 + 64));
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v26, L" ", 1uLL);
  v8 = (const unsigned __int16 *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 96) )
  {
    v21 = 0LL;
    v22 = 7LL;
    LOWORD(v20[0]) = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(*(_DWORD *)(a1 + 112), (char *)v20);
    v9 = Microsoft::Diagnostics::WideStringStream::AppendString(
           (Microsoft::Diagnostics::WideStringStream *)v26,
           L"[",
           1uLL);
    if ( *(_QWORD *)(a1 + 104) >= 8uLL )
      v8 = *(const unsigned __int16 **)v8;
    v10 = Microsoft::Diagnostics::WideStringStream::AppendString(v9, v8, *(_QWORD *)(a1 + 96));
    v11 = Microsoft::Diagnostics::WideStringStream::AppendString(v10, L" : ", 3uLL);
    v12 = (const unsigned __int16 *)v20;
    if ( v22 >= 8 )
      v12 = v20[0];
    v13 = Microsoft::Diagnostics::WideStringStream::AppendString(v11, v12, v21);
    Microsoft::Diagnostics::WideStringStream::AppendString(v13, L"] ", 2uLL);
    std::wstring::_Tidy_deallocate((__int64)v20);
  }
  if ( *(_BYTE *)(a1 + 184) )
    Microsoft::Diagnostics::WideStringStream::operator<<((Microsoft::Diagnostics::WideStringStream *)v26, 1u);
  v24 = 0LL;
  v25 = 7LL;
  LOWORD(v23[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 116), (char *)v23) < 0 )
    std::wstring::assign((char *)v23, &word_1801BC754, 0LL);
  v14 = (const unsigned __int16 *)v23;
  if ( v25 >= 8 )
    v14 = v23[0];
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v26, v14, v24);
  if ( (unsigned int)(*(_DWORD *)(a1 + 116) - 11) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v26, L" ", 1uLL);
    v15 = 1;
    v16 = *(_QWORD **)(a1 + 128);
    for ( i = (_QWORD *)*v16; i != v16; i = (_QWORD *)*i )
    {
      v18 = (const unsigned __int16 *)(i + 2);
      if ( !v15 )
        Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)v26,
          L", ",
          2uLL);
      if ( i[5] >= 8uLL )
        v18 = *(const unsigned __int16 **)v18;
      Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v26, v18, i[4]);
      v15 = 0;
    }
  }
  std::wstring::wstring(a2);
  std::wstring::_Tidy_deallocate((__int64)v23);
  std::wstring::_Tidy_deallocate((__int64)v26);
  return a2;
}
