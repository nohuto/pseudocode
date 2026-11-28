/*
 * XREFs of ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800E4EB0
 * Callers:
 *     _lambda_d64b65997296eca880f48dce374010ea_::operator() @ 0x1800E3D90 (_lambda_d64b65997296eca880f48dce374010ea_--operator().c)
 *     _lambda_703ae6ccf00452f6b22d58e8c4602a70_::operator() @ 0x1800EE700 (_lambda_703ae6ccf00452f6b22d58e8c4602a70_--operator().c)
 *     ?IsSatisfied@CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x18013D810 (-IsSatisfied@CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 *     ?EnumerateSingleValueImpl@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1801811DC (-EnumerateSingleValueImpl@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-.c)
 *     ?EnumerateValuesImpl@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180181F14 (-EnumerateValuesImpl@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800343DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800344DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180046310 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180046344 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180046BD4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180046F4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x1800470FC (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800D2B14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAEK@Z @ 0x1800E4778 (-ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=3
void **__fastcall Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
        void **Src,
        int a2,
        char *a3,
        unsigned int a4)
{
  char *v4; // rsi
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  struct Microsoft::Diagnostics::CWideStringStream *v13; // rax
  Microsoft::Diagnostics::CWideStringStream *v14; // rax
  void **v15; // rcx
  unsigned int v16; // edi
  unsigned __int64 v17; // r8
  unsigned int v18; // edx
  _WORD *v19; // rax
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v21; // rax
  void **v22; // rax
  void **v23; // rax
  void **v24; // rax
  __int128 v26; // [rsp+30h] [rbp-61h]
  _QWORD v27[4]; // [rsp+48h] [rbp-49h] BYREF
  __int128 v28; // [rsp+68h] [rbp-29h] BYREF
  __int64 v29; // [rsp+78h] [rbp-19h]
  void *Srca[6]; // [rsp+88h] [rbp-9h] BYREF

  v27[1] = -2LL;
  v4 = a3;
  v27[2] = Src;
  Src[2] = 0LL;
  Src[3] = (void *)7;
  *(_WORD *)Src = 0;
  if ( !a2 )
    goto LABEL_33;
  v6 = a2 - 1;
  if ( !v6 )
  {
LABEL_30:
    if ( a4 )
    {
      v23 = (void **)std::wstring::wstring((__int64)&v28, a3, (unsigned __int64)a4 >> 1);
      std::wstring::operator=(Src, v23);
      std::wstring::_Tidy_deallocate_only((__int64)&v28);
      if ( !*(_WORD *)(*std::wstring::end(Src, v27) - 2LL) )
        std::wstring::erase(Src, (unsigned __int64)Src[2] - 1);
    }
    return Src;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( a4 )
    {
      v22 = (void **)std::wstring::wstring((__int64)&v28, a3, (unsigned __int64)a4 >> 1);
      std::wstring::operator=(Src, v22);
      std::wstring::_Tidy_deallocate_only((__int64)&v28);
      if ( !*(_WORD *)(*std::wstring::end(Src, v27) - 2LL) )
        std::wstring::erase(Src, (unsigned __int64)Src[2] - 1);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)Src);
    }
    return Src;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
LABEL_33:
    if ( !a4 )
      return Src;
    v24 = (void **)Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString((const void **)&v28, (__int64)a3, a4);
    std::wstring::operator=(Src, v24);
    v15 = (void **)&v28;
LABEL_35:
    std::wstring::_Tidy_deallocate_only((__int64)v15);
    return Src;
  }
  v9 = v8 - 1;
  if ( !v9 || (v10 = v9 - 1) == 0 )
  {
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Srca);
    *(_QWORD *)&v26 = 0x100000000LL;
    WORD4(v26) = 32;
    v28 = v26;
    v29 = 0LL;
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)Srca,
                 L"0x",
                 2uLL);
    v21 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                         (__int64)appended,
                                                         (__int64)&v28);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v21);
    std::wstring::operator=(Src, Srca);
LABEL_12:
    v15 = Srca;
    goto LABEL_35;
  }
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_30;
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 != 4 )
    {
      std::wstring::assign((char *)Src, (char *)&pwsz, 0LL);
      return Src;
    }
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Srca);
    *(_QWORD *)&v26 = 0x100000000LL;
    WORD4(v26) = 32;
    v28 = v26;
    v29 = 0LL;
    v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)Srca,
            L"0x",
            2uLL);
    v14 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                         (__int64)v13,
                                                         (__int64)&v28);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v14);
    std::wstring::operator=(Src, Srca);
    goto LABEL_12;
  }
  if ( a4 )
  {
    v16 = a4 >> 1;
    std::wstring::reserve((__int64)Src, a4 >> 1);
    while ( v16 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( *(_WORD *)&v4[2 * v17] );
      std::wstring::append((char *)Src, v4, v17);
      v18 = 1;
      if ( v16 <= 1 )
        break;
      v19 = v4 + 2;
      do
      {
        if ( !*v19 )
          break;
        ++v18;
        ++v19;
      }
      while ( v18 < v16 );
      if ( v18 >= v16 )
        break;
      v4 += 2 * v18 + 2;
      v16 += -1 - v18;
      std::wstring::append((char *)Src, (char *)L"|", 1uLL);
    }
  }
  return Src;
}
