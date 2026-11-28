/*
 * XREFs of ?PrepareAcesForACL@CDacl@ATL@@EEBAXXZ @ 0x180003580
 * Callers:
 *     ?GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ @ 0x1800032A0 (-GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ.c)
 * Callees:
 *     ?Order@CAccessAce@CDacl@ATL@@SAHAEBV123@0@Z @ 0x180003AF0 (-Order@CAccessAce@CDacl@ATL@@SAHAEBV123@0@Z.c)
 *     ?Free@?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAXXZ @ 0x18000ACB4 (-Free@-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18000BC10 (_guard_dispatch_icall_nop.c)
 *     ??A?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAAAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@1@_K@Z @ 0x180017E50 (--A-$CAtlArray@V-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V-$CAutoPtrElementTraits@VCAccessAce@CDa.c)
 *     ??4?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAAEAV01@AEAV01@@Z @ 0x180017E7C (--4-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAAEAV01@AEAV01@@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001909C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

void __fastcall ATL::CDacl::PrepareAcesForACL(ATL::CDacl *this)
{
  unsigned __int64 v1; // r13
  const struct ATL::CDacl::CAccessAce *v2; // rbx
  ATL::CDacl *v3; // rax
  unsigned __int64 v4; // r15
  unsigned __int64 i; // rax
  unsigned __int64 v6; // rdi
  _QWORD *v7; // r14
  const struct ATL::CDacl::CAccessAce **v8; // rsi
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r12
  const struct ATL::CDacl::CAccessAce *v11; // rcx
  const struct ATL::CDacl::CAccessAce **v12; // rsi
  unsigned __int128 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rax
  const struct ATL::CDacl::CAccessAce *v17; // [rsp+68h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 4);
  v2 = 0LL;
  v3 = this;
  v17 = 0LL;
  v4 = 1LL;
  if ( v1 <= 4 )
    goto LABEL_6;
  for ( i = 4LL; i < v1; i += 2 * i + 1 )
    v4 = i;
  if ( v4 )
  {
    while ( 1 )
    {
      v3 = this;
LABEL_6:
      v6 = v4 - 1;
      if ( v4 - 1 < v1 )
        break;
LABEL_24:
      v13 = v4 * (unsigned __int128)0xAAAAAAAAAAAAAAABuLL;
      v4 /= 3uLL;
      if ( !(*((_QWORD *)&v13 + 1) >> 1) )
        goto LABEL_25;
    }
    v7 = (_QWORD *)((char *)v3 + 24);
    while ( 1 )
    {
      if ( v6 >= v7[1] )
        ATL::AtlThrowImpl(-2147024809);
      v8 = (const struct ATL::CDacl::CAccessAce **)(*v7 + 8 * v6);
      if ( v2 != *v8 )
        break;
      if ( &v17 != v8 )
        goto LABEL_13;
LABEL_14:
      v9 = v6;
      if ( v6 >= v4 )
      {
        do
        {
          v10 = v9 - v4;
          if ( v9 - v4 >= v7[1] )
            ATL::AtlThrowImpl(-2147024809);
          if ( (unsigned int)ATL::CDacl::CAccessAce::Order(*(const struct ATL::CDacl::CAccessAce **)(*v7 + 8 * v10), v2) != -1 )
            break;
          v14 = ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::operator[](
                  v7,
                  v9 - v4);
          v15 = ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::operator[](
                  v7,
                  v9);
          ATL::CAutoPtr<ATL::CDacl::CAccessAce>::operator=(v15, v14);
          v9 -= v4;
        }
        while ( v10 >= v4 );
      }
      if ( v9 >= v7[1] )
        ATL::AtlThrowImpl(-2147024809);
      v11 = *(const struct ATL::CDacl::CAccessAce **)(*v7 + 8 * v9);
      v12 = (const struct ATL::CDacl::CAccessAce **)(*v7 + 8 * v9);
      if ( v11 == v2 )
      {
        if ( v12 == &v17 )
          goto LABEL_23;
      }
      else
      {
        if ( v11 )
          (**(void (__fastcall ***)(const struct ATL::CDacl::CAccessAce *, __int64))v11)(v11, 1LL);
        *v12 = v2;
      }
      v2 = 0LL;
      v17 = 0LL;
LABEL_23:
      if ( ++v6 >= v1 )
        goto LABEL_24;
    }
    if ( v2 )
      (**(void (__fastcall ***)(const struct ATL::CDacl::CAccessAce *, __int64))v2)(v2, 1LL);
    v2 = *v8;
    v17 = *v8;
LABEL_13:
    *v8 = 0LL;
    goto LABEL_14;
  }
LABEL_25:
  ATL::CAutoPtr<ATL::CDacl::CAccessAce>::Free(&v17);
}
