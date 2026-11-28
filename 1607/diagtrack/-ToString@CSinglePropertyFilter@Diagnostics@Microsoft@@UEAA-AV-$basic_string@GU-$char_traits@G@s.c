/*
 * XREFs of ?ToString@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800ECCC0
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
__int64 __fastcall Microsoft::Diagnostics::CSinglePropertyFilter::ToString(__int64 a1, __int64 a2)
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
  __int64 v19[6]; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v20[4]; // [rsp+68h] [rbp-9h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v19);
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
                            (Microsoft::Diagnostics::CWideStringStream *)v19,
                            v6,
                            v5);
    Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (_QWORD *)(a1 + 64));
    goto LABEL_8;
  }
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v19,
    L"(S:",
    3uLL);
LABEL_8:
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v19, L"[", 1uLL);
  v8 = *(_QWORD **)(a1 + 104);
  v9 = *(_QWORD **)(a1 + 112);
  while ( v8 != v9 )
  {
    v10 = Microsoft::Diagnostics::CWideStringStream::operator<<(v19, v8);
    v11 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)v10,
            L"[",
            1uLL);
    v12 = Microsoft::Diagnostics::CWideStringStream::operator<<(v11, v8[4]);
    Microsoft::Diagnostics::CWideStringStream::AppendString(v12, L"].", 2uLL);
    v8 += 5;
  }
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v19, L"]", 1uLL);
  if ( (unsigned int)std::wstring::compare(a1 + 128, &pwsz) )
  {
    v13 = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                       (Microsoft::Diagnostics::CWideStringStream *)v19,
                       L"& ",
                       2uLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v13, (_QWORD *)(a1 + 128));
  }
  v14 = v19;
  if ( *(_DWORD *)(a1 + 160) )
  {
    v15 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)v19,
            L" ",
            1uLL);
    v16 = Microsoft::Diagnostics::CWideStringStream::operator<<(v15, *(_DWORD *)(a1 + 160));
    v17 = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(v16, L" ", 1uLL);
    v14 = Microsoft::Diagnostics::CWideStringStream::operator<<(v17, (_QWORD *)(a1 + 168));
  }
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v14, L") ", 2uLL);
  v20[3] = 7LL;
  v20[2] = 0LL;
  LOWORD(v20[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::ConvertOperationToString(*(_DWORD *)(a1 + 200), v20) < 0 )
    std::wstring::assign(v20, &pwsz);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v19, v20);
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v19, L" ", 1uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v19, (_QWORD *)(a1 + 208));
  std::wstring::wstring(a2, v19);
  std::wstring::_Tidy(v20, 1, 0LL);
  std::wstring::_Tidy(v19, 1, 0LL);
  return a2;
}
