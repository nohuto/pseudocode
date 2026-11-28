/*
 * XREFs of ?GenerateUTF8TicketHeader@CAsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180038B54
 * Callers:
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x180038DA8 (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z @ 0x180021AF0 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180021FA0 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x1800220D0 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@_K@Z @ 0x180039834 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CAsimovEventBuffer::GenerateUTF8TicketHeader(__int64 a1, __int64 a2)
{
  char v3; // bp
  _BYTE *v4; // rax
  __int64 *v5; // rbx
  __int64 *v6; // rdi
  _QWORD *v7; // rax
  char v8; // al
  char *v9; // rdx
  _QWORD v11[4]; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 15LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
    v4 = *(_BYTE **)a2;
  else
    v4 = (_BYTE *)a2;
  *v4 = 0;
  v5 = *(__int64 **)(a1 + 64);
  v6 = v5;
  while ( 1 )
  {
    v5 = (__int64 *)*v5;
    if ( v5 == v6 )
      break;
    v3 = 1;
    std::string::append(a2, "\"");
    v7 = (_QWORD *)std::to_string(v11, v5[11]);
    std::string::append((char *)a2, v7, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy(v11, 1, 0LL);
    std::string::append(a2, "\"=\"");
    v8 = *((_BYTE *)v5 + 80);
    if ( !v8 )
    {
      v9 = "p:";
LABEL_7:
      std::string::append(a2, v9);
      goto LABEL_8;
    }
    if ( v8 == 1 )
    {
      v9 = "x:";
      goto LABEL_7;
    }
LABEL_8:
    std::string::append((char *)a2, v5 + 6, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::string::append(a2, "\";");
  }
  if ( v3 )
    std::string::erase((_QWORD *)a2, *(_QWORD *)(a2 + 16) - 1LL);
  return a2;
}
