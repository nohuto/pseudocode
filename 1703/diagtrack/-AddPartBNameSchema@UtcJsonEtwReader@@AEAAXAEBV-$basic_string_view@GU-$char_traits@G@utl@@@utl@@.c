/*
 * XREFs of ?AddPartBNameSchema@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004EB54
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004FC40 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004D614 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?end@?$deque@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@std@@@std@@@2@XZ @ 0x1800FD960 (-end@-$deque@U-$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V-$allocator@U-$pai.c)
 *     ?AddUInt32@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801543F0 (-AddUInt32@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?AddWStringView@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18015450C (-AddWStringView@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-$c.c)
 *     ??G?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x18015EB04 (--G-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@VJsonConstIterator@@W4ArrayTyp.c)
 */

void __fastcall UtcJsonEtwReader::AddPartBNameSchema(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rax
  _QWORD *v6; // rdx
  __int64 v7; // r10
  __int64 v8; // rax
  __int64 v9; // rax
  _QWORD *v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r10
  __int64 v13; // rax
  void **v14; // r14
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // r9
  int v18; // edx
  char *Src; // [rsp+38h] [rbp-51h]
  __int64 v20[2]; // [rsp+40h] [rbp-49h] BYREF
  __int128 v21; // [rsp+50h] [rbp-39h] BYREF
  __int128 v22; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v23[5]; // [rsp+78h] [rbp-11h] BYREF
  _BYTE v24[32]; // [rsp+A0h] [rbp+17h] BYREF
  unsigned int v25; // [rsp+F0h] [rbp+67h] BYREF

  v2 = 0;
  if ( (*(_QWORD *)(a1 + 288) || *(_QWORD *)(a1 + 296)) && !*(_DWORD *)(a1 + 36) && !*(_DWORD *)(a1 + 256) )
  {
    v5 = std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::end(a1 + 208, &v22);
    v6 = (_QWORD *)std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>>>::operator-(
                     v5,
                     v23);
    v8 = *v6 ? *(_QWORD *)*v6 : 0LL;
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 8 * (v6[2] & (*(_QWORD *)(v8 + 16) - 1LL))) + 16LL) != 1 )
    {
      v9 = std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::end(v7, &v22);
      v10 = (_QWORD *)std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>>>::operator-(
                        v9,
                        v23);
      v13 = *v10 ? *(_QWORD *)*v10 : 0LL;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8 * (v10[2] & (*(_QWORD *)(v13 + 16) - 1LL))) + 16LL) != 3 )
      {
        v23[4] = 8LL;
        v23[3] = L"baseType";
        v23[0] = L"string";
        v23[1] = 6LL;
        v25 = 0;
        if ( v11 )
        {
          v20[0] = 0LL;
          v20[1] = 0LL;
          v14 = (void **)(v11 + 8);
          v15 = std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::end(v12, &v22);
          v16 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>>>::operator-(
                  v15,
                  v24);
          v17 = 0LL;
          if ( *(_QWORD *)v16 )
            v17 = **(_QWORD **)v16;
          JsonBuilder::AddValue(
            v14,
            &v21,
            0,
            *(_QWORD *)(*(_QWORD *)(v17 + 8) + 8 * (*(_QWORD *)(v16 + 16) & (*(_QWORD *)(v17 + 16) - 1LL))),
            (char **)v20,
            0xFFu,
            0,
            0LL);
          v20[0] = (__int64)L"Name";
          v20[1] = 4LL;
          JsonBuilder::AddValue(v14, &v22, 0, (__int64)&v21, (char **)v20, 0xF5u, 0x10u, (char *)L"baseType");
          v20[1] = 4LL;
          v20[0] = (__int64)L"Type";
          JsonBuilder::AddValue(v14, &v22, 0, (__int64)&v21, (char **)v20, 0xF5u, 0xCu, (char *)L"string");
          v20[1] = 4LL;
          v20[0] = (__int64)L"Tags";
          JsonBuilder::AddValue(v14, &v22, 0, (__int64)&v21, (char **)v20, 0xF6u, 4u, (char *)&v25);
          v20[0] = (__int64)v14;
          LODWORD(v20[1]) = 0;
          *(_QWORD *)&v21 = L"data";
          *((_QWORD *)&v21 + 1) = 4LL;
          JsonBuilder::find<>((__int64 *)v14, &v22, (__int64)v20, &v21);
          v18 = *(_DWORD *)(a2 + 8);
          v20[0] = (__int64)L"PartBRef";
          Src = *(char **)a2;
          v20[1] = 8LL;
          JsonBuilder::AddValue(v14, &v21, 0, (__int64)&v22, (char **)v20, 0xF5u, 2 * v18, Src);
          v2 = v25;
        }
        Microsoft::Diagnostics::CEventSignatureBuilder::AddWStringView(*(Microsoft::Diagnostics::CEventSignatureBuilder **)(a1 + 296));
        Microsoft::Diagnostics::CEventSignatureBuilder::AddWStringView(*(Microsoft::Diagnostics::CEventSignatureBuilder **)(a1 + 296));
        Microsoft::Diagnostics::CEventSignatureBuilder::AddUInt32(
          *(Microsoft::Diagnostics::CEventSignatureBuilder **)(a1 + 296),
          v2);
        Microsoft::Diagnostics::CEventSignatureBuilder::AddWStringView(*(Microsoft::Diagnostics::CEventSignatureBuilder **)(a1 + 296));
      }
    }
  }
}
