/*
 * XREFs of ?GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ @ 0x1800051E0
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x1800054F0 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     ?GetAceCount@CDacl@ATL@@UEBAIXZ @ 0x1800013C0 (-GetAceCount@CDacl@ATL@@UEBAIXZ.c)
 *     ?GetACE@CAccessAce@CDacl@ATL@@UEBAPEAXXZ @ 0x1800053F0 (-GetACE@CAccessAce@CDacl@ATL@@UEBAPEAXXZ.c)
 *     ?PrepareAcesForACL@CDacl@ATL@@EEBAXXZ @ 0x1800057D0 (-PrepareAcesForACL@CDacl@ATL@@EEBAXXZ.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18000FB04 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x1800226D0 (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 */

const struct _ACL *__fastcall ATL::CAcl::GetPACL(ATL::CAcl *this)
{
  DWORD v2; // esi
  __int64 (*v3)(void); // rax
  unsigned int AceCount; // eax
  __int64 v5; // rdi
  unsigned int i; // r14d
  const struct ATL::CAcl::CAce *(__fastcall *v7)(ATL::CDacl *__hidden, unsigned int); // rax
  __int64 v8; // rax
  DWORD v9; // eax
  ACL *v10; // rax
  void (__fastcall *v11)(ATL::CDacl *__hidden); // rax
  __int64 j; // rsi
  const struct ATL::CAcl::CAce *(__fastcall *v13)(ATL::CDacl *__hidden, unsigned int); // rax
  ATL::CDacl::CAccessAce *v14; // rdi
  unsigned int (__fastcall *v15)(ATL::CDacl::CAccessAce *__hidden); // rax
  DWORD nAceListLength; // ebp
  void *(__fastcall *v17)(ATL::CDacl::CAccessAce *__hidden); // rax
  void *v18; // rax
  int Error; // edi
  int v21; // edi

  if ( !*((_QWORD *)this + 1) && !*((_BYTE *)this + 16) )
  {
    v2 = 8;
    v3 = *(__int64 (**)(void))(*(_QWORD *)this + 8LL);
    if ( (char *)v3 == (char *)ATL::CDacl::GetAceCount )
      AceCount = ATL::CDacl::GetAceCount(this);
    else
      AceCount = v3();
    v5 = 0LL;
    for ( i = AceCount; (unsigned int)v5 < i; v5 = (unsigned int)(v5 + 1) )
    {
      v7 = *(const struct ATL::CAcl::CAce *(__fastcall **)(ATL::CDacl *__hidden, unsigned int))(*(_QWORD *)this + 32LL);
      if ( v7 == ATL::CDacl::GetAce )
      {
        if ( (unsigned __int64)(unsigned int)v5 >= *((_QWORD *)this + 4) )
          ATL::AtlThrowImpl(-2147024809);
        v8 = *(_QWORD *)(*((_QWORD *)this + 3) + 8 * v5);
      }
      else
      {
        v8 = (__int64)v7(this, v5);
      }
      if ( v8 )
      {
        if ( *(unsigned int (__fastcall **)(ATL::CDacl::CAccessAce *__hidden))(*(_QWORD *)v8 + 16LL) == ATL::CDacl::CAccessAce::GetLength )
          v9 = GetLengthSid((PSID)(v8 + 16)) + 8;
        else
          v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        v2 += v9;
      }
    }
    v10 = (ACL *)malloc(v2);
    *((_QWORD *)this + 1) = v10;
    if ( !v10 )
      ATL::AtlThrowImpl(-2147024882);
    if ( !InitializeAcl(v10, v2, *((_DWORD *)this + 5)) )
    {
      Error = ATL::AtlHresultFromLastError();
      free(*((void **)this + 1));
      *((_QWORD *)this + 1) = 0LL;
      ATL::AtlThrowImpl(Error);
    }
    v11 = *(void (__fastcall **)(ATL::CDacl *__hidden))(*(_QWORD *)this + 40LL);
    if ( v11 == ATL::CDacl::PrepareAcesForACL )
      ATL::CDacl::PrepareAcesForACL(this);
    else
      v11(this);
    for ( j = 0LL; (unsigned int)j < i; j = (unsigned int)(j + 1) )
    {
      v13 = *(const struct ATL::CAcl::CAce *(__fastcall **)(ATL::CDacl *__hidden, unsigned int))(*(_QWORD *)this + 32LL);
      if ( v13 == ATL::CDacl::GetAce )
      {
        if ( (unsigned __int64)(unsigned int)j >= *((_QWORD *)this + 4) )
          ATL::AtlThrowImpl(-2147024809);
        v14 = *(ATL::CDacl::CAccessAce **)(*((_QWORD *)this + 3) + 8 * j);
      }
      else
      {
        v14 = v13(this, j);
      }
      if ( v14 )
      {
        v15 = *(unsigned int (__fastcall **)(ATL::CDacl::CAccessAce *__hidden))(*(_QWORD *)v14 + 16LL);
        nAceListLength = v15 == ATL::CDacl::CAccessAce::GetLength ? GetLengthSid((char *)v14 + 16) + 8 : v15(v14);
        v17 = *(void *(__fastcall **)(ATL::CDacl::CAccessAce *__hidden))(*(_QWORD *)v14 + 8LL);
        v18 = v17 == ATL::CDacl::CAccessAce::GetACE ? ATL::CDacl::CAccessAce::GetACE(v14) : v17(v14);
        if ( AddAce(*((PACL *)this + 1), *((_DWORD *)this + 5), 0xFFFFFFFF, v18, nAceListLength) )
          continue;
      }
      v21 = ATL::AtlHresultFromLastError();
      free(*((void **)this + 1));
      *((_QWORD *)this + 1) = 0LL;
      ATL::AtlThrowImpl(v21);
    }
  }
  return (const struct _ACL *)*((_QWORD *)this + 1);
}
