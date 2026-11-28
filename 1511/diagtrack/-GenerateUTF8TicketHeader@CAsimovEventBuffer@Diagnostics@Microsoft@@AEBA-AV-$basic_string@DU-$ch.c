/*
 * XREFs of ?GenerateUTF8TicketHeader@CAsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180017E70
 * Callers:
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x1800180CC (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@_K@Z @ 0x180017154 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x180017FB4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18003EF70 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z @ 0x180086848 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CAsimovEventBuffer::GenerateUTF8TicketHeader(__int64 a1, __int64 a2)
{
  char v3; // bp
  __int64 **v4; // rdi
  __int64 *i; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  char v8; // al
  const char *v9; // rdx
  int v11; // [rsp+20h] [rbp-48h]
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+28h] [rbp-40h]
  __int64 v14; // [rsp+28h] [rbp-40h]
  __int64 v15; // [rsp+30h] [rbp-38h]
  __int64 v16; // [rsp+30h] [rbp-38h]
  _BYTE v17[32]; // [rsp+38h] [rbp-30h] BYREF

  v13 = -2LL;
  v15 = a2;
  v3 = 0;
  *(_QWORD *)(a2 + 24) = 15LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_BYTE *)a2 = 0;
  v11 = 1;
  v4 = *(__int64 ***)(a1 + 56);
  for ( i = *v4; i != (__int64 *)v4; i = (__int64 *)*i )
  {
    v3 = 1;
    std::string::append(a2, "\"");
    v6 = std::to_string((__int64)v17, i[11]);
    std::string::append(a2, v6, 0LL, -1LL, v11, v13, v15);
    LOBYTE(v7) = 1;
    std::string::_Tidy(v17, v7, 0LL);
    std::string::append(a2, "\"=\"");
    v8 = *((_BYTE *)i + 80);
    if ( v8 )
    {
      if ( v8 != 1 )
        goto LABEL_8;
      v9 = "x:";
    }
    else
    {
      v9 = "p:";
    }
    std::string::append(a2, v9);
LABEL_8:
    std::string::append(a2, i + 6, 0LL, -1LL, v12, v14, v16);
    std::string::append(a2, "\";");
  }
  if ( v3 )
    std::string::erase(a2, *(_QWORD *)(a2 + 16) - 1LL);
  return a2;
}
