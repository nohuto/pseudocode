/*
 * XREFs of ?ToString@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E1AE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180088560 (-ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV-$ba.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180088B50 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x180088B90 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG@Z @ 0x1800DEE28 (--$-9GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CSinglePropertyFilter::ToString(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v4; // r8
  unsigned __int16 *v5; // rdx
  Microsoft::Diagnostics::CWideStringStream *v6; // rcx
  char v7; // al
  unsigned __int64 v8; // r8
  unsigned __int16 *v9; // rdx
  unsigned __int16 *v10; // rbx
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  __int64 v12; // rbx
  __int64 v13; // rdi
  unsigned __int16 *v14; // rdx
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  Microsoft::Diagnostics::CWideStringStream *v16; // rax
  Microsoft::Diagnostics::CWideStringStream *v17; // rax
  unsigned __int16 *v18; // rbx
  Microsoft::Diagnostics::CWideStringStream *v19; // rax
  Microsoft::Diagnostics::CWideStringStream *v20; // rcx
  Microsoft::Diagnostics::CWideStringStream *v21; // rax
  Microsoft::Diagnostics::CWideStringStream *v22; // rax
  Microsoft::Diagnostics::CWideStringStream *v23; // rax
  unsigned __int16 *v24; // rdx
  unsigned __int16 *v25; // rdx
  unsigned __int16 *v26; // rdx
  void *Src[6]; // [rsp+38h] [rbp-39h] BYREF
  unsigned __int16 *v29[2]; // [rsp+68h] [rbp-9h] BYREF
  unsigned __int64 v30; // [rsp+78h] [rbp+7h]
  unsigned __int64 v31; // [rsp+80h] [rbp+Fh]

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
  if ( *(_BYTE *)(a1 + 56) )
  {
    v4 = 3LL;
    v5 = L"(S:";
    v6 = (Microsoft::Diagnostics::CWideStringStream *)Src;
LABEL_10:
    Microsoft::Diagnostics::CWideStringStream::AppendString(v6, v5, v4);
    goto LABEL_11;
  }
  v7 = *(_BYTE *)(a1 + 57);
  if ( !v7 )
  {
    v8 = 3LL;
    v9 = L"(T:";
    goto LABEL_7;
  }
  if ( v7 == 1 )
  {
    v8 = 9LL;
    v9 = L"(D:COUNT(";
LABEL_7:
    v10 = (unsigned __int16 *)(a1 + 64);
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)Src,
                 v9,
                 v8);
    v4 = *(_QWORD *)(a1 + 80);
    if ( *(_QWORD *)(a1 + 88) >= 8uLL )
      v10 = *(unsigned __int16 **)v10;
    v6 = appended;
    v5 = v10;
    goto LABEL_10;
  }
LABEL_11:
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, L"[", 1uLL);
  v12 = *(_QWORD *)(a1 + 104);
  v13 = *(_QWORD *)(a1 + 112);
  while ( v12 != v13 )
  {
    if ( *(_QWORD *)(v12 + 24) < 8uLL )
      v14 = (unsigned __int16 *)v12;
    else
      v14 = *(unsigned __int16 **)v12;
    v15 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)Src,
            v14,
            *(_QWORD *)(v12 + 16));
    v16 = Microsoft::Diagnostics::CWideStringStream::AppendString(v15, L"[", 1uLL);
    v17 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v16);
    Microsoft::Diagnostics::CWideStringStream::AppendString(v17, L"].", 2uLL);
    v12 += 40LL;
  }
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, L"]", 1uLL);
  v18 = (unsigned __int16 *)(a1 + 128);
  if ( std::operator!=<unsigned short>(a1 + 128) )
  {
    v19 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)Src,
            L"& ",
            2uLL);
    if ( *(_QWORD *)(a1 + 152) >= 8uLL )
      v18 = *(unsigned __int16 **)v18;
    Microsoft::Diagnostics::CWideStringStream::AppendString(v19, v18, *(_QWORD *)(a1 + 144));
  }
  v20 = (Microsoft::Diagnostics::CWideStringStream *)Src;
  if ( *(_DWORD *)(a1 + 160) )
  {
    v21 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)Src,
            L" ",
            1uLL);
    v22 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v21);
    v23 = Microsoft::Diagnostics::CWideStringStream::AppendString(v22, L" ", 1uLL);
    v24 = (unsigned __int16 *)(a1 + 168);
    if ( *(_QWORD *)(a1 + 192) >= 8uLL )
      v24 = *(unsigned __int16 **)v24;
    v20 = Microsoft::Diagnostics::CWideStringStream::AppendString(v23, v24, *(_QWORD *)(a1 + 184));
  }
  Microsoft::Diagnostics::CWideStringStream::AppendString(v20, L") ", 2uLL);
  v31 = 7LL;
  v30 = 0LL;
  LOWORD(v29[0]) = 0;
  Microsoft::Diagnostics::Utils::ConvertOperationToString(*(_DWORD *)(a1 + 200), v29);
  v25 = (unsigned __int16 *)v29;
  if ( v31 >= 8 )
    v25 = v29[0];
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, v25, v30);
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, L" ", 1uLL);
  v26 = (unsigned __int16 *)(a1 + 208);
  if ( *(_QWORD *)(a1 + 232) >= 8uLL )
    v26 = *(unsigned __int16 **)v26;
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)Src,
    v26,
    *(_QWORD *)(a1 + 224));
  std::wstring::wstring(a2, Src);
  std::wstring::_Tidy((void **)v29, 1, 0LL);
  std::wstring::_Tidy(Src, 1, 0LL);
  return a2;
}
