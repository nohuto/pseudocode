/*
 * XREFs of ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003D15C
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@@Z @ 0x18003ECA0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ??$Splice@UPredicateTrue@JsonBuilder@@@JsonBuilder@@AEAAX_NAEBVJsonConstIterator@@1$$QEAUPredicateTrue@0@@Z @ 0x18003EAD8 (--$Splice@UPredicateTrue@JsonBuilder@@@JsonBuilder@@AEAAX_NAEBVJsonConstIterator@@1$$QEAUPredica.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18003EBFC (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180059400 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::SplicePartAIntoJsonRoot(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  char *v1; // rbx
  unsigned int Impl; // eax
  __int128 v3; // xmm6
  int v4; // r8d
  __int128 v5; // xmm7
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // [rsp+28h] [rbp-39h]
  __int64 v9[2]; // [rsp+48h] [rbp-19h] BYREF
  int v10[4]; // [rsp+58h] [rbp-9h] BYREF
  int v11[4]; // [rsp+68h] [rbp+7h] BYREF
  __int128 v12; // [rsp+78h] [rbp+17h] BYREF
  _OWORD v13[3]; // [rsp+88h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v1 = (char *)this + 8;
  v9[1] = 1LL;
  v9[0] = (__int64)L"a";
  *(_QWORD *)v10 = (char *)this + 8;
  Impl = JsonBuilder::FindImpl((char *)this + 8, 0LL, v9);
  v10[2] = Impl;
  v3 = *(_OWORD *)v10;
  v13[0] = *(_OWORD *)v10;
  if ( !Impl )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x16A,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\iasimovevent.cpp",
      (const char *)0xD,
      v8);
    __debugbreak();
  }
  *(_QWORD *)&v10[2] = 3LL;
  *(_QWORD *)v10 = L"ext";
  v9[0] = (__int64)v1;
  LODWORD(v9[1]) = JsonBuilder::FindImpl(v1, Impl, v10);
  v5 = *(_OWORD *)v9;
  v12 = *(_OWORD *)v9;
  if ( !LODWORD(v9[1]) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x170,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\iasimovevent.cpp",
      (const char *)0xD,
      v8);
    __debugbreak();
  }
  v10[2] = 0;
  *(_QWORD *)v10 = v1;
  LOBYTE(v4) = 1;
  v9[0] = (__int64)L"ext";
  v9[1] = 3LL;
  JsonBuilder::AddValue((int)v1, (int)v11, v4, (int)v10, (__int64)v9, 255, 0, 0LL);
  JsonBuilder::Splice<JsonBuilder::PredicateTrue>(v1, v6, &v12, v11);
  v12 = v5;
  JsonBuilder::erase(v1, v11, &v12);
  v10[2] = 0;
  *(_QWORD *)v10 = v1;
  v12 = *(_OWORD *)v10;
  JsonBuilder::Splice<JsonBuilder::PredicateTrue>(v1, v7, v13, &v12);
  v13[0] = v3;
  JsonBuilder::erase(v1, &v12, v13);
}
