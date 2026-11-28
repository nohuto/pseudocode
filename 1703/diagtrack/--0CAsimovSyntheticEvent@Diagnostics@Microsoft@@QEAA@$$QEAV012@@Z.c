/*
 * XREFs of ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18000951C
 * Callers:
 *     ??$emplace_back@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x18000349C (--$emplace_back@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VCAsimovSyntheticEvent@D.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180006360 (--$_Uninitialized_move_al_unchecked1@PEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V-.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18004BA28 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004D614 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(__int64 a1, __int64 a2)
{
  __int128 v4; // xmm0
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h]
  _QWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v9[24]; // [rsp+40h] [rbp-18h] BYREF

  Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)a1,
    (const struct Microsoft::Diagnostics::IAsimovEvent *)a2);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
  *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 128);
  *(_BYTE *)(a1 + 136) = *(_BYTE *)(a2 + 136);
  *(_BYTE *)(a1 + 137) = *(_BYTE *)(a2 + 137);
  *(_QWORD *)(a1 + 144) = *(_QWORD *)(a2 + 144);
  *(_QWORD *)(a1 + 152) = *(_QWORD *)(a2 + 152);
  std::wstring::wstring(a1 + 160, a2 + 160);
  std::wstring::wstring(a1 + 192, a2 + 192);
  std::wstring::wstring(a1 + 224, a2 + 224);
  *(_BYTE *)(a1 + 256) = *(_BYTE *)(a2 + 256);
  *(_QWORD *)(a1 + 264) = *(_QWORD *)(a2 + 264);
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_DWORD *)(a1 + 280) = 0;
  std::wstring::wstring(a1 + 288, a2 + 288);
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  v7 = 0;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  v6 = a1 + 8;
  v8[0] = L"data";
  v8[1] = 4LL;
  v4 = *(_OWORD *)((__int64 (__fastcall *)(__int64, _BYTE *, __int64 *, _QWORD *))JsonBuilder::find<>)(
                    a1 + 8,
                    v9,
                    &v6,
                    v8);
  result = a1;
  *(_OWORD *)(a1 + 272) = v4;
  return result;
}
