/*
 * XREFs of ?ToString@CDualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801395D0
 * Callers:
 *     <none>
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800343DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800D2B14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJW4ComparisonOperator@Filters@34@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180136B78 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJW4ComparisonOperator@Filters@34@AE.c)
 */

// Hidden C++ exception states: #wind=2
const void **__fastcall Microsoft::Diagnostics::CDualPropertyFilterDef::ToString(__int64 a1, const void **a2)
{
  unsigned __int64 v4; // r8
  unsigned __int16 *v5; // rdx
  Microsoft::Diagnostics::CWideStringStream *v6; // rcx
  char v7; // al
  unsigned __int16 *v8; // rbx
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  unsigned __int16 *v12; // rdx
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  Microsoft::Diagnostics::CWideStringStream *v14; // rax
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  unsigned __int16 *v16; // rbx
  Microsoft::Diagnostics::CWideStringStream *v17; // rax
  Microsoft::Diagnostics::CWideStringStream *v18; // rcx
  Microsoft::Diagnostics::CWideStringStream *v19; // rax
  Microsoft::Diagnostics::CWideStringStream *v20; // rax
  Microsoft::Diagnostics::CWideStringStream *v21; // rax
  unsigned __int16 *v22; // rdx
  unsigned __int16 *v23; // rdx
  unsigned __int64 v24; // r8
  unsigned __int16 *v25; // rdx
  Microsoft::Diagnostics::CWideStringStream *v26; // rcx
  char v27; // al
  unsigned __int16 *v28; // rbx
  struct Microsoft::Diagnostics::CWideStringStream *v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rdi
  unsigned __int16 *v32; // rdx
  Microsoft::Diagnostics::CWideStringStream *v33; // rax
  Microsoft::Diagnostics::CWideStringStream *v34; // rax
  Microsoft::Diagnostics::CWideStringStream *v35; // rax
  unsigned __int16 *v36; // rbx
  Microsoft::Diagnostics::CWideStringStream *v37; // rax
  Microsoft::Diagnostics::CWideStringStream *v38; // rcx
  Microsoft::Diagnostics::CWideStringStream *v39; // rax
  Microsoft::Diagnostics::CWideStringStream *v40; // rax
  Microsoft::Diagnostics::CWideStringStream *v41; // rax
  unsigned __int16 *v42; // rdx
  const void *v44[6]; // [rsp+30h] [rbp-29h] BYREF
  char Src[16]; // [rsp+60h] [rbp+7h] BYREF
  unsigned __int64 v46; // [rsp+70h] [rbp+17h]
  unsigned __int64 v47; // [rsp+78h] [rbp+1Fh]

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v44);
  if ( *(_BYTE *)(a1 + 40) )
  {
    v4 = 3LL;
    v5 = L"(S:";
    v6 = (Microsoft::Diagnostics::CWideStringStream *)v44;
LABEL_10:
    Microsoft::Diagnostics::CWideStringStream::AppendString(v6, v5, v4);
    goto LABEL_11;
  }
  v7 = *(_BYTE *)(a1 + 41);
  if ( !v7 )
  {
    v8 = (unsigned __int16 *)(a1 + 48);
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)v44,
                 L"(T:",
                 3uLL);
    v4 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(a1 + 72) >= 8uLL )
LABEL_8:
      v8 = *(unsigned __int16 **)v8;
LABEL_9:
    v6 = appended;
    v5 = v8;
    goto LABEL_10;
  }
  if ( v7 == 1 )
  {
    v8 = (unsigned __int16 *)(a1 + 48);
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)v44,
                 L"(D:COUNT(",
                 9uLL);
    v4 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(a1 + 72) >= 8uLL )
      goto LABEL_8;
    goto LABEL_9;
  }
