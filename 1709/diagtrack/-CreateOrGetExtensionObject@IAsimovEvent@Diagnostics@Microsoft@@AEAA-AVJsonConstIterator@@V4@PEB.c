/*
 * XREFs of ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@V4@PEBG1@Z @ 0x18004C9B0
 * Callers:
 *     ?AddEventSignaturePartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXVJsonConstIterator@@@Z @ 0x180008200 (-AddEventSignaturePartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXVJsonConstIterator@@@Z.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004A93C (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVRingBufferEventStore@23@@Z @ 0x18004AE38 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003AC98 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  int v8; // r15d
  int v10; // r14d
  __int64 v11; // rax
  int v13[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int128 v15; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v5 = -1LL;
  *(_QWORD *)v13 = a4;
  v6 = -1LL;
  v8 = a3;
  do
    ++v6;
  while ( *(_WORD *)(a4 + 2 * v6) );
  v10 = a1 + 8;
  v14 = v6;
  *(_OWORD *)a2 = *JsonBuilder::find<>(a1 + 8, &v15, a3, (__int64)v13);
  if ( !*(_DWORD *)(a2 + 8) )
  {
    *(_QWORD *)v13 = a4;
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)(a4 + 2 * v11) );
    v14 = v11;
    JsonBuilder::AddValue(v10, (unsigned int)&v15, 0, v8, (__int64)v13, 255, 0, 0LL);
    *(_OWORD *)a2 = v15;
    if ( !*(_DWORD *)(a2 + 8) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x27F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD);
      __debugbreak();
    }
    if ( a5 )
    {
      v14 = 3LL;
      *(_QWORD *)v13 = L"ver";
      do
        ++v5;
      while ( *(_WORD *)(a5 + 2 * v5) );
      JsonBuilder::AddValue(v10, (unsigned int)&v15, 0, a2, (__int64)v13, 245, 2 * v5, a5);
    }
  }
  return a2;
}
