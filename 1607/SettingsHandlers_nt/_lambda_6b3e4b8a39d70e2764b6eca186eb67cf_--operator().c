/*
 * XREFs of _lambda_6b3e4b8a39d70e2764b6eca186eb67cf_::operator() @ 0x180172894
 * Callers:
 *     ??$_Adjust_heap@PEAVUDPEntry@@_JV1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@_J1$$QEAV1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@Z @ 0x1801707A8 (--$_Adjust_heap@PEAVUDPEntry@@_JV1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPE.c)
 *     ??$_Insertion_sort1@PEAVUDPEntry@@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@V1@@std@@YAXPEAVUDPEntry@@0V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@0@Z @ 0x180170D40 (--$_Insertion_sort1@PEAVUDPEntry@@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@V1@@std@@YAXPEAVUD.c)
 *     ??$_Med3@PEAVUDPEntry@@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@00V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@Z @ 0x18017113C (--$_Med3@PEAVUDPEntry@@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@00V_la.c)
 *     ??$_Push_heap@PEAVUDPEntry@@_JV1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@_J1$$QEAV1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@Z @ 0x180171700 (--$_Push_heap@PEAVUDPEntry@@_JV1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEnt.c)
 *     ??$_Unguarded_partition@PEAVUDPEntry@@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YA?AU?$pair@PEAVUDPEntry@@PEAV1@@0@PEAVUDPEntry@@0V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@Z @ 0x1801721C0 (--$_Unguarded_partition@PEAVUDPEntry@@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YA-AU-$p.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1801311F8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

char __fastcall lambda_6b3e4b8a39d70e2764b6eca186eb67cf_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // r14
  _QWORD *v5; // rbp
  char v7; // bl

  v3 = (_QWORD *)(a2 + 32);
  v5 = (_QWORD *)(a3 + 32);
  v7 = 0;
  if ( (int)std::wstring::compare((_QWORD *)(a2 + 32), (_QWORD *)(a3 + 32)) < 0
    || !(unsigned int)std::wstring::compare(v3, v5)
    && (int)std::wstring::compare((_QWORD *)(a2 + 64), (_QWORD *)(a3 + 64)) < 0
    || !(unsigned int)std::wstring::compare(v3, v5)
    && !(unsigned int)std::wstring::compare((_QWORD *)(a2 + 64), (_QWORD *)(a3 + 64))
    && *(_DWORD *)(a2 + 96) == *(_DWORD *)(a3 + 96) )
  {
    return 1;
  }
  return v7;
}
