/*
 * XREFs of ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z @ 0x180006140
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x1800054F0 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     ??0CSid@ATL@@QEAA@AEBV01@@Z @ 0x180005040 (--0CSid@ATL@@QEAA@AEBV01@@Z.c)
 *     ?GrowBuffer@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@AEAA_N_K@Z @ 0x180006270 (-GrowBuffer@-$CAtlArray@V-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V-$CAutoPtrElementTraits@VCAcce.c)
 *     ??2@YAPEAX_K@Z @ 0x18000EA40 (--2@YAPEAX_K@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18000FB04 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall ATL::CDacl::AddAllowedAce(ATL::CDacl *this, const struct ATL::CSid *a2)
{
  ATL::CDacl *v3; // rsi
  _DWORD *v4; // rbx
  unsigned __int64 v5; // r15
  _QWORD *v6; // rcx
  _DWORD *v7; // rax
  _DWORD *v10; // [rsp+58h] [rbp+10h]

  v3 = this;
  if ( !*((_BYTE *)a2 + 76) || !IsValidSid((char *)a2 + 8) )
    return 0;
  if ( *((_BYTE *)v3 + 16) )
  {
    (*(void (__fastcall **)(ATL::CDacl *))(*(_QWORD *)v3 + 16LL))(v3);
    *((_BYTE *)v3 + 16) = 0;
  }
  try
  {
    v4 = operator new(0x98uLL);
    if ( v4 )
    {
      *(_QWORD *)v4 = &ATL::CAcl::CAce::`vftable';
      ATL::CSid::CSid((ATL::CSid *)(v4 + 2), a2);
      v4[32] = 2032127;
      *((_BYTE *)v4 + 132) = 3;
      *((_QWORD *)v4 + 17) = 0LL;
      *(_QWORD *)v4 = &ATL::CDacl::CAccessAce::`vftable';
      *((_BYTE *)v4 + 144) = 1;
    }
    else
    {
      v4 = 0LL;
    }
    v10 = v4;
  }
  catch ( ... )
  {
    v3 = this;
    v4 = v10;
  }
  if ( !v4 )
    ATL::AtlThrowImpl(-2147024882);
  v5 = *((_QWORD *)v3 + 4);
  if ( v5 >= *((_QWORD *)v3 + 5)
    && !(unsigned __int8)ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::GrowBuffer(
                           (char *)v3 + 24,
                           v5 + 1) )
  {
    ATL::AtlThrowImpl(-2147024882);
  }
  v6 = (_QWORD *)(*((_QWORD *)v3 + 3) + 8 * v5);
  if ( v6 )
  {
    v7 = v4;
    v4 = 0LL;
    *v6 = v7;
  }
  ++*((_QWORD *)v3 + 4);
  free(*((void **)v3 + 1));
  *((_QWORD *)v3 + 1) = 0LL;
  if ( v4 )
    (**(void (__fastcall ***)(void *, __int64))v4)(v4, 1LL);
  return 1;
}
