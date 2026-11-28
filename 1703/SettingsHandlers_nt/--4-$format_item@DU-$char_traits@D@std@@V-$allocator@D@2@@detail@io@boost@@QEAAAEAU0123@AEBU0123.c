/*
 * XREFs of ??4?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@AEBU0123@@Z @ 0x1800E4BBC
 * Callers:
 *     ?_Insert_n@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1800EC47C (-_Insert_n@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18000A380 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??1locale@std@@QEAA@XZ @ 0x18001E248 (--1locale@std@@QEAA@XZ.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x1800E3040 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ??4locale@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800E4DDC (--4locale@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::operator=(
        __int64 a1,
        __int64 a2)
{
  const void **v4; // rcx
  const void **v5; // rdx
  std::locale *v6; // rcx

  *(_DWORD *)a1 = *(_DWORD *)a2;
  v4 = (const void **)(a1 + 8);
  v5 = (const void **)(a2 + 8);
  if ( v4 != v5 )
    std::string::assign(v4, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( a1 + 40 != a2 + 40 )
    std::string::assign((const void **)(a1 + 40), (const void **)(a2 + 40), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  *(_BYTE *)(a1 + 88) = *(_BYTE *)(a2 + 88);
  *(_DWORD *)(a1 + 92) = *(_DWORD *)(a2 + 92);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 100);
  if ( *(_BYTE *)(a1 + 104) )
  {
    v6 = (std::locale *)(a1 + 112);
    if ( *(_BYTE *)(a2 + 104) )
    {
      std::locale::operator=(v6, a2 + 112);
    }
    else
    {
      std::locale::~locale(v6);
      *(_BYTE *)(a1 + 104) = 0;
    }
  }
  else if ( *(_BYTE *)(a2 + 104) )
  {
    if ( a1 != -112 )
      std::locale::locale((std::locale *)(a1 + 112), (const struct std::locale *)(a2 + 112));
    *(_BYTE *)(a1 + 104) = 1;
  }
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 120);
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a2 + 128);
  return a1;
}
