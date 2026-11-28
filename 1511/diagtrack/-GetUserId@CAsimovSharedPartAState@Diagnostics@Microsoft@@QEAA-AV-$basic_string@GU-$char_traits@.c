/*
 * XREFs of ?GetUserId@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@0@Z @ 0x18003892C
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x1800597D0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x180030E44 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x1800337AC (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBGAEBV10@@Z @ 0x180034164 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180034164.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180037F44 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180039FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18003C950 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x180085C1C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ?GetConnectedAccountId@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1800878BC (-GetConnectedAccountId@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?GetWindowsAccountHash@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1800D58DC (-GetWindowsAccountHash@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::GetUserId(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v6; // r12
  __int64 v7; // r14
  __int64 **v8; // r15
  __int64 *v9; // rdi
  __int64 *v10; // rbx
  __int64 v11; // rcx
  void *v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // rsi
  unsigned int i; // r12d
  __int64 v16; // rbx
  _WORD *v17; // rdi
  _QWORD *v18; // rax
  __int16 v19; // r9
  _WORD *v20; // rcx
  __int64 v21; // r8
  unsigned __int64 v22; // rdx
  char *v23; // rax
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v29; // [rsp+20h] [rbp-69h] BYREF
  _QWORD *v30; // [rsp+28h] [rbp-61h]
  int v31; // [rsp+30h] [rbp-59h]
  __int64 **v32; // [rsp+38h] [rbp-51h]
  __int64 v33; // [rsp+40h] [rbp-49h]
  __int64 v34; // [rsp+48h] [rbp-41h] BYREF
  _QWORD v35[3]; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int64 v36; // [rsp+68h] [rbp-21h]
  _BYTE v37[32]; // [rsp+70h] [rbp-19h] BYREF
  int v38; // [rsp+90h] [rbp+7h]
  wchar_t v39; // [rsp+94h] [rbp+Bh]

  v33 = -2LL;
  v6 = a2;
  v30 = a2;
  v7 = 0LL;
  v31 = 0;
  v8 = (__int64 **)(a1 + 232);
  v32 = (__int64 **)(a1 + 232);
  v9 = *(__int64 **)(a1 + 232);
  v10 = (__int64 *)v9[1];
  while ( !*((_BYTE *)v10 + 25) )
  {
    if ( (int)std::wstring::compare(v10 + 4, a3) >= 0 )
    {
      v9 = v10;
      v10 = (__int64 *)*v10;
    }
    else
    {
      v10 = (__int64 *)v10[2];
    }
  }
  if ( v9 == *v8 || (int)std::wstring::compare(a3, v9 + 4) < 0 )
    v9 = *v8;
  if ( v9 == *v8 )
  {
    v36 = 7LL;
    v35[2] = 0LL;
    LOWORD(v35[0]) = 0;
    if ( (int)Microsoft::Diagnostics::CAsimovSharedPartAState::GetConnectedAccountId(a1, a4, v35) < 0
      && (int)Microsoft::Diagnostics::CAsimovSharedPartAState::GetWindowsAccountHash(v11, a3, v35) < 0 )
    {
      v12 = (void *)std::operator+<unsigned short>((__int64)v37, (__int64)L"s:", a3);
      std::wstring::operator=(v35, v12);
      LOBYTE(v13) = 1;
      std::wstring::_Tidy(v37, v13, 0LL);
    }
    v38 = *(_DWORD *)L"{}";
    v39 = asc_180112D40[2];
    LODWORD(v29) = 0;
    v14 = -1LL;
    do
      ++v14;
    while ( *((_WORD *)&v38 + v14) );
    if ( v14 )
    {
      for ( i = v29; i < v14; v7 = ++i )
      {
        v16 = *std::wstring::end(v35, &v29);
        v17 = v35;
        if ( v36 >= 8 )
          v17 = (_WORD *)v35[0];
        v18 = std::wstring::end(v35, &v34);
        if ( v17 != (_WORD *)*v18 )
        {
          v19 = *((_WORD *)&v38 + v7);
          do
          {
            if ( *v17 == v19 )
              break;
            ++v17;
          }
          while ( v17 != (_WORD *)*v18 );
          if ( v17 != (_WORD *)*v18 )
          {
            v20 = v17 + 1;
            v21 = 0LL;
            v22 = (unsigned __int64)(*v18 - (_QWORD)(v17 + 1) + 1LL) >> 1;
            if ( (unsigned __int64)(v17 + 1) > *v18 )
              v22 = 0LL;
            if ( v22 )
            {
              do
              {
                if ( *v20 != v19 )
                  *v17++ = *v20;
                ++v20;
                ++v21;
              }
              while ( v21 != v22 );
            }
          }
        }
        v23 = (char *)v35;
        if ( v36 >= 8 )
          v23 = (char *)v35[0];
        if ( v17 )
          v24 = ((char *)v17 - v23) >> 1;
        else
          v24 = 0LL;
        if ( v16 )
          v25 = (v16 - (__int64)v17) >> 1;
        else
          v25 = 0LL;
        std::wstring::erase(v35, v24, v25);
      }
      v8 = v32;
      v6 = v30;
    }
    v26 = std::map<std::wstring,std::wstring>::operator[](v8, a3);
    std::wstring::operator=(v26, v35);
    std::wstring::wstring(v6, v35);
    LOBYTE(v27) = 1;
    std::wstring::_Tidy(v35, v27, 0LL);
  }
  else
  {
    std::wstring::wstring(v6, v9 + 8);
  }
  return v6;
}
