/*
 * XREFs of ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x180003700
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180002FB0 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     ?GrowBuffer@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@AEAA_N_K@Z @ 0x180003BD0 (-GrowBuffer@-$CAtlArray@V-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V-$CAutoPtrElementTraits@VCAcce.c)
 *     ?Add@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAA_KAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@2@@Z @ 0x180003CA8 (-Add@-$CAtlArray@V-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V-$CAutoPtrElementTraits@VCAccessAce@C.c)
 *     ??0CSid@ATL@@QEAA@AEBV01@@Z @ 0x180003E20 (--0CSid@ATL@@QEAA@AEBV01@@Z.c)
 *     ??1CSid@ATL@@UEAA@XZ @ 0x180003FC0 (--1CSid@ATL@@UEAA@XZ.c)
 *     ??0CSid@ATL@@QEAA@XZ @ 0x180004154 (--0CSid@ATL@@QEAA@XZ.c)
 *     ?Free@?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAXXZ @ 0x18000ACB4 (-Free@-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000AE88 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B400 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18000BC10 (_guard_dispatch_icall_nop.c)
 *     ??4CSid@ATL@@QEAAAEAV01@AEBU_SID@@@Z @ 0x180017DDC (--4CSid@ATL@@QEAAAEAV01@AEBU_SID@@@Z.c)
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z @ 0x180018CD0 (--0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x180019080 (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001909C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x1800190B8 (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x18001965C (-SetLength@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall ATL::CDacl::Copy(ATL::CDacl *this, struct _ACL *a2)
{
  ATL::CDacl *v3; // r13
  DWORD i; // esi
  unsigned int v5; // r15d
  char v6; // cl
  char *v7; // rbx
  volatile signed __int32 *v8; // rdx
  __int64 v9; // rdi
  volatile signed __int32 *v10; // rdx
  __int64 v11; // rdi
  volatile signed __int32 *v12; // rdx
  __int64 v13; // rdi
  volatile signed __int32 *v14; // rdx
  __int64 v15; // rdi
  DWORD LengthSid; // eax
  _DWORD *v17; // rbx
  bool v18; // di
  char v19; // r14
  unsigned __int64 v20; // r14
  _QWORD *v21; // rcx
  const struct _GUID *v22; // rdi
  const struct _GUID *v23; // rbx
  struct _SID *v24; // rdx
  int v25; // ecx
  __int64 v26; // rbx
  ATL::CDacl::CAccessObjectAce *v27; // rax
  __int64 v28; // rax
  int Error; // eax
  _DWORD *v30; // [rsp+48h] [rbp-100h] BYREF
  int v31; // [rsp+50h] [rbp-F8h] BYREF
  LPVOID pAce; // [rsp+58h] [rbp-F0h] BYREF
  ATL::CDacl *v33; // [rsp+60h] [rbp-E8h]
  PACL pAcl; // [rsp+68h] [rbp-E0h]
  ATL::CDacl::CAccessObjectAce *v35; // [rsp+70h] [rbp-D8h]
  __int64 v36; // [rsp+78h] [rbp-D0h]
  char v37[8]; // [rsp+80h] [rbp-C8h] BYREF
  _BYTE pDestinationSid[68]; // [rsp+88h] [rbp-C0h] BYREF
  char v39; // [rsp+CCh] [rbp-7Ch]
  int v40; // [rsp+D0h] [rbp-78h]
  __int64 v41; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v42; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v43; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v44; // [rsp+F0h] [rbp-58h] BYREF
  DWORD pAclInformation[4]; // [rsp+100h] [rbp-48h] BYREF

  v36 = -2LL;
  v3 = this;
  v33 = this;
  pAcl = a2;
  if ( a2 )
  {
    ATL::CSid::CSid((ATL::CSid *)v37);
    v30 = 0LL;
    free(*((void **)v3 + 1));
    *((_QWORD *)v3 + 1) = 0LL;
    if ( !GetAclInformation(a2, pAclInformation, 0xCu, AclSizeInformation) )
      ATL::AtlThrowLastWin32();
    if ( !GetAclInformation(a2, &v31, 4u, AclRevisionInformation) )
      ATL::AtlThrowLastWin32();
    *((_DWORD *)v3 + 5) = v31;
    for ( i = 0; i < pAclInformation[0]; ++i )
    {
      if ( !GetAce(pAcl, i, &pAce) )
        ATL::AtlThrowLastWin32();
      v5 = *((_DWORD *)pAce + 1);
      v6 = *(_BYTE *)pAce;
      if ( !*(_BYTE *)pAce || v6 == 1 )
      {
        v7 = (char *)pAce + 8;
        if ( !v39 || pDestinationSid != v7 )
        {
          v40 = 7;
          v8 = (volatile signed __int32 *)(v41 - 24);
          v9 = *(_QWORD *)(v41 - 24);
          if ( *(_DWORD *)(v41 - 24 + 8) )
          {
            if ( *((int *)v8 + 4) >= 0 )
            {
              if ( _InterlockedExchangeAdd(v8 + 4, 0xFFFFFFFF) <= 1 )
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 8LL))(*(_QWORD *)v8);
              v41 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9) + 24;
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v41, 0LL);
            }
          }
          v10 = (volatile signed __int32 *)(v42 - 24);
          v11 = *(_QWORD *)(v42 - 24);
          if ( *(_DWORD *)(v42 - 24 + 8) )
          {
            if ( *((int *)v10 + 4) >= 0 )
            {
              if ( _InterlockedExchangeAdd(v10 + 4, 0xFFFFFFFF) <= 1 )
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 8LL))(*(_QWORD *)v10);
              v42 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11) + 24;
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v42, 0LL);
            }
          }
          v12 = (volatile signed __int32 *)(v43 - 24);
          v13 = *(_QWORD *)(v43 - 24);
          if ( *(_DWORD *)(v43 - 24 + 8) )
          {
            if ( *((int *)v12 + 4) >= 0 )
            {
              if ( _InterlockedExchangeAdd(v12 + 4, 0xFFFFFFFF) <= 1 )
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 8LL))(*(_QWORD *)v12);
              v43 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13) + 24;
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v43, 0LL);
            }
          }
          v14 = (volatile signed __int32 *)(v44 - 24);
          v15 = *(_QWORD *)(v44 - 24);
          if ( *(_DWORD *)(v44 - 24 + 8) )
          {
            if ( *((int *)v14 + 4) >= 0 )
            {
              if ( _InterlockedExchangeAdd(v14 + 4, 0xFFFFFFFF) <= 1 )
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 8LL))(*(_QWORD *)v14);
              v44 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15) + 24;
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v44, 0LL);
            }
          }
          v39 = 0;
          if ( !IsValidSid(v7) )
            ATL::AtlThrowImpl(-2147024809);
          LengthSid = GetLengthSid(v7);
          if ( LengthSid > 0x44 )
            ATL::AtlThrowImpl(-2147024809);
          v39 = 1;
          if ( !CopySid(LengthSid, pDestinationSid, v7) )
          {
            Error = ATL::AtlHresultFromLastError();
            v39 = 0;
            ATL::AtlThrowImpl(Error);
          }
          v40 = 8;
        }
        try
        {
          v17 = operator new(0x98uLL);
          v35 = (ATL::CDacl::CAccessObjectAce *)v17;
          if ( v17 )
          {
            v18 = *(_BYTE *)pAce == 0;
            v19 = *((_BYTE *)pAce + 1);
            *(_QWORD *)v17 = &ATL::CAcl::CAce::`vftable';
            ATL::CSid::CSid((ATL::CSid *)(v17 + 2), (const struct ATL::CSid *)v37);
            v17[32] = v5;
            *((_BYTE *)v17 + 132) = v19;
            *((_QWORD *)v17 + 17) = 0LL;
            *(_QWORD *)v17 = &ATL::CDacl::CAccessAce::`vftable';
            *((_BYTE *)v17 + 144) = v18;
          }
          else
          {
            v17 = 0LL;
          }
          v30 = v17;
        }
        catch ( ... )
        {
          v17 = v30;
          v3 = v33;
        }
        if ( !v17 )
          ATL::AtlThrowImpl(-2147024882);
        v20 = *((_QWORD *)v3 + 4);
        if ( v20 >= *((_QWORD *)v3 + 5)
          && !(unsigned __int8)ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::GrowBuffer(
                                 (char *)v3 + 24,
                                 v20 + 1) )
        {
          ATL::AtlThrowImpl(-2147024882);
        }
        v21 = (_QWORD *)(*((_QWORD *)v3 + 3) + 8 * v20);
        if ( v21 )
        {
          v30 = 0LL;
          *v21 = v17;
        }
        ++*((_QWORD *)v3 + 4);
      }
      else if ( (unsigned __int8)(v6 - 5) <= 1u )
      {
        v22 = 0LL;
        v23 = 0LL;
        v24 = (struct _SID *)((char *)pAce + 44);
        v25 = *((_DWORD *)pAce + 2);
        if ( (v25 & 1) != 0 )
          v22 = (const struct _GUID *)((char *)pAce + 12);
        else
          v24 = (struct _SID *)((char *)pAce + 28);
        if ( (v25 & 2) != 0 )
        {
          v26 = 28LL;
          if ( !v22 )
            v26 = 12LL;
          v23 = (const struct _GUID *)((char *)pAce + v26);
        }
        else
        {
          v24 = (struct _SID *)((char *)v24 - 16);
        }
        ATL::CSid::operator=((ATL::CSid *)v37, v24);
        try
        {
          v27 = (ATL::CDacl::CAccessObjectAce *)operator new(0xA8uLL);
          v35 = v27;
          if ( v27 )
            v28 = ATL::CDacl::CAccessObjectAce::CAccessObjectAce(
                    v27,
                    (const struct ATL::CSid *)v37,
                    v5,
                    *((_BYTE *)pAce + 1),
                    *(_BYTE *)pAce == 5,
                    v22,
                    v23);
          else
            v28 = 0LL;
          v30 = (_DWORD *)v28;
        }
        catch ( ... )
        {
          v28 = (__int64)v30;
          v3 = v33;
        }
        if ( !v28 )
          ATL::AtlThrowImpl(-2147024882);
        ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::Add(
          (char *)v3 + 24,
          &v30);
      }
    }
    ATL::CAutoPtr<ATL::CDacl::CAccessAce>::Free(&v30);
    ATL::CSid::~CSid((ATL::CSid *)v37);
  }
  else
  {
    (*(void (__fastcall **)(ATL::CDacl *))(*(_QWORD *)this + 16LL))(this);
    *((_BYTE *)v3 + 16) = 1;
  }
}
