/*
 * XREFs of ?ToString@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E58A0
 * Callers:
 *     <none>
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x18002D79C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18009F19C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800E318C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E3370 (-ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV-$ba.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CDualPropertyFilter::ToString(__int64 a1, __int64 a2)
{
  char v4; // al
  unsigned __int64 v5; // r8
  const unsigned __int16 *v6; // rdx
  __int64 *appended; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  __int64 *v10; // rax
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  Microsoft::Diagnostics::CWideStringStream *v12; // rax
  __int64 *v13; // rax
  __int64 *v14; // rcx
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  Microsoft::Diagnostics::CWideStringStream *v16; // rax
  __int64 *v17; // rax
  char v18; // al
  unsigned __int64 v19; // r8
  const unsigned __int16 *v20; // rdx
  __int64 *v21; // rax
  _QWORD *v22; // rbx
  _QWORD *v23; // rdi
  __int64 *v24; // rax
  Microsoft::Diagnostics::CWideStringStream *v25; // rax
  Microsoft::Diagnostics::CWideStringStream *v26; // rax
  __int64 *v27; // rax
  __int64 *v28; // rcx
  Microsoft::Diagnostics::CWideStringStream *v29; // rax
  Microsoft::Diagnostics::CWideStringStream *v30; // rax
  __int64 *v31; // rax
  __int64 v33[6]; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v34[4]; // [rsp+68h] [rbp-9h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v33);
  if ( !*(_BYTE *)(a1 + 56) )
  {
    v4 = *(_BYTE *)(a1 + 57);
    if ( v4 )
    {
      if ( v4 != 1 )
        goto LABEL_8;
      v5 = 9LL;
      v6 = L"(D:COUNT(";
    }
    else
    {
      v5 = 3LL;
      v6 = L"(T:";
    }
    appended = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                            (Microsoft::Diagnostics::CWideStringStream *)v33,
                            v6,
                            v5);
    Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (_QWORD *)(a1 + 64));
    goto LABEL_8;
  }
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v33,
    L"(S:",
    3uLL);
LABEL_8:
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v33, L"[", 1uLL);
  v8 = *(_QWORD **)(a1 + 104);
  v9 = *(_QWORD **)(a1 + 112);
  while ( v8 != v9 )
  {
    v10 = Microsoft::Diagnostics::CWideStringStream::operator<<(v33, v8);
    v11 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)v10,
            L"[",
            1uLL);
    v12 = Microsoft::Diagnostics::CWideStringStream::operator<<(v11, v8[4]);
    Microsoft::Diagnostics::CWideStringStream::AppendString(v12, L"].", 2uLL);
    v8 += 5;
  }
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v33, L"]", 1uLL);
  if ( (unsigned int)std::wstring::compare(a1 + 128, &pwsz) )
  {
    v13 = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                       (Microsoft::Diagnostics::CWideStringStream *)v33,
                       L"& ",
                       2uLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v13, (_QWORD *)(a1 + 128));
  }
  v14 = v33;
  if ( *(_DWORD *)(a1 + 160) )
  {
    v15 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)v33,
            L" ",
            1uLL);
    v16 = Microsoft::Diagnostics::CWideStringStream::operator<<(v15, *(_DWORD *)(a1 + 160));
    v17 = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(v16, L" ", 1uLL);
    v14 = Microsoft::Diagnostics::CWideStringStream::operator<<(v17, (_QWORD *)(a1 + 168));
  }
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v14, L") ", 2uLL);
  v34[3] = 7LL;
  v34[2] = 0LL;
  LOWORD(v34[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::ConvertOperationToString(*(_DWORD *)(a1 + 200), v34) < 0 )
    std::wstring::assign(v34, &pwsz);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v33, v34);
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v33, L" ", 1uLL);
  if ( !*(_BYTE *)(a1 + 204) )
  {
    v18 = *(_BYTE *)(a1 + 205);
    if ( v18 )
    {
      if ( v18 != 1 )
        goto LABEL_24;
      v19 = 9LL;
      v20 = L"(D:COUNT(";
    }
    else
    {
      v19 = 3LL;
      v20 = L"(T:";
    }
    v21 = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                       (Microsoft::Diagnostics::CWideStringStream *)v33,
                       v20,
                       v19);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v21, (_QWORD *)(a1 + 208));
    goto LABEL_24;
  }
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v33,
    L"(S:",
    3uLL);
LABEL_24:
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v33, L"[", 1uLL);
  v22 = *(_QWORD **)(a1 + 248);
  v23 = *(_QWORD **)(a1 + 256);
  while ( v22 != v23 )
  {
    v24 = Microsoft::Diagnostics::CWideStringStream::operator<<(v33, v22);
    v25 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)v24,
            L"[",
            1uLL);
    v26 = Microsoft::Diagnostics::CWideStringStream::operator<<(v25, v22[4]);
    Microsoft::Diagnostics::CWideStringStream::AppendString(v26, L"].", 2uLL);
    v22 += 5;
  }
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v33, L"]", 1uLL);
  if ( (unsigned int)std::wstring::compare(a1 + 272, &pwsz) )
  {
    v27 = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                       (Microsoft::Diagnostics::CWideStringStream *)v33,
                       L"& ",
                       2uLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v27, (_QWORD *)(a1 + 272));
  }
  v28 = v33;
  if ( *(_DWORD *)(a1 + 304) )
  {
    v29 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)v33,
            L" ",
            1uLL);
    v30 = Microsoft::Diagnostics::CWideStringStream::operator<<(v29, *(_DWORD *)(a1 + 304));
    v31 = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(v30, L" ", 1uLL);
    v28 = Microsoft::Diagnostics::CWideStringStream::operator<<(v31, (_QWORD *)(a1 + 312));
  }
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v28, L")", 1uLL);
  std::wstring::wstring(a2, v33);
  std::wstring::_Tidy(v34, 1, 0LL);
  std::wstring::_Tidy(v33, 1, 0LL);
  return a2;
}
