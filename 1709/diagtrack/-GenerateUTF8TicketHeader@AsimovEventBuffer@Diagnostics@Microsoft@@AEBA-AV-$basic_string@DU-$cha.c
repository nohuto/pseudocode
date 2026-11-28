/*
 * XREFs of ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18004452C
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVAsimovConstantEventBuffer@23@XZ @ 0x180043FF0 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x18004309C (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ??$?0PEADX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x180043170 (--$-0PEADX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z @ 0x180043A48 (--$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180044A44 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(__int64 a1, __int64 a2)
{
  char v4; // r13
  __int64 *v5; // r12
  __int64 *v6; // rbx
  unsigned __int64 v7; // rdi
  int v8; // r15d
  _BYTE *v9; // rax
  wchar_t **v10; // rcx
  __int64 v11; // r8
  __int64 *v12; // rax
  __int64 *i; // rax
  __int64 v14; // rax
  char *v15; // rcx
  int v17; // [rsp+20h] [rbp-60h]
  _QWORD v18[2]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v19[3]; // [rsp+6Dh] [rbp-13h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v4 = 0;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 15LL;
  *(_BYTE *)a2 = 0;
  v17 = 1;
  std::string::reserve((char **)a2, *(_QWORD *)(a1 + 40) << 10);
  v5 = *(__int64 **)(a1 + 32);
  v6 = (__int64 *)*v5;
  while ( v6 != v5 )
  {
    v4 = 1;
    v7 = v6[8];
    v8 = *((_DWORD *)v6 + 18);
    std::string::append((void *)a2);
    v9 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned __int64>((__int64)v19, v7);
    std::string::string((__int64)v18, v9, v19);
    v17 |= 6u;
    std::string::append((void *)a2);
    std::string::_Tidy_deallocate((__int64)v18);
    std::string::append((void *)a2);
    v10 = (wchar_t **)&Microsoft::Diagnostics::AsimovEventBuffer::k_userIdentifierHeaderPrefixes;
    do
    {
      if ( v8 == *(_DWORD *)v10 )
        break;
      v10 += 2;
    }
    while ( v10 != &Microsoft::Diagnostics::MetadataEngine::m_staticMetadataNames );
    if ( v10 == &Microsoft::Diagnostics::MetadataEngine::m_staticMetadataNames )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        232LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
        (const char *)retaddr);
      __debugbreak();
    }
    v11 = -1LL;
    do
      ++v11;
    while ( *((_BYTE *)v10[1] + v11) );
    std::string::append((void *)a2);
    std::string::append((void *)a2);
    std::string::append((void *)a2);
    if ( !*((_BYTE *)v6 + 25) )
    {
      v12 = (__int64 *)v6[2];
      if ( *((_BYTE *)v12 + 25) )
      {
        for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v6 = i;
        v6 = i;
      }
      else
      {
        do
        {
          v6 = v12;
          v12 = (__int64 *)*v12;
        }
        while ( !*((_BYTE *)v12 + 25) );
      }
    }
  }
  if ( v4 )
  {
    v14 = *(_QWORD *)(a2 + 16) - 1LL;
    *(_QWORD *)(a2 + 16) = v14;
    v15 = (char *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
      v15 = *(char **)a2;
    v15[v14] = 0;
  }
  return a2;
}
