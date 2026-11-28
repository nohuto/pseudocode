/*
 * XREFs of ?CreateEntryFromLine@UDPEngine@@MEAA_NAEAVUDPEntry@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@Z @ 0x180172BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180123A08 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?get_clean_key@UDPEntry@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x180173960 (-get_clean_key@UDPEntry@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV2.c)
 *     ?get_wellformed_key_with_sep@UDPEntry@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x180173A2C (-get_wellformed_key_with_sep@UDPEntry@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1802743D4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall UDPEngine::CreateEntryFromLine(__int64 a1, __int64 a2, __int64 *a3, int a4)
{
  unsigned __int64 v8; // rdi
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 *v11; // rcx
  unsigned __int64 v12; // r15
  __int64 *v13; // rcx
  __int64 *v14; // rcx
  __int64 *v15; // rcx
  int v16; // ebp
  __int64 *v17; // rax
  unsigned __int64 v18; // rdi
  unsigned __int64 i; // rsi
  __int64 v20; // rax
  __int64 *v21; // rax
  __int64 v22; // rax
  __int64 v23; // r14
  __int64 wellformed_key_with_sep; // rax
  __int64 clean_key; // rax
  __int64 *v26; // rax
  __int64 v28[4]; // [rsp+28h] [rbp-80h] BYREF
  __int64 v29[4]; // [rsp+48h] [rbp-60h] BYREF

  v8 = 0LL;
  if ( !a3[2] )
    return 0;
  do
  {
    if ( (unsigned __int64)a3[3] < 8 )
      v9 = (__int64)a3;
    else
      v9 = *a3;
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 32LL))(
            a1,
            *(unsigned __int16 *)(v9 + 2 * v8)) )
      break;
    ++v8;
  }
  while ( v8 < a3[2] );
  if ( !v8 || v8 + 3 >= a3[2] )
    return 0;
  v10 = a3[3];
  v11 = v10 < 8 ? a3 : (__int64 *)*a3;
  if ( *((_WORD *)v11 + v8) != 44 )
    return 0;
  v12 = v8;
  v13 = v10 < 8 ? a3 : (__int64 *)*a3;
  if ( *((_WORD *)v13 + v8 + 1) > 0x39u )
    return 0;
  v14 = v10 < 8 ? a3 : (__int64 *)*a3;
  if ( *((_WORD *)v14 + v8 + 1) < 0x31u )
    return 0;
  v15 = v10 < 8 ? a3 : (__int64 *)*a3;
  v16 = *((unsigned __int16 *)v15 + v8 + 1) - 48;
  v17 = v10 < 8 ? a3 : (__int64 *)*a3;
  if ( *((_WORD *)v17 + v8 + 2) != 61 )
    return 0;
  v18 = v8 + 3;
  for ( i = 0LL; i < v12; ++i )
  {
    if ( (unsigned __int64)a3[3] < 8 )
      v20 = (__int64)a3;
    else
      v20 = *a3;
    if ( iswascii(*(_WORD *)(v20 + 2 * i)) )
    {
      v21 = (unsigned __int64)a3[3] < 8 ? a3 : (__int64 *)*a3;
      if ( iswupper(*((_WORD *)v21 + i)) )
      {
        if ( (unsigned __int64)a3[3] < 8 )
          v22 = (__int64)a3;
        else
          v22 = *a3;
        if ( (unsigned __int64)a3[3] < 8 )
          v23 = (__int64)a3;
        else
          v23 = *a3;
        *(_WORD *)(v23 + 2 * i) = towlower(*(_WORD *)(v22 + 2 * i));
      }
    }
  }
  std::wstring::substr(a3, v29, 0LL, v12);
  wellformed_key_with_sep = UDPEntry::get_wellformed_key_with_sep(v28);
  std::wstring::assign(a2, wellformed_key_with_sep);
  std::wstring::_Tidy(v28, 1, 0LL);
  clean_key = UDPEntry::get_clean_key(v28, a2);
  std::wstring::assign(a2 + 32, clean_key);
  std::wstring::_Tidy(v28, 1, 0LL);
  v26 = std::wstring::substr(a3, v28, v18, a3[2] - v18);
  std::wstring::assign(a2 + 64, v26);
  std::wstring::_Tidy(v28, 1, 0LL);
  *(_DWORD *)(a2 + 96) = v16;
  *(_DWORD *)(a2 + 100) = a4;
  std::wstring::_Tidy(v29, 1, 0LL);
  return 1;
}
