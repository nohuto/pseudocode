/*
 * XREFs of ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@V4@PEBG1@Z @ 0x180047700
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004D614 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1110 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _WORD *Src)
{
  __int64 v6; // rdi
  __int64 v7; // rax
  int v8; // r14d
  int v11; // esi
  __int64 v12; // rax
  __int64 v13; // [rsp+20h] [rbp-48h]
  int v14; // [rsp+20h] [rbp-48h]
  int v15; // [rsp+28h] [rbp-40h]
  __int64 v16; // [rsp+30h] [rbp-38h]
  __int64 v17; // [rsp+40h] [rbp-28h] BYREF
  __int64 v18; // [rsp+48h] [rbp-20h]
  int v19[4]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = -1LL;
  v17 = a4;
  v7 = -1LL;
  v8 = a3;
  do
    ++v7;
  while ( *(_WORD *)(a4 + 2 * v7) );
  v11 = a1 + 8;
  v18 = v7;
  *(_OWORD *)a2 = *(_OWORD *)JsonBuilder::find<>(a1 + 8, v19, a3, &v17, v13, v15, v16);
  if ( !*(_DWORD *)(a2 + 8) )
  {
    v17 = a4;
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)(a4 + 2 * v12) );
    v18 = v12;
    JsonBuilder::AddValue(v11, (int)v19, 0, v8, (__int64)&v17, 255, 0, 0LL);
    *(_OWORD *)a2 = *(_OWORD *)v19;
    if ( !*(_DWORD *)(a2 + 8) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x281,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        v14);
      __debugbreak();
    }
    if ( Src )
    {
      v18 = 3LL;
      v17 = (__int64)L"ver";
      do
        ++v6;
      while ( Src[v6] );
      JsonBuilder::AddValue(v11, (int)v19, 0, a2, (__int64)&v17, 245, 2 * v6, Src);
    }
  }
  return a2;
}
