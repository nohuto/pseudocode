/*
 * XREFs of ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1W4TriggerPersistence@@K@Z @ 0x18001AF38
 * Callers:
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x1800180CC (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18001426C (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800184A0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     deflate @ 0x180018E74 (deflate.c)
 *     deflateInit2_ @ 0x180019E3C (deflateInit2_.c)
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x18001B0A0 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001E600 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x18001E654 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 *     deflateEnd @ 0x180081164 (deflateEnd.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CAsimovConstantEventBuffer::CAsimovConstantEventBuffer(
        __int64 a1,
        char a2,
        __int64 a3,
        _QWORD *a4,
        char a5,
        int a6)
{
  _QWORD *v8; // r14
  int v9; // ebx
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  int v14; // [rsp+28h] [rbp-89h]
  __int128 v15; // [rsp+48h] [rbp-69h] BYREF
  __int64 v16; // [rsp+58h] [rbp-59h]
  __int64 v17; // [rsp+60h] [rbp-51h] BYREF
  char v18; // [rsp+68h] [rbp-49h]
  _QWORD *v19; // [rsp+78h] [rbp-39h] BYREF
  int v20; // [rsp+80h] [rbp-31h]
  __int64 v21; // [rsp+88h] [rbp-29h]
  int v22; // [rsp+90h] [rbp-21h]
  __int64 v23; // [rsp+A8h] [rbp-9h]
  __int64 v24; // [rsp+B0h] [rbp-1h]
  __int64 v25; // [rsp+B8h] [rbp+7h]
  __int64 v26; // [rsp+D8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+4Fh]
  _QWORD *v28; // [rsp+120h] [rbp+6Fh] BYREF

  v26 = -2LL;
  *(_BYTE *)a1 = a2;
  std::string::string(a1 + 8, a3);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_BYTE *)(a1 + 64) = a5;
  *(_DWORD *)(a1 + 68) = a6;
  v8 = a4 + 2;
  if ( !a4[2] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2B,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimovconstanteventbuffer.cpp",
      (const char *)0x800710D2LL,
      v14);
    __debugbreak();
  }
  memset_0(&v19, 0, 0x58uLL);
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  if ( (unsigned int)deflateInit2_(&v19) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x43,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimovconstanteventbuffer.cpp",
      (const char *)0x80004005LL,
      v14);
    goto LABEL_11;
  }
  v28 = &v19;
  wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v17, &v28);
  if ( a4[3] >= 0x10uLL )
    a4 = (_QWORD *)*a4;
  v19 = a4;
  v20 = *v8;
  v9 = v20 + 16;
  v15 = 0LL;
  v16 = 0LL;
  std::vector<unsigned char>::resize(&v15, (unsigned int)(v20 + 16));
  v21 = v15;
  v22 = v9;
  v10 = deflate((__int64)&v19);
  v11 = retaddr;
  if ( v10 != 1 )
  {
LABEL_11:
    wil::details::in1diag3::Throw_Hr(
      v11,
      (void *)0x57,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimovconstanteventbuffer.cpp",
      (const char *)0x80004005LL,
      v14);
    __debugbreak();
  }
  std::vector<unsigned char>::resize(&v15, (unsigned int)(v9 - v22));
  std::vector<unsigned char>::operator=(a1 + 40, &v15);
  std::vector<unsigned char>::_Tidy(&v15);
  if ( v18 )
    deflateEnd(v17, v12);
  return a1;
}
