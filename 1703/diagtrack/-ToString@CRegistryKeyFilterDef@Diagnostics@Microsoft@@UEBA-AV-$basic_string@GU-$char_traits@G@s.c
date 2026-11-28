/*
 * XREFs of ?ToString@CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18013EA10
 * Callers:
 *     <none>
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18003450C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJW4ComparisonOperator@Filters@34@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180136B78 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJW4ComparisonOperator@Filters@34@AE.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18013CF64 (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@GU-$char_tr.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x18013D73C (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 */

// Hidden C++ exception states: #wind=4
const void **__fastcall Microsoft::Diagnostics::CRegistryKeyFilterDef::ToString(__int64 a1, const void **a2)
{
  const void **StringFromHive; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  unsigned __int16 *v7; // rdx
  unsigned __int16 *v8; // rbx
  Microsoft::Diagnostics::CWideStringStream *v9; // rax
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  unsigned __int16 *v12; // rdx
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  unsigned __int16 *v14; // rdx
  char v15; // al
  _QWORD *v16; // rbx
  _QWORD *v17; // rdi
  unsigned __int16 *v18; // rsi
  unsigned __int16 *v20[2]; // [rsp+38h] [rbp-39h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-29h]
  unsigned __int64 v22; // [rsp+50h] [rbp-21h]
  char Src[16]; // [rsp+58h] [rbp-19h] BYREF
  unsigned __int64 v24; // [rsp+68h] [rbp-9h]
  unsigned __int64 v25; // [rsp+70h] [rbp-1h]
  const void *v26[6]; // [rsp+78h] [rbp+7h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v26);
  StringFromHive = Microsoft::Diagnostics::Utils::Xml::GetStringFromHive((const void **)v20, *(_QWORD *)(a1 + 40), 0);
  v5 = (unsigned __int64)StringFromHive[2];
  if ( (unsigned __int64)StringFromHive[3] >= 8 )
    StringFromHive = (const void **)*StringFromHive;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v26,
               (unsigned __int16 *)StringFromHive,
               v5);
  Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
  std::wstring::_Tidy_deallocate_only((__int64)v20);
  v7 = (unsigned __int16 *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 72) >= 8uLL )
    v7 = *(unsigned __int16 **)v7;
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v26,
    v7,
    *(_QWORD *)(a1 + 64));
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v26, L" ", 1uLL);
  v8 = (unsigned __int16 *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 96) )
  {
    v21 = 0LL;
    v22 = 7LL;
    LOWORD(v20[0]) = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(*(_DWORD *)(a1 + 112), (char *)v20);
    v9 = Microsoft::Diagnostics::CWideStringStream::AppendString(
           (Microsoft::Diagnostics::CWideStringStream *)v26,
           L"[",
           1uLL);
    if ( *(_QWORD *)(a1 + 104) >= 8uLL )
      v8 = *(unsigned __int16 **)v8;
    v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(v9, v8, *(_QWORD *)(a1 + 96));
    v11 = Microsoft::Diagnostics::CWideStringStream::AppendString(v10, L" : ", 3uLL);
    v12 = (unsigned __int16 *)v20;
    if ( v22 >= 8 )
      v12 = v20[0];
    v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(v11, v12, v21);
    Microsoft::Diagnostics::CWideStringStream::AppendString(v13, L"] ", 2uLL);
    std::wstring::_Tidy_deallocate_only((__int64)v20);
  }
  if ( *(_BYTE *)(a1 + 184) )
    Microsoft::Diagnostics::CWideStringStream::operator<<((Microsoft::Diagnostics::CWideStringStream *)v26);
  v24 = 0LL;
  v25 = 7LL;
  *(_WORD *)Src = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 116), Src) < 0 )
    std::wstring::assign(Src, (char *)&pwsz, 0LL);
  v14 = (unsigned __int16 *)Src;
  if ( v25 >= 8 )
    v14 = *(unsigned __int16 **)Src;
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v26, v14, v24);
  if ( (unsigned int)(*(_DWORD *)(a1 + 116) - 11) > 1 )
  {
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v26,
      L" ",
      1uLL);
    v15 = 1;
    v16 = *(_QWORD **)(a1 + 128);
    v17 = v16;
    while ( 1 )
    {
      v16 = (_QWORD *)*v16;
      if ( v16 == v17 )
        break;
      v18 = (unsigned __int16 *)(v16 + 2);
      if ( !v15 )
        Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v26,
          L", ",
          2uLL);
      if ( v16[5] >= 8uLL )
        v18 = *(unsigned __int16 **)v18;
      Microsoft::Diagnostics::CWideStringStream::AppendString(
        (Microsoft::Diagnostics::CWideStringStream *)v26,
        v18,
        v16[4]);
      v15 = 0;
    }
  }
  std::wstring::wstring(a2, v26);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::_Tidy_deallocate_only((__int64)v26);
  return a2;
}