LABEL_11:
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v44, L"[", 1uLL);
  v10 = *(_QWORD *)(a1 + 88);
  v11 = *(_QWORD *)(a1 + 96);
  while ( v10 != v11 )
  {
    if ( *(_QWORD *)(v10 + 24) < 8uLL )
      v12 = (unsigned __int16 *)v10;
    else
      v12 = *(unsigned __int16 **)v10;
    v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)v44,
            v12,
            *(_QWORD *)(v10 + 16));
    v14 = Microsoft::Diagnostics::CWideStringStream::AppendString(v13, L"[", 1uLL);
    v15 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v14);
    Microsoft::Diagnostics::CWideStringStream::AppendString(v15, L"].", 2uLL);
    v10 += 40LL;
  }
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v44, L"]", 1uLL);
  v16 = (unsigned __int16 *)(a1 + 112);
  if ( *(_QWORD *)(a1 + 128) )
  {
    v17 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)v44,
            L"& ",
            2uLL);
    if ( *(_QWORD *)(a1 + 136) >= 8uLL )
      v16 = *(unsigned __int16 **)v16;
    Microsoft::Diagnostics::CWideStringStream::AppendString(v17, v16, *(_QWORD *)(a1 + 128));
  }
  v18 = (Microsoft::Diagnostics::CWideStringStream *)v44;
  if ( *(_DWORD *)(a1 + 144) )
  {
    v19 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)v44,
            L" ",
            1uLL);
    v20 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v19);
    v21 = Microsoft::Diagnostics::CWideStringStream::AppendString(v20, L" ", 1uLL);
    v22 = (unsigned __int16 *)(a1 + 152);
    if ( *(_QWORD *)(a1 + 176) >= 8uLL )
      v22 = *(unsigned __int16 **)v22;
    v18 = Microsoft::Diagnostics::CWideStringStream::AppendString(v21, v22, *(_QWORD *)(a1 + 168));
  }
  Microsoft::Diagnostics::CWideStringStream::AppendString(v18, L") ", 2uLL);
  v46 = 0LL;
  v47 = 7LL;
  *(_WORD *)Src = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 188), Src) < 0 )
    std::wstring::assign(Src, (char *)&pwsz, 0LL);
  v23 = (unsigned __int16 *)Src;
  if ( v47 >= 8 )
    v23 = *(unsigned __int16 **)Src;
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v44, v23, v46);
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v44, L" ", 1uLL);
  if ( *(_BYTE *)(a1 + 192) )
  {
    v24 = 3LL;
    v25 = L"(S:";
    v26 = (Microsoft::Diagnostics::CWideStringStream *)v44;
LABEL_38:
    Microsoft::Diagnostics::CWideStringStream::AppendString(v26, v25, v24);
    goto LABEL_39;
  }
  v27 = *(_BYTE *)(a1 + 193);
  if ( !v27 )
  {
    v28 = (unsigned __int16 *)(a1 + 200);
    v29 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)v44,
            L"(T:",
            3uLL);
    v24 = *(_QWORD *)(a1 + 216);
    if ( *(_QWORD *)(a1 + 224) >= 8uLL )
LABEL_36:
      v28 = *(unsigned __int16 **)v28;
LABEL_37:
    v26 = v29;
    v25 = v28;
    goto LABEL_38;
  }
  if ( v27 == 1 )
  {
    v28 = (unsigned __int16 *)(a1 + 200);
    v29 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)v44,
            L"(D:COUNT(",
            9uLL);
    v24 = *(_QWORD *)(a1 + 216);
    if ( *(_QWORD *)(a1 + 224) >= 8uLL )
      goto LABEL_36;
    goto LABEL_37;
  }
LABEL_39:
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v44, L"[", 1uLL);
  v30 = *(_QWORD *)(a1 + 240);
  v31 = *(_QWORD *)(a1 + 248);
  while ( v30 != v31 )
  {
    if ( *(_QWORD *)(v30 + 24) < 8uLL )
      v32 = (unsigned __int16 *)v30;
    else
      v32 = *(unsigned __int16 **)v30;
    v33 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)v44,
            v32,
            *(_QWORD *)(v30 + 16));
    v34 = Microsoft::Diagnostics::CWideStringStream::AppendString(v33, L"[", 1uLL);
    v35 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v34);
    Microsoft::Diagnostics::CWideStringStream::AppendString(v35, L"].", 2uLL);
    v30 += 40LL;
  }
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v44, L"]", 1uLL);
  v36 = (unsigned __int16 *)(a1 + 264);
  if ( *(_QWORD *)(a1 + 280) )
  {
    v37 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)v44,
            L"& ",
            2uLL);
    if ( *(_QWORD *)(a1 + 288) >= 8uLL )
      v36 = *(unsigned __int16 **)v36;
    Microsoft::Diagnostics::CWideStringStream::AppendString(v37, v36, *(_QWORD *)(a1 + 280));
  }
  v38 = (Microsoft::Diagnostics::CWideStringStream *)v44;
  if ( *(_DWORD *)(a1 + 296) )
  {
    v39 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)v44,
            L" ",
            1uLL);
    v40 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v39);
    v41 = Microsoft::Diagnostics::CWideStringStream::AppendString(v40, L" ", 1uLL);
    v42 = (unsigned __int16 *)(a1 + 304);
    if ( *(_QWORD *)(a1 + 328) >= 8uLL )
      v42 = *(unsigned __int16 **)v42;
    v38 = Microsoft::Diagnostics::CWideStringStream::AppendString(v41, v42, *(_QWORD *)(a1 + 320));
  }
  Microsoft::Diagnostics::CWideStringStream::AppendString(v38, L")", 1uLL);
  std::wstring::wstring(a2, v44);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::_Tidy_deallocate_only((__int64)v44);
  return a2;
}
