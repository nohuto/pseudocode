/*
 * XREFs of ??0?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@$$QEAU0123@@Z @ 0x1803BF784
 * Callers:
 *     ??$_Uninit_move@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@PEAU1234@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@U1234@@std@@YAPEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803B9FF4 (--$_Uninit_move@PEAU-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@PEAU.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x180272E34 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x180373BBC (--0locale@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::format_item<char,std::char_traits<char>,std::allocator<char>>(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)a1 = *(_DWORD *)a2;
  std::string::string((_QWORD *)(a1 + 8), (_QWORD *)(a2 + 8));
  std::string::string((_QWORD *)(a1 + 40), (_QWORD *)(a2 + 40));
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  *(_BYTE *)(a1 + 88) = *(_BYTE *)(a2 + 88);
  *(_DWORD *)(a1 + 92) = *(_DWORD *)(a2 + 92);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 100);
  *(_BYTE *)(a1 + 104) = 0;
  if ( *(_BYTE *)(a2 + 104) )
  {
    if ( a1 != -112 )
      std::locale::locale((std::locale *)(a1 + 112), (const struct std::locale *)(a2 + 112));
    *(_BYTE *)(a1 + 104) = 1;
  }
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 120);
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a2 + 128);
  return a1;
}
