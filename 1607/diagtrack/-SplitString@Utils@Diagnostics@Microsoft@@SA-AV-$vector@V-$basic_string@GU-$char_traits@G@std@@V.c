/*
 * XREFs of ?SplitString@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x180045070
 * Callers:
 *     ?ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@PEBG@Z @ 0x180031C40 (-ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$unordered_map@V-$basic_strin.c)
 *     ?ParseClusterProperties@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800F7AAC (-ParseClusterProperties@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@GU-$char.c)
 * Callees:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x18002D9B0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002DB74 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180045344 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 *     ?_Reallocate@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x1800453B8 (-_Reallocate@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::Diagnostics::Utils::SplitString(__int64 *a1, wchar_t *a2, const wchar_t *a3)
{
  _QWORD *v3; // rdi
  wchar_t *v4; // r15
  __int64 v8; // rbp
  const wchar_t *i; // rdx
  unsigned __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rdx
  _WORD *v16; // rax
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rdx
  wchar_t *v19; // rax
  void *v20; // rcx
  _QWORD *v21; // rcx
  char *v22; // rcx
  char *v24; // rax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v8 = -1LL;
  do
    ++v8;
  while ( a3[v8] );
  if ( !v8 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3769LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x80070057LL);
    goto LABEL_42;
  }
  for ( i = a3; ; i = a3 )
  {
    v4 = wcsstr(a2, i);
    if ( !v4 )
      break;
    v10 = 0x7FFFFFFFFFFFFFFELL;
    v11 = a1[2];
    if ( a1[1] == v11 && !((v11 - a1[1]) >> 5) )
    {
      v12 = *a1;
      if ( (a1[1] - *a1) >> 5 == 0x7FFFFFFFFFFFFFFLL )
        std::_Xlength_error("vector<T> too long");
      v13 = ((a1[1] - v12) >> 5) + 1;
      v14 = (a1[2] - v12) >> 5;
      v15 = (v14 >> 1) + v14;
      if ( 0x7FFFFFFFFFFFFFFLL - (v14 >> 1) < v14 )
        v15 = 0LL;
      if ( v15 < v13 )
        v15 = v13;
      std::vector<std::wstring>::_Reallocate(a1, v15);
      v10 = 0x7FFFFFFFFFFFFFFELL;
    }
    v3 = (_QWORD *)a1[1];
    if ( v3 )
    {
      v3[3] = 7LL;
      v3[2] = 0LL;
      if ( v3[3] >= 8uLL )
LABEL_42:
        v16 = (_WORD *)*v3;
      else
        v16 = v3;
      *v16 = 0;
      if ( a2 != v4 )
      {
        v17 = v4 - a2;
        if ( a2
          && ((v18 = v3[3], v18 >= 8) ? (v19 = (wchar_t *)*v3) : (v19 = (wchar_t *)v3),
              a2 >= v19 && (v18 >= 8 ? (v21 = (_QWORD *)*v3) : (v21 = v3), (wchar_t *)((char *)v21 + 2 * v3[2]) > a2)) )
        {
          if ( v18 < 8 )
            v24 = (char *)v3;
          else
            v24 = (char *)*v3;
          std::wstring::assign((__int64)v3, v3, ((char *)a2 - v24) >> 1, v17);
        }
        else
        {
          if ( v17 > v10 )
            std::_Xlength_error("string too long");
          if ( v3[3] < v17 )
          {
            std::wstring::_Copy((__int64)v3, v4 - a2, (_QWORD *)v3[2]);
            if ( !v17 )
              goto LABEL_30;
LABEL_25:
            if ( v3[3] < 8uLL )
              v20 = v3;
            else
              v20 = (void *)*v3;
            memcpy_0(v20, a2, 2 * v17);
            v3[2] = v17;
            if ( v3[3] >= 8uLL )
              v3 = (_QWORD *)*v3;
            *((_WORD *)v3 + v17) = 0;
            goto LABEL_30;
          }
          if ( v17 )
            goto LABEL_25;
          v3[2] = 0LL;
          if ( v3[3] >= 8uLL )
            v3 = (_QWORD *)*v3;
          *(_WORD *)v3 = 0;
        }
      }
    }
LABEL_30:
    a1[1] += 32LL;
    a2 = &v4[v8];
  }
  if ( a1[1] == a1[2] )
    std::vector<std::wstring>::_Reserve(a1);
  v22 = (char *)a1[1];
  if ( v22 )
    std::wstring::wstring(v22, (char *)a2);
  a1[1] += 32LL;
  return a1;
}
