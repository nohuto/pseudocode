/*
 * XREFs of ?GenerateUTF8TicketHeader@CAsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18001E8BC
 * Callers:
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x18001EA98 (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x1800284B4 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x18002877C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180028850 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z @ 0x180028C38 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@_K@Z @ 0x18006E5C4 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@_K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CAsimovEventBuffer::GenerateUTF8TicketHeader(__int64 a1, _QWORD *a2)
{
  char v4; // bp
  __int64 *v5; // rbx
  __int64 *v6; // rdi
  char v8; // al
  size_t v9; // r8
  char *v10; // rdx
  _BYTE v11[32]; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  a2[2] = 0LL;
  a2[3] = 15LL;
  *(_BYTE *)a2 = 0;
  std::string::reserve(a2, *(_QWORD *)(a1 + 48) << 10);
  v5 = *(__int64 **)(a1 + 40);
  v6 = v5;
  while ( 1 )
  {
    v5 = (__int64 *)*v5;
    if ( v5 == v6 )
      break;
    v4 = 1;
    std::string::append(a2, "\"", 1uLL);
    std::to_string(v11, v5[11]);
    std::string::append(a2);
    std::string::_Tidy_deallocate_only(v11);
    std::string::append(a2, "\"=\"", 3uLL);
    v8 = *((_BYTE *)v5 + 80);
    switch ( v8 )
    {
      case 0:
        v9 = 2LL;
        v10 = "p:";
LABEL_8:
        std::string::append(a2, v10, v9);
        break;
      case 1:
        v9 = 2LL;
        v10 = "x:";
        goto LABEL_8;
      case 3:
        v9 = 3LL;
        v10 = "at:";
        goto LABEL_8;
    }
    std::string::append(a2);
    std::string::append(a2, "\";", 2uLL);
  }
  if ( v4 )
    std::string::erase(a2, a2[2] - 1LL);
  return a2;
}
