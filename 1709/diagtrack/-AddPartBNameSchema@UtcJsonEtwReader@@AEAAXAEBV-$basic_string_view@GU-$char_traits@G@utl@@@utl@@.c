/*
 * XREFs of ?AddPartBNameSchema@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180138DF0
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18013C030 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003AC98 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801210A4 (-AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1801211C0 (-AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-$ch.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

void __fastcall UtcJsonEtwReader::AddPartBNameSchema(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  u_long v3; // ebx
  __int64 v6; // rdx
  __int64 ***v7; // rax
  __int64 *****v8; // rcx
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 ****v11; // rcx
  __int64 **v12; // rcx
  __int64 v13; // rax
  __int64 *****v14; // rax
  __int64 ***v15; // rcx
  __int64 *v16; // rax
  __int64 v17; // rax
  __int64 *****v18; // rdx
  __int64 v19; // r14
  __int64 ***v20; // rax
  __int64 ****v21; // rdx
  __int64 **v22; // rcx
  __int64 v23; // r9
  int v24; // edx
  __int64 v25; // [rsp+38h] [rbp-21h]
  _QWORD v26[2]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v27; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v28[2]; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v29[2]; // [rsp+70h] [rbp+17h] BYREF
  __int128 v30; // [rsp+80h] [rbp+27h] BYREF
  u_long v31; // [rsp+C0h] [rbp+67h] BYREF

  v2 = *(_QWORD *)(a1 + 296);
  v3 = 0;
  if ( (v2 || *(_QWORD *)(a1 + 304)) && !*(_DWORD *)(a1 + 36) && !*(_DWORD *)(a1 + 264) )
  {
    v6 = a1 + 216;
    v7 = 0LL;
    v8 = *(__int64 ******)(a1 + 216);
    v9 = *(_QWORD *)(v6 + 32);
    v10 = *(_QWORD *)(v6 + 24);
    if ( v8 )
    {
      v11 = *v8;
      if ( v11 )
        v7 = *v11;
    }
    if ( v7 && (v12 = *v7) != 0LL && *v12 )
      v13 = **v12;
    else
      v13 = 0LL;
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8 * ((v9 + v10 - 1) & (*(_QWORD *)(v13 + 16) - 1LL))) + 16LL) != 1 )
    {
      v14 = 0LL;
      if ( v6 )
        v14 = *(__int64 ******)v6;
      v15 = 0LL;
      if ( v14 && *v14 )
        v15 = **v14;
      if ( v15 && *v15 && (v16 = **v15) != 0LL )
        v17 = *v16;
      else
        v17 = 0LL;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 8 * ((v9 + v10 - 1) & (*(_QWORD *)(v17 + 16) - 1LL))) + 16LL) != 3 )
      {
        v28[1] = 8LL;
        v28[0] = L"baseType";
        v29[0] = L"string";
        v29[1] = 6LL;
        v31 = 0;
        if ( v2 )
        {
          v18 = *(__int64 ******)v6;
          v19 = v2 + 8;
          v27 = 0uLL;
          v20 = 0LL;
          if ( v18 )
          {
            v21 = *v18;
            if ( v21 )
              v20 = *v21;
          }
          if ( v20 && (v22 = *v20) != 0LL && *v22 )
            v23 = **v22;
          else
            v23 = 0LL;
          JsonBuilder::AddValue(
            v19,
            (unsigned int)v26,
            0,
            *(_QWORD *)(*(_QWORD *)(v23 + 8) + 8 * ((v9 - 1 + v10) & (*(_QWORD *)(v23 + 16) - 1LL))),
            (__int64)&v27,
            255,
            0,
            0LL);
          *(_QWORD *)&v27 = L"Name";
          *((_QWORD *)&v27 + 1) = 4LL;
          JsonBuilder::AddValue(
            v19,
            (unsigned int)&v30,
            0,
            (unsigned int)v26,
            (__int64)&v27,
            245,
            16,
            (__int64)L"baseType");
          *((_QWORD *)&v27 + 1) = 4LL;
          *(_QWORD *)&v27 = L"Type";
          JsonBuilder::AddValue(
            v19,
            (unsigned int)&v30,
            0,
            (unsigned int)v26,
            (__int64)&v27,
            245,
            12,
            (__int64)L"string");
          *((_QWORD *)&v27 + 1) = 4LL;
          *(_QWORD *)&v27 = L"Tags";
          JsonBuilder::AddValue(v19, (unsigned int)&v30, 0, (unsigned int)v26, (__int64)&v27, 246, 4, (__int64)&v31);
          *(_QWORD *)&v27 = v19;
          DWORD2(v27) = 0;
          v26[0] = L"data";
          v26[1] = 4LL;
          JsonBuilder::find<>(v19, &v30, (__int64)&v27, (__int64)v26);
          v24 = *(_DWORD *)(a2 + 8);
          *(_QWORD *)&v27 = L"PartBRef";
          v25 = *(_QWORD *)a2;
          *((_QWORD *)&v27 + 1) = 8LL;
          JsonBuilder::AddValue(v19, (unsigned int)v26, 0, (unsigned int)&v30, (__int64)&v27, 245, 2 * v24, v25);
          v3 = v31;
        }
        Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
          *(Microsoft::Diagnostics::EventSignatureBuilder **)(a1 + 304),
          (__int64)v28);
        Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
          *(Microsoft::Diagnostics::EventSignatureBuilder **)(a1 + 304),
          (__int64)v29);
        Microsoft::Diagnostics::EventSignatureBuilder::AddUInt32(
          *(Microsoft::Diagnostics::EventSignatureBuilder **)(a1 + 304),
          v3);
        Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
          *(Microsoft::Diagnostics::EventSignatureBuilder **)(a1 + 304),
          a2);
      }
    }
  }
}
