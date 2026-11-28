/*
 * XREFs of ?GrowBuffer@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@AEAA_N_K@Z @ 0x180003BD0
 * Callers:
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x180003700 (-Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z.c)
 *     ?Add@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAA_KAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@2@@Z @ 0x180003CA8 (-Add@-$CAtlArray@V-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V-$CAutoPtrElementTraits@VCAccessAce@C.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001909C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

char __fastcall ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::GrowBuffer(
        __int64 a1,
        unsigned __int64 a2)
{
  size_t v3; // rdi
  unsigned __int64 v4; // rcx
  const void *v5; // rsi
  unsigned __int64 v6; // rdx
  void *v7; // rax
  void *v8; // rbp
  errno_t v9; // eax
  void *v11; // rax

  v3 = a2;
  v4 = *(_QWORD *)(a1 + 16);
  if ( a2 <= v4 )
    return 1;
  v5 = *(const void **)a1;
  if ( *(_QWORD *)a1 )
  {
    v6 = *(int *)(a1 + 24);
    if ( !*(_DWORD *)(a1 + 24) )
    {
      v6 = v4 >> 1;
      if ( v3 - v4 > v4 >> 1 )
        v6 = v3 - v4;
    }
    if ( v3 < v4 + v6 )
      v3 = v4 + v6;
    v7 = calloc(v3, 8uLL);
    v8 = v7;
    if ( v7 )
    {
      v9 = memmove_s(v7, 8LL * *(_QWORD *)(a1 + 8), v5, 8LL * *(_QWORD *)(a1 + 8));
      if ( v9 )
      {
        if ( v9 == 12 )
          ATL::AtlThrowImpl(-2147024882);
        if ( v9 == 22 || v9 == 34 )
          ATL::AtlThrowImpl(-2147024809);
        if ( v9 != 80 )
          ATL::AtlThrowImpl(-2147467259);
      }
      free(*(void **)a1);
      *(_QWORD *)a1 = v8;
LABEL_11:
      *(_QWORD *)(a1 + 16) = v3;
      return 1;
    }
  }
  else
  {
    if ( *(int *)(a1 + 24) > a2 )
      v3 = *(int *)(a1 + 24);
    v11 = calloc(v3, 8uLL);
    *(_QWORD *)a1 = v11;
    if ( v11 )
      goto LABEL_11;
  }
  return 0;
}
