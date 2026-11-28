/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z @ 0x180241238
 * Callers:
 *     ??$DelimitedStringFromItems@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0G@Z @ 0x180240E94 (--$DelimitedStringFromItems@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@.c)
 *     ??$DelimitedStringFromItems@V?$StringIteratorAdaptor@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$_Mem_fn_wrap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@P8CbsLanguageFeature@@EBA?AV12@XZ$$CBV3@U_Nil@2@U42@U42@U42@U42@U42@U42@@2@@Details@@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$StringIteratorAdaptor@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$_Mem_fn_wrap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@P8CbsLanguageFeature@@EBA?AV12@XZ$$CBV3@U_Nil@2@U42@U42@U42@U42@U42@U42@@2@@Details@@0G@Z @ 0x180244E80 (--$DelimitedStringFromItems@V-$StringIteratorAdaptor@V-$_Vector_const_iterator@V-$_Vector_val@U-.c)
 * Callees:
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x1800EDFDC (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x18012DAB4 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180132380 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?sputc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@QEAAGG@Z @ 0x18016275C (-sputc@-$basic_streambuf@GU-$char_traits@G@std@@@std@@QEAAGG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::basic_ostream<unsigned short>::operator<<(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // r14
  __int64 v5; // r14
  __int64 v6; // rcx
  int v7; // eax
  char v8; // dl
  __int64 v10; // r9
  int v11; // edx
  __int64 *v12; // [rsp+28h] [rbp-30h] BYREF
  char v13; // [rsp+30h] [rbp-28h]
  int v15; // [rsp+68h] [rbp+10h]

  v1 = a1;
  v2 = 0;
  v15 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v12, a1);
  if ( v13 )
  {
    v3 = *(int *)(*(_QWORD *)v1 + 4LL);
    v4 = *(_QWORD *)(v3 + v1 + 40);
    if ( v4 > 1 )
      v5 = v4 - 1;
    else
      v5 = 0LL;
    try
    {
      if ( (*(_DWORD *)(v3 + v1 + 24) & 0x1C0) == 0x40 )
      {
LABEL_11:
        if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                 *(_QWORD *)(*(int *)(*(_QWORD *)v1 + 4LL) + v1 + 72),
                                 0x3Bu) == 0xFFFF )
          v2 = 4;
        while ( 1 )
        {
          v15 = v2;
          if ( v2 || v5 <= 0 )
            break;
          if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                   *(_QWORD *)(*(int *)(*(_QWORD *)v1 + 4LL) + v1 + 72),
                                   *(_WORD *)(*(int *)(*(_QWORD *)v1 + 4LL) + v1 + 88)) == 0xFFFF )
            v2 = 4;
          --v5;
        }
      }
      else
      {
        while ( !v2 )
        {
          if ( v5 <= 0 )
            goto LABEL_11;
          if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                   *(_QWORD *)(*(int *)(*(_QWORD *)v1 + 4LL) + v1 + 72),
                                   *(_WORD *)(*(int *)(*(_QWORD *)v1 + 4LL) + v1 + 88)) == 0xFFFF )
            v2 = 4;
          v15 = v2;
          --v5;
        }
      }
    }
    catch ( ... )
    {
      v10 = a1 + *(int *)(*(_QWORD *)a1 + 4LL);
      v11 = *(_DWORD *)(v10 + 16) | 4;
      if ( !*(_QWORD *)(v10 + 72) )
        LOBYTE(v11) = *(_BYTE *)(v10 + 16) | 4;
      std::ios_base::clear((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL)), v11, 1);
      v1 = a1;
      v2 = v15;
    }
  }
  *(_QWORD *)(*(int *)(*(_QWORD *)v1 + 4LL) + v1 + 40) = 0LL;
  v6 = v1 + *(int *)(*(_QWORD *)v1 + 4LL);
  if ( v2 )
  {
    v7 = v2 | *(_DWORD *)(v6 + 16);
    v8 = v7 | 4;
    if ( *(_QWORD *)(v6 + 72) )
      v8 = v7;
    std::ios_base::clear((std::ios_base *)v6, v8, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&v12);
  return v1;
}
