/*
 * XREFs of ?ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180104B10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18003AFB8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18003B024 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJW4ComparisonOperator@Filters@34@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800FAD38 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJW4ComparisonOperator@Filters@34@AE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::ToString(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // r8
  const unsigned __int16 *v5; // rdx
  Microsoft::Diagnostics::WideStringStream *v6; // rcx
  char v7; // al
  const unsigned __int16 *v8; // rbx
  struct Microsoft::Diagnostics::WideStringStream *appended; // rax
  __int64 v10; // rbx
  __int64 v11; // r14
  const unsigned __int16 *v12; // rdx
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  Microsoft::Diagnostics::WideStringStream *v14; // rax
  Microsoft::Diagnostics::WideStringStream *v15; // rax
  const unsigned __int16 *v16; // rbx
  Microsoft::Diagnostics::WideStringStream *v17; // rax
  Microsoft::Diagnostics::WideStringStream *v18; // rcx
  Microsoft::Diagnostics::WideStringStream *v19; // rax
  Microsoft::Diagnostics::WideStringStream *v20; // rax
  Microsoft::Diagnostics::WideStringStream *v21; // rax
  const unsigned __int16 *v22; // rdx
  const unsigned __int16 *v23; // rdx
  char v24; // al
  _QWORD *v25; // r14
  _QWORD *i; // rbx
  const unsigned __int16 *v27; // rdi
  _BYTE v29[48]; // [rsp+28h] [rbp-58h] BYREF
  unsigned __int16 *v30[2]; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v31; // [rsp+68h] [rbp-18h]
  unsigned __int64 v32; // [rsp+70h] [rbp-10h]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v29);
  if ( *(_BYTE *)(a1 + 40) )
  {
    v4 = 3LL;
    v5 = L"(S:";
    v6 = (Microsoft::Diagnostics::WideStringStream *)v29;
LABEL_10:
    Microsoft::Diagnostics::WideStringStream::AppendString(v6, v5, v4);
    goto LABEL_11;
  }
  v7 = *(_BYTE *)(a1 + 41);
  if ( !v7 )
  {
    v8 = (const unsigned __int16 *)(a1 + 48);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)v29,
                 L"(T:",
                 3uLL);
    v4 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(a1 + 72) >= 8uLL )
LABEL_8:
      v8 = *(const unsigned __int16 **)v8;
LABEL_9:
    v6 = appended;
    v5 = v8;
    goto LABEL_10;
  }
  if ( v7 == 1 )
  {
    v8 = (const unsigned __int16 *)(a1 + 48);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)v29,
                 L"(D:COUNT(",
                 9uLL);
    v4 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(a1 + 72) >= 8uLL )
      goto LABEL_8;
    goto LABEL_9;
  }
LABEL_11:
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v29, L"[", 1uLL);
  v10 = *(_QWORD *)(a1 + 88);
  v11 = *(_QWORD *)(a1 + 96);
  while ( v10 != v11 )
  {
    v12 = (const unsigned __int16 *)v10;
    if ( *(_QWORD *)(v10 + 24) >= 8uLL )
      v12 = *(const unsigned __int16 **)v10;
    v13 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)v29,
            v12,
            *(_QWORD *)(v10 + 16));
    v14 = Microsoft::Diagnostics::WideStringStream::AppendString(v13, L"[", 1uLL);
    v15 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v14);
    Microsoft::Diagnostics::WideStringStream::AppendString(v15, L"].", 2uLL);
    v10 += 40LL;
  }
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v29, L"]", 1uLL);
  v16 = (const unsigned __int16 *)(a1 + 112);
  if ( *(_QWORD *)(a1 + 128) )
  {
    v17 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)v29,
            L"& ",
            2uLL);
    if ( *(_QWORD *)(a1 + 136) >= 8uLL )
      v16 = *(const unsigned __int16 **)v16;
    Microsoft::Diagnostics::WideStringStream::AppendString(v17, v16, *(_QWORD *)(a1 + 128));
  }
  v18 = (Microsoft::Diagnostics::WideStringStream *)v29;
  if ( *(_DWORD *)(a1 + 144) )
  {
    v19 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)v29,
            L" ",
            1uLL);
    v20 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, *(_DWORD *)(a1 + 144));
    v21 = Microsoft::Diagnostics::WideStringStream::AppendString(v20, L" ", 1uLL);
    v22 = (const unsigned __int16 *)(a1 + 152);
    if ( *(_QWORD *)(a1 + 176) >= 8uLL )
      v22 = *(const unsigned __int16 **)v22;
    v18 = Microsoft::Diagnostics::WideStringStream::AppendString(v21, v22, *(_QWORD *)(a1 + 168));
  }
  Microsoft::Diagnostics::WideStringStream::AppendString(v18, L") ", 2uLL);
  v31 = 0LL;
  v32 = 7LL;
  LOWORD(v30[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 184), (char *)v30) < 0 )
    std::wstring::assign((char *)v30, &word_1801BC754, 0LL);
  v23 = (const unsigned __int16 *)v30;
  if ( v32 >= 8 )
    v23 = v30[0];
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v29, v23, v31);
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v29, L" ", 1uLL);
  v24 = 1;
  v25 = *(_QWORD **)(a1 + 200);
  for ( i = (_QWORD *)*v25; i != v25; i = (_QWORD *)*i )
  {
    v27 = (const unsigned __int16 *)(i + 2);
    if ( !v24 )
      Microsoft::Diagnostics::WideStringStream::AppendString(
        (Microsoft::Diagnostics::WideStringStream *)v29,
        L", ",
        2uLL);
    if ( i[5] >= 8uLL )
      v27 = *(const unsigned __int16 **)v27;
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v29, v27, i[4]);
    v24 = 0;
  }
  std::wstring::wstring(a2);
  std::wstring::_Tidy_deallocate((__int64)v30);
  std::wstring::_Tidy_deallocate((__int64)v29);
  return a2;
}
