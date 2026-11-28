/*
 * XREFs of ?ToString@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E0BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180088560 (-ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV-$ba.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG@Z @ 0x1800DEE28 (--$-9GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?ConvertRegistryTypeToString@Utils@Diagnostics@Microsoft@@SAJAEAKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E09F8 (-ConvertRegistryTypeToString@Utils@Diagnostics@Microsoft@@SAJAEAKAEAV-$basic_string@GU-$char_tra.c)
 *     ?GetStringFromHive@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x1800E0ACC (-GetStringFromHive@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::CRegistryKeyFilter::ToString(__int64 a1, _QWORD *a2)
{
  void **StringFromHive; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  unsigned __int16 *v7; // rdx
  unsigned __int16 *v8; // rdi
  Microsoft::Diagnostics::CWideStringStream *v9; // rax
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  unsigned __int16 *v12; // rdx
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  unsigned __int16 *v14; // rdx
  unsigned __int16 *v15; // rdx
  unsigned __int16 *v17[2]; // [rsp+38h] [rbp-49h] BYREF
  unsigned __int64 v18; // [rsp+48h] [rbp-39h]
  unsigned __int64 v19; // [rsp+50h] [rbp-31h]
  unsigned __int16 *v20[2]; // [rsp+58h] [rbp-29h] BYREF
  unsigned __int64 v21; // [rsp+68h] [rbp-19h]
  unsigned __int64 v22; // [rsp+70h] [rbp-11h]
  void *Src[6]; // [rsp+78h] [rbp-9h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
  StringFromHive = Microsoft::Diagnostics::Utils::GetStringFromHive((void **)v17, *(_QWORD *)(a1 + 56), 0);
  v5 = (unsigned __int64)StringFromHive[2];
  if ( (unsigned __int64)StringFromHive[3] >= 8 )
    StringFromHive = (void **)*StringFromHive;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)Src,
               (unsigned __int16 *)StringFromHive,
               v5);
  Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
  std::wstring::_Tidy((void **)v17, 1, 0LL);
  v7 = (unsigned __int16 *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v7 = *(unsigned __int16 **)v7;
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)Src,
    v7,
    *(_QWORD *)(a1 + 80));
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, L" ", 1uLL);
  v8 = (unsigned __int16 *)(a1 + 96);
  if ( std::operator!=<unsigned short>(a1 + 96) )
  {
    v19 = 7LL;
    v18 = 0LL;
    LOWORD(v17[0]) = 0;
    Microsoft::Diagnostics::Utils::ConvertRegistryTypeToString((_DWORD *)(a1 + 128), v17);
    v9 = Microsoft::Diagnostics::CWideStringStream::AppendString(
           (Microsoft::Diagnostics::CWideStringStream *)Src,
           L"[",
           1uLL);
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v8 = *(unsigned __int16 **)v8;
    v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(v9, v8, *(_QWORD *)(a1 + 112));
    v11 = Microsoft::Diagnostics::CWideStringStream::AppendString(v10, L" : ", 3uLL);
    v12 = (unsigned __int16 *)v17;
    if ( v19 >= 8 )
      v12 = v17[0];
    v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(v11, v12, v18);
    Microsoft::Diagnostics::CWideStringStream::AppendString(v13, L"] ", 2uLL);
    std::wstring::_Tidy((void **)v17, 1, 0LL);
  }
  v22 = 7LL;
  v21 = 0LL;
  LOWORD(v20[0]) = 0;
  Microsoft::Diagnostics::Utils::ConvertOperationToString(*(_DWORD *)(a1 + 132), v20);
  v14 = (unsigned __int16 *)v20;
  if ( v22 >= 8 )
    v14 = v20[0];
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, v14, v21);
  if ( (unsigned int)(*(_DWORD *)(a1 + 132) - 11) > 1 )
  {
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)Src,
      L" ",
      1uLL);
    v15 = (unsigned __int16 *)(a1 + 136);
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      v15 = *(unsigned __int16 **)v15;
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)Src,
      v15,
      *(_QWORD *)(a1 + 152));
  }
  std::wstring::wstring(a2, Src);
  std::wstring::_Tidy((void **)v20, 1, 0LL);
  std::wstring::_Tidy(Src, 1, 0LL);
  return a2;
}
