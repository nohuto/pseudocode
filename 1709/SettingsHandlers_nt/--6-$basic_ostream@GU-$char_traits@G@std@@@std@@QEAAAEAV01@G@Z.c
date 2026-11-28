/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z @ 0x1801FDDF0
 * Callers:
 *     ??$DelimitedStringFromItems@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0G@Z @ 0x1801FDA54 (--$DelimitedStringFromItems@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@.c)
 *     ??$DelimitedStringFromItems@V?$StringIteratorAdaptor@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$_Mem_fn_wrap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@P8CbsLanguageFeature@@EBA?AV12@XZ$$CBV3@U_Nil@2@U42@U42@U42@U42@U42@U42@@2@@Details@@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$StringIteratorAdaptor@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$_Mem_fn_wrap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@P8CbsLanguageFeature@@EBA?AV12@XZ$$CBV3@U_Nil@2@U42@U42@U42@U42@U42@U42@@2@@Details@@0G@Z @ 0x180202464 (--$DelimitedStringFromItems@V-$StringIteratorAdaptor@V-$_Vector_const_iterator@V-$_Vector_val@U-.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1800EBBDC (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x1800F0398 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x18011B314 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ?sputc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@QEAAGG@Z @ 0x18011D91C (-sputc@-$basic_streambuf@GU-$char_traits@G@std@@@std@@QEAAGG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::basic_ostream<unsigned short>::operator<<(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rdx
  int v5; // ecx
  __int64 v6; // rsi
  __int64 v7; // rcx
  int v8; // eax
  char v9; // dl
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  __int64 *v14; // [rsp+28h] [rbp-30h] BYREF
  char v15; // [rsp+30h] [rbp-28h]
  int v17; // [rsp+68h] [rbp+10h]

  v1 = a1;
  v2 = 0;
  v17 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v14, a1);
  if ( v15 )
  {
    v3 = *(int *)(*(_QWORD *)v1 + 4LL);
    v4 = *(_QWORD *)(v3 + v1 + 40);
    try
    {
      v5 = *(_DWORD *)(v3 + v1 + 24);
      v6 = 0LL;
      if ( v4 > 1 )
        v6 = v4 - 1;
      if ( (v5 & 0x1C0) == 0x40 )
      {
LABEL_9:
        if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                 *(_QWORD *)(*(int *)(*(_QWORD *)v1 + 4LL) + v1 + 72),
                                 0x3Bu) == 0xFFFF )
          v2 = 4;
        while ( 1 )
        {
          v17 = v2;
          if ( v2 || v6 <= 0 )
            break;
          --v6;
          v2 = 4
             * ((unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                    *(_QWORD *)(*(int *)(*(_QWORD *)v1 + 4LL) + v1 + 72),
                                    *(_WORD *)(*(int *)(*(_QWORD *)v1 + 4LL) + v1 + 88)) == 0xFFFF);
        }
      }
      else
      {
        while ( !v2 )
        {
          if ( v6 <= 0 )
            goto LABEL_9;
          --v6;
          v2 = 4
             * ((unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                    *(_QWORD *)(*(int *)(*(_QWORD *)v1 + 4LL) + v1 + 72),
                                    *(_WORD *)(*(int *)(*(_QWORD *)v1 + 4LL) + v1 + 88)) == 0xFFFF);
          v17 = v2;
        }
      }
    }
    catch ( ... )
    {
      v11 = a1 + *(int *)(*(_QWORD *)a1 + 4LL);
      v12 = *(_DWORD *)(v11 + 16) | 4;
      if ( !*(_QWORD *)(v11 + 72) )
        LOBYTE(v12) = *(_BYTE *)(v11 + 16) | 4;
      v13 = v12 & 0x17;
      *(_DWORD *)(v11 + 16) = v13;
      if ( (v13 & *(_DWORD *)(v11 + 20)) != 0 )
        throw;
      v1 = a1;
      v2 = v17;
    }
  }
  *(_QWORD *)(*(int *)(*(_QWORD *)v1 + 4LL) + v1 + 40) = 0LL;
  v7 = v1 + *(int *)(*(_QWORD *)v1 + 4LL);
  if ( v2 )
  {
    v8 = v2 | *(_DWORD *)(v7 + 16);
    v9 = v8 | 4;
    if ( *(_QWORD *)(v7 + 72) )
      v9 = v8;
    std::ios_base::clear((std::ios_base *)v7, v9, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&v14);
  return v1;
}
