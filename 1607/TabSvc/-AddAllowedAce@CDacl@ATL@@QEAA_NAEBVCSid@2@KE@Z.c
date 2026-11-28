/*
 * XREFs of ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z @ 0x1800035EC
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180002B10 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     ?Add@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAA_KAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@2@@Z @ 0x1800038C4 (-Add@-$CAtlArray@V-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V-$CAutoPtrElementTraits@VCAccessAce@C.c)
 *     ?IsValid@CSid@ATL@@QEBA_NXZ @ 0x180003928 (-IsValid@CSid@ATL@@QEBA_NXZ.c)
 *     ??0CSid@ATL@@QEAA@AEBV01@@Z @ 0x180003A50 (--0CSid@ATL@@QEAA@AEBV01@@Z.c)
 *     ?Free@?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAXXZ @ 0x18000AC64 (-Free@-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000AE5C (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18000BD70 (_guard_dispatch_icall_nop.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180019138 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall ATL::CDacl::AddAllowedAce(ATL::CDacl *this, const struct ATL::CSid *a2)
{
  ATL::CDacl *v3; // rsi
  _DWORD *v4; // rbx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v6[1] = -2LL;
  v3 = this;
  if ( !ATL::CSid::IsValid(a2) )
    return 0;
  if ( *((_BYTE *)v3 + 16) )
  {
    (*(void (__fastcall **)(ATL::CDacl *))(*(_QWORD *)v3 + 16LL))(v3);
    *((_BYTE *)v3 + 16) = 0;
  }
  v6[0] = 0LL;
  try
  {
    v4 = operator new(0x98uLL);
    v6[2] = v4;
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
    v6[0] = v4;
  }
  catch ( ... )
  {
    v3 = this;
    v4 = (_DWORD *)v6[0];
  }
  if ( !v4 )
    ATL::AtlThrowImpl(-2147024882);
  ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::Add(
    (char *)v3 + 24,
    v6);
  free(*((void **)v3 + 1));
  *((_QWORD *)v3 + 1) = 0LL;
  ATL::CAutoPtr<ATL::CDacl::CAccessAce>::Free(v6);
  return 1;
}
