/*
 * XREFs of ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1K@Z @ 0x1800399F0
 * Callers:
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x180038DA8 (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180021F68 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180039C7C (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180039DE4 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x180039EF4 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 *     deflate @ 0x18003A810 (deflate.c)
 *     deflateInit2_ @ 0x18003B9AC (deflateInit2_.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     deflateEnd @ 0x18004A3CC (deflateEnd.c)
 *     memset @ 0x18005187C (memset.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CAsimovConstantEventBuffer::CAsimovConstantEventBuffer(
        __int64 a1,
        char a2,
        const void **a3,
        _QWORD *a4,
        int a5)
{
  _QWORD *v7; // r14
  int v8; // ebx
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  int v12; // [rsp+28h] [rbp-81h]
  __int128 v13; // [rsp+48h] [rbp-61h] BYREF
  __int64 v14; // [rsp+58h] [rbp-51h]
  __int64 v15; // [rsp+60h] [rbp-49h] BYREF
  char v16; // [rsp+68h] [rbp-41h]
  _QWORD v17[14]; // [rsp+78h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+57h]
  _QWORD *v19; // [rsp+120h] [rbp+77h] BYREF

  v17[12] = -2LL;
  *(_BYTE *)a1 = a2;
  std::string::string(a1 + 8, a3);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = a5;
  v7 = a4 + 2;
  if ( !a4[2] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x29,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovconstanteventbuffer.cpp",
      (const char *)0x800710D2LL,
      v12);
    __debugbreak();
  }
  memset(v17, 0, 0x58uLL);
  memset(&v17[6], 0, 24);
  if ( (unsigned int)deflateInit2_(v17) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x41,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovconstanteventbuffer.cpp",
      (const char *)0x80004005LL,
      v12);
    goto LABEL_11;
  }
  v19 = v17;
  wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v15, &v19);
  if ( a4[3] >= 0x10uLL )
    a4 = (_QWORD *)*a4;
  v17[0] = a4;
  LODWORD(v17[1]) = *v7;
  v8 = LODWORD(v17[1]) + 16;
  v13 = 0LL;
  v14 = 0LL;
  std::vector<unsigned char>::resize(&v13, (unsigned int)(LODWORD(v17[1]) + 16));
  v17[2] = v13;
  LODWORD(v17[3]) = v8;
  v9 = deflate(v17);
  v10 = retaddr;
  if ( v9 != 1 )
  {
LABEL_11:
    wil::details::in1diag3::Throw_Hr(
      v10,
      (void *)0x55,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovconstanteventbuffer.cpp",
      (const char *)0x80004005LL,
      v12);
    __debugbreak();
  }
  std::vector<unsigned char>::resize(&v13, (unsigned int)(v8 - LODWORD(v17[3])));
  std::vector<unsigned char>::operator=(a1 + 40, &v13);
  std::vector<unsigned char>::_Tidy(&v13);
  if ( v16 )
    deflateEnd(v15);
  return a1;
}
