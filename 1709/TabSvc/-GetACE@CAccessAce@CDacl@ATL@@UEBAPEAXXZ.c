/*
 * XREFs of ?GetACE@CAccessAce@CDacl@ATL@@UEBAPEAXXZ @ 0x1800053F0
 * Callers:
 *     ?GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ @ 0x1800051E0 (-GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ.c)
 * Callees:
 *     memset_0 @ 0x18000FAFC (memset_0.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18000FB04 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall ATL::CDacl::CAccessAce::GetACE(ATL::CDacl::CAccessAce *this)
{
  __int64 (__fastcall *v2)(ATL::CDacl::CAccessAce *); // rax
  DWORD v3; // edi
  _WORD *v4; // rax
  _WORD *v5; // rsi
  bool (__fastcall *v6)(ATL::CDacl::CAccessAce *); // rax
  bool v7; // al
  DWORD LengthSid; // eax
  errno_t v9; // eax

  if ( !*((_QWORD *)this + 17) )
  {
    v2 = *(__int64 (__fastcall **)(ATL::CDacl::CAccessAce *))(*(_QWORD *)this + 16LL);
    if ( v2 == ATL::CDacl::CAccessAce::GetLength )
      v3 = GetLengthSid((char *)this + 16) + 8;
    else
      v3 = v2(this);
    v4 = malloc(v3);
    v5 = v4;
    if ( !v4 )
      ATL::AtlThrowImpl(-2147024882);
    memset_0(v4, 0, v3);
    v5[1] = v3;
    *((_BYTE *)v5 + 1) = *((_BYTE *)this + 132);
    v6 = *(bool (__fastcall **)(ATL::CDacl::CAccessAce *))(*(_QWORD *)this + 24LL);
    if ( v6 == ATL::CDacl::CAccessAce::AceType )
      v7 = *((_BYTE *)this + 144) == 0;
    else
      v7 = v6(this);
    *(_BYTE *)v5 = v7;
    *((_DWORD *)v5 + 1) = *((_DWORD *)this + 32);
    LengthSid = GetLengthSid((char *)this + 16);
    v9 = memcpy_s(v5 + 4, v3 - 8LL, (char *)this + 16, LengthSid);
    if ( v9 )
    {
      if ( v9 == 12 )
        ATL::AtlThrowImpl(-2147024882);
      if ( v9 == 22 || v9 == 34 )
        ATL::AtlThrowImpl(-2147024809);
      if ( v9 != 80 )
        ATL::AtlThrowImpl(-2147467259);
    }
    *((_QWORD *)this + 17) = v5;
  }
  return (void *)*((_QWORD *)this + 17);
}
