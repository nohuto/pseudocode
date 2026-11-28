/*
 * XREFs of ?AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4TriggerCategory@@@Z @ 0x180043E2C
 * Callers:
 *     ?Write@RingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800421C0 (-Write@RingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV-$un.c)
 * Callees:
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180043954 (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$V@-$map@V-$ba.c)
 *     ?AddData@DeflateStream@@QEAAXPEBE_K@Z @ 0x180043D24 (-AddData@DeflateStream@@QEAAXPEBE_K@Z.c)
 *     ?ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x180044868 (-ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180044A44 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovEventBuffer::AddEvent(
        unsigned int *a1,
        __int64 *a2,
        __int64 *a3,
        char a4)
{
  __int64 *v4; // r14
  const unsigned __int8 *v5; // rsi
  const unsigned __int8 *v9; // rdx
  char v10; // bl
  __int64 v11; // rcx
  _QWORD v14[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a2 + 2;
  v5 = (const unsigned __int8 *)a2;
  if ( Microsoft::Diagnostics::AsimovEventBuffer::ShouldUseStreamingCompression(
         (Microsoft::Diagnostics::AsimovEventBuffer *)a1,
         qword_18026E280 + a2[2]) )
  {
    if ( *((_QWORD *)v5 + 3) >= 0x10uLL )
      v5 = *(const unsigned __int8 **)v5;
    DeflateStream::AddData(*((DeflateStream **)a1 + 13), v5, *v4);
    v9 = (const unsigned __int8 *)&Microsoft::Diagnostics::AsimovEventBuffer::k_eventSeparator;
    if ( (unsigned __int64)qword_18026E288 >= 0x10 )
      v9 = Microsoft::Diagnostics::AsimovEventBuffer::k_eventSeparator;
    DeflateStream::AddData(*((DeflateStream **)a1 + 13), v9, qword_18026E280);
  }
  else
  {
    std::string::append(a1 + 18);
    std::string::append(a1 + 18);
  }
  v10 = 1;
  ++*((_QWORD *)a1 + 2);
  if ( a4 == 3 )
    ++*((_QWORD *)a1 + 3);
  if ( a3[2] )
  {
    std::map<std::wstring,unsigned long>::_Try_emplace<std::wstring const &,>((__int64 **)a1 + 7, (__int64)v14, a3);
    ++*(_DWORD *)(v14[0] + 64LL);
  }
  if ( *((_QWORD *)a1 + 2) >= (unsigned __int64)*a1 )
    return 0;
  v11 = *((_QWORD *)a1 + 13);
  if ( !(v11
       ? (unsigned __int64)(*(_QWORD *)(v11 + 96) - *(_QWORD *)(v11 + 88) + 196608LL) < *((_QWORD *)a1 + 1)
       : *((_QWORD *)a1 + 11) < *((_QWORD *)a1 + 1)) )
    return 0;
  return v10;
}
