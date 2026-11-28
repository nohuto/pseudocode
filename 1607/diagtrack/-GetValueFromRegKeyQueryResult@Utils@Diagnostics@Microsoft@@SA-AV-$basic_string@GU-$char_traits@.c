/*
 * XREFs of ?GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800A1670
 * Callers:
 *     _lambda_dd0500d5b4bd366ad90cfc8e57f6f710_::operator() @ 0x18009F634 (_lambda_dd0500d5b4bd366ad90cfc8e57f6f710_--operator().c)
 *     ?IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800E93B0 (-IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U-.c)
 *     ?EnumerateSingleValueImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180124AA4 (-EnumerateSingleValueImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?EnumerateValuesImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180125288 (-EnumerateValuesImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180020694 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180020798 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x18002D988 (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002DB1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002DB48 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x18002E44C (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x18007B908 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18007B9D0 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18009F19C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?ConvertBufferToHexString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAEK@Z @ 0x18009F7CC (-ConvertBufferToHexString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::Utils::GetValueFromRegKeyQueryResult(
        _QWORD *a1,
        int a2,
        char *a3,
        unsigned int a4)
{
  __int64 *v4; // rsi
  _WORD *v6; // rax
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  struct Microsoft::Diagnostics::CWideStringStream *v14; // rax
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  __int128 *v16; // rcx
  unsigned int v17; // edi
  unsigned int v18; // edx
  _WORD *v19; // rax
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  __int128 v26; // [rsp+28h] [rbp-51h]
  __int128 v27; // [rsp+50h] [rbp-29h] BYREF
  __int64 v28; // [rsp+60h] [rbp-19h]
  _QWORD Src[6]; // [rsp+70h] [rbp-9h] BYREF

  v4 = (__int64 *)a3;
  a1[3] = 7LL;
  a1[2] = 0LL;
  if ( a1[3] < 8uLL )
    v6 = a1;
  else
    v6 = (_WORD *)*a1;
  *v6 = 0;
  if ( !a2 )
    goto LABEL_34;
  v7 = a2 - 1;
  if ( !v7 )
  {
LABEL_31:
    if ( a4 )
    {
      v23 = (_QWORD *)std::wstring::wstring((__int64)&v27, a3, (unsigned __int64)a4 >> 1);
      std::wstring::operator=(a1, v23);
      std::wstring::_Tidy(&v27, 1, 0LL);
      if ( !*(_WORD *)std::wstring::back(a1) )
        std::wstring::erase(a1, a1[2] - 1LL);
    }
    return a1;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( a4 )
    {
      v22 = (_QWORD *)std::wstring::wstring((__int64)&v27, a3, (unsigned __int64)a4 >> 1);
      std::wstring::operator=(a1, v22);
      std::wstring::_Tidy(&v27, 1, 0LL);
      if ( !*(_WORD *)std::wstring::back(a1) )
        std::wstring::erase(a1, a1[2] - 1LL);
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)a1);
    }
    return a1;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
LABEL_34:
    if ( !a4 )
      return a1;
    v24 = (_QWORD *)Microsoft::Diagnostics::Utils::ConvertBufferToHexString((__int64)&v27, (__int64)a3, a4);
    std::wstring::operator=(a1, v24);
    v16 = &v27;
LABEL_36:
    std::wstring::_Tidy(v16, 1, 0LL);
    return a1;
  }
  v10 = v9 - 1;
  if ( !v10 || (v11 = v10 - 1) == 0 )
  {
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
    *(_QWORD *)&v26 = 0x100000000LL;
    WORD4(v26) = 32;
    v27 = v26;
    v28 = 0LL;
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)Src,
                 L"0x",
                 2uLL);
    v21 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                         (__int64)appended,
                                                         (__int64)&v27);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v21);
    std::wstring::operator=(a1, Src);
LABEL_15:
    v16 = (__int128 *)Src;
    goto LABEL_36;
  }
  v12 = v11 - 1;
  if ( !v12 )
    goto LABEL_31;
  v13 = v12 - 1;
  if ( v13 )
  {
    if ( v13 != 4 )
    {
      std::wstring::assign(a1, &pwsz);
      return a1;
    }
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
    *(_QWORD *)&v26 = 0x100000000LL;
    WORD4(v26) = 32;
    v27 = v26;
    v28 = 0LL;
    v14 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)Src,
            L"0x",
            2uLL);
    v15 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                         (__int64)v14,
                                                         (__int64)&v27);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v15, *v4);
    std::wstring::operator=((__int64)a1, (__int64)Src);
    goto LABEL_15;
  }
  if ( a4 )
  {
    v17 = a4 >> 1;
    std::wstring::reserve((__int64)a1, a4 >> 1);
    while ( v17 )
    {
      std::wstring::append((__int64)a1, v4);
      v18 = 1;
      if ( v17 <= 1 )
        break;
      v19 = (_WORD *)v4 + 1;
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
      v4 = (__int64 *)((char *)v4 + 2 * v18 + 2);
      v17 += -1 - v18;
      std::wstring::append((__int64)a1, L"|");
    }
  }
  return a1;
}
