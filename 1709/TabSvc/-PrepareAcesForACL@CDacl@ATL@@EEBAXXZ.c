/*
 * XREFs of ?PrepareAcesForACL@CDacl@ATL@@EEBAXXZ @ 0x1800057D0
 * Callers:
 *     ?GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ @ 0x1800051E0 (-GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18000FB04 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 *     ??A?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAAAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@1@_K@Z @ 0x18001E104 (--A-$CAtlArray@V-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V-$CAutoPtrElementTraits@VCAccessAce@CDa.c)
 *     ??4?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAAEAV01@AEAV01@@Z @ 0x18001E1C0 (--4-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAAEAV01@AEAV01@@Z.c)
 */

void __fastcall ATL::CDacl::PrepareAcesForACL(ATL::CDacl *this)
{
  unsigned __int64 v1; // r13
  ATL::CDacl *v2; // rax
  unsigned __int64 v3; // r15
  _BYTE *v4; // rbx
  unsigned __int64 i; // rax
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rdx
  _QWORD *v8; // r14
  char *v9; // rsi
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // r12
  _BYTE *v12; // rsi
  char v13; // al
  bool (__fastcall *v14)(ATL::CAcl::CAce *); // rax
  bool (__fastcall *v15)(ATL::CAcl::CAce *); // rax
  bool (__fastcall *v16)(ATL::CAcl::CAce *); // rax
  void (__fastcall ***v17)(_QWORD, __int64); // rcx
  char *v18; // rsi
  unsigned __int128 v19; // rax
  __int64 v20; // rsi
  __int64 v21; // rax
  char v23; // [rsp+68h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 4);
  v2 = this;
  v3 = 1LL;
  v4 = 0LL;
  if ( v1 > 4 )
  {
    for ( i = 4LL; i < v1; i += 2 * i + 1 )
      v3 = i;
    if ( !v3 )
      return;
    v2 = this;
  }
  while ( 2 )
  {
    v6 = v3 - 1;
    v7 = 0xAAAAAAAAAAAAAAABuLL;
    if ( v3 - 1 >= v1 )
      goto LABEL_32;
    v8 = (_QWORD *)((char *)v2 + 24);
    do
    {
      if ( v6 >= v8[1] )
        ATL::AtlThrowImpl(-2147024809);
      v9 = (char *)(*v8 + 8 * v6);
      if ( v4 != *(_BYTE **)v9 )
      {
        if ( v4 )
          (**(void (__fastcall ***)(_BYTE *, __int64))v4)(v4, 1LL);
        v4 = *(_BYTE **)v9;
LABEL_13:
        *(_QWORD *)v9 = 0LL;
        goto LABEL_14;
      }
      if ( &v23 != v9 )
        goto LABEL_13;
LABEL_14:
      v10 = v6;
      if ( v6 < v3 )
        goto LABEL_25;
      while ( 1 )
      {
        v11 = v10 - v3;
        if ( v10 - v3 >= v8[1] )
          ATL::AtlThrowImpl(-2147024809);
        v12 = *(_BYTE **)(*v8 + 8 * v11);
        v13 = v12[132] & 0x10;
        if ( v13 && (v4[132] & 0x10) == 0 )
          goto LABEL_45;
        if ( !v13 && (v4[132] & 0x10) != 0 )
          goto LABEL_25;
        if ( !v12[144] )
          break;
        if ( v4[144] )
          goto LABEL_21;
LABEL_45:
        v20 = ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::operator[](
                v8,
                v10 - v3);
        v21 = ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::operator[](
                v8,
                v10);
        ATL::CAutoPtr<ATL::CDacl::CAccessAce>::operator=(v21, v20);
        v10 -= v3;
        if ( v11 < v3 )
          goto LABEL_25;
      }
      if ( v4[144] )
        goto LABEL_25;
LABEL_21:
      v14 = *(bool (__fastcall **)(ATL::CAcl::CAce *))(*(_QWORD *)v12 + 32LL);
      if ( v14 != ATL::CAcl::CAce::IsObjectAce
        && ((unsigned __int8 (__fastcall *)(_QWORD, unsigned __int64))v14)(*(_QWORD *)(*v8 + 8 * v11), v7)
        && !(*(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)v4 + 32LL))(v4) )
      {
        goto LABEL_45;
      }
      v15 = *(bool (__fastcall **)(ATL::CAcl::CAce *))(*(_QWORD *)v12 + 32LL);
      if ( v15 == ATL::CAcl::CAce::IsObjectAce
        || !((unsigned __int8 (__fastcall *)(_BYTE *, unsigned __int64))v15)(v12, v7) )
      {
        v16 = *(bool (__fastcall **)(ATL::CAcl::CAce *))(*(_QWORD *)v4 + 32LL);
        if ( v16 != ATL::CAcl::CAce::IsObjectAce )
          ((void (__fastcall *)(_BYTE *, unsigned __int64))v16)(v4, v7);
      }
LABEL_25:
      if ( v10 >= v8[1] )
        ATL::AtlThrowImpl(-2147024809);
      v17 = *(void (__fastcall ****)(_QWORD, __int64))(*v8 + 8 * v10);
      v18 = (char *)(*v8 + 8 * v10);
      if ( v17 == (void (__fastcall ***)(_QWORD, __int64))v4 )
      {
        if ( v18 != &v23 )
          goto LABEL_30;
      }
      else
      {
        if ( v17 )
          (**v17)(v17, 1LL);
        *(_QWORD *)v18 = v4;
LABEL_30:
        v4 = 0LL;
      }
      ++v6;
    }
    while ( v6 < v1 );
LABEL_32:
    v19 = v3 * (unsigned __int128)0xAAAAAAAAAAAAAAABuLL;
    v3 /= 3uLL;
    if ( *((_QWORD *)&v19 + 1) >> 1 )
    {
      v2 = this;
      continue;
    }
    break;
  }
  if ( v4 )
    (**(void (__fastcall ***)(_BYTE *, __int64))v4)(v4, 1LL);
}
