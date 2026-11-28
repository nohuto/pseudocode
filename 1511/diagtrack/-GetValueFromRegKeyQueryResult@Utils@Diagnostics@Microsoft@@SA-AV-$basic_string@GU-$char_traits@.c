/*
 * XREFs of ?GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800126EC
 * Callers:
 *     ?IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180061620 (-IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U-.c)
 *     ?EnumerateSingleValueImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E7AE0 (-EnumerateSingleValueImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?EnumerateValuesImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E83E4 (-EnumerateValuesImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18000B84C (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180013268 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180013300 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x180032ACC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x18003378C (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x1800341F4 (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800365C4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180039FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180088B50 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?ConvertBufferToHexString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAEK@Z @ 0x1800E0880 (-ConvertBufferToHexString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::Utils::GetValueFromRegKeyQueryResult(
        _QWORD *a1,
        int a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v4; // rsi
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  struct Microsoft::Diagnostics::CWideStringStream *v13; // rax
  Microsoft::Diagnostics::CWideStringStream *v14; // rax
  __int64 v15; // rdx
  __int128 *v16; // rcx
  unsigned int v17; // edi
  unsigned int v18; // edx
  _WORD *v19; // rax
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  void *v21; // rax
  void *v22; // rax
  __int64 v23; // rdx
  void *v24; // rax
  __int64 v25; // rdx
  void *v26; // rax
  __int128 v28; // [rsp+20h] [rbp-59h]
  __int128 v29; // [rsp+50h] [rbp-29h] BYREF
  __int64 v30; // [rsp+60h] [rbp-19h]
  _BYTE Src[48]; // [rsp+70h] [rbp-9h] BYREF

  v4 = a3;
  a1[3] = 7LL;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  if ( !a2 )
    goto LABEL_31;
  v6 = a2 - 1;
  if ( !v6 )
  {
LABEL_28:
    if ( a4 )
    {
      v24 = (void *)std::wstring::wstring(&v29, a3, (unsigned __int64)a4 >> 1);
      std::wstring::operator=(a1, v24);
      LOBYTE(v25) = 1;
      std::wstring::_Tidy(&v29, v25, 0LL);
      if ( !*(_WORD *)std::wstring::back(a1) )
        std::wstring::erase(a1, a1[2] - 1LL);
    }
    return a1;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( a4 )
    {
      v22 = (void *)std::wstring::wstring(&v29, a3, (unsigned __int64)a4 >> 1);
      std::wstring::operator=(a1, v22);
      LOBYTE(v23) = 1;
      std::wstring::_Tidy(&v29, v23, 0LL);
      if ( !*(_WORD *)std::wstring::back(a1) )
        std::wstring::erase(a1, a1[2] - 1LL);
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(a1);
    }
    return a1;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
LABEL_31:
    if ( !a4 )
      return a1;
    v26 = (void *)Microsoft::Diagnostics::Utils::ConvertBufferToHexString(&v29);
    std::wstring::operator=(a1, v26);
    v16 = &v29;
LABEL_33:
    LOBYTE(v15) = 1;
    std::wstring::_Tidy(v16, v15, 0LL);
    return a1;
  }
  v9 = v8 - 1;
  if ( !v9 || (v10 = v9 - 1) == 0 )
  {
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
    *(_QWORD *)&v28 = 0x100000000LL;
    WORD4(v28) = 32;
    v29 = v28;
    v30 = 0LL;
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)Src,
                 L"0x",
                 2uLL);
    v21 = (void *)Microsoft::Diagnostics::CWideStringStream::operator<<(appended, &v29);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v21);
    std::wstring::operator=(a1, Src);
LABEL_12:
    v16 = (__int128 *)Src;
    goto LABEL_33;
  }
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_28;
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 != 4 )
    {
      std::wstring::assign(a1, word_180111618);
      return a1;
    }
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
    *(_QWORD *)&v28 = 0x100000000LL;
    WORD4(v28) = 32;
    v29 = v28;
    v30 = 0LL;
    v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)Src,
            L"0x",
            2uLL);
    v14 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v13, &v29);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v14);
    std::wstring::operator=(a1, Src);
    goto LABEL_12;
  }
  if ( a4 )
  {
    v17 = a4 >> 1;
    std::wstring::reserve(a1, a4 >> 1);
    while ( v17 )
    {
      std::wstring::append(a1, v4);
      v18 = 1;
      if ( v17 <= 1 )
        break;
      v19 = (_WORD *)(v4 + 2);
      do
      {
        if ( !*v19 )
          break;
        ++v18;
        ++v19;
      }
      while ( v18 < v17 );
      if ( v18 >= v17 )
        break;
      v4 += 2LL * (v18 + 1);
      v17 += -1 - v18;
      std::wstring::append(a1, L"|");
    }
  }
  return a1;
}
