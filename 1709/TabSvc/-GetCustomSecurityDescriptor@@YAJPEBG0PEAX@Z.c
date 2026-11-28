/*
 * XREFs of ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x1800054F0
 * Callers:
 *     ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x180004D20 (-CreateACLedTabtipRegKey@@YAJPEAG@Z.c)
 * Callees:
 *     ?GetNilString@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@XZ @ 0x180002690 (-GetNilString@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@XZ.c)
 *     ?LoadAccount@CSid@ATL@@QEAA_NPEBU_SID@@PEBG@Z @ 0x180004F70 (-LoadAccount@CSid@ATL@@QEAA_NPEBU_SID@@PEBG@Z.c)
 *     ?GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ @ 0x1800051E0 (-GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ.c)
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x1800059C0 (-Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z.c)
 *     ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z @ 0x180006140 (-AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000EA40 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000EFB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x1800226EC (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180022C64 (-ResultFromKnownLastError@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall GetCustomSecurityDescriptor(const WCHAR *a1, const unsigned __int16 *a2, void *a3)
{
  int Error; // esi
  ATL::CAcl *v5; // rax
  ATL::CAcl *v6; // rbx
  const struct _ACL *v7; // rdx
  struct _SID *v8; // r15
  struct ATL::CStringData *(__fastcall *v9)(ATL::CAtlStringMgr *); // rax
  struct ATL::CStringData *NilString; // rax
  struct ATL::CStringData *(__fastcall *v11)(ATL::CAtlStringMgr *); // rax
  struct ATL::CStringData *v12; // rax
  struct ATL::CStringData *(__fastcall *v13)(ATL::CAtlStringMgr *); // rax
  struct ATL::CStringData *v14; // rax
  struct ATL::CStringData *(__fastcall *v15)(ATL::CAtlStringMgr *); // rax
  struct ATL::CStringData *v16; // rax
  const unsigned __int16 *v17; // r8
  unsigned int v18; // r8d
  unsigned __int8 v19; // r9
  ACL *PACL; // rax
  char *v21; // rdx
  char *v22; // rdx
  char *v23; // rdx
  char *v24; // rdx
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+20h] [rbp-99h] BYREF
  PSID Sid; // [rsp+28h] [rbp-91h] BYREF
  BOOL bDaclDefaulted; // [rsp+30h] [rbp-89h] BYREF
  BOOL bDaclPresent; // [rsp+34h] [rbp-85h] BYREF
  PACL pDacl[3]; // [rsp+38h] [rbp-81h] BYREF
  _QWORD v31[9]; // [rsp+50h] [rbp-69h] BYREF
  char v32; // [rsp+9Ch] [rbp-1Dh]
  int v33; // [rsp+A0h] [rbp-19h]
  volatile signed __int32 *v34; // [rsp+A8h] [rbp-11h]
  volatile signed __int32 *v35; // [rsp+B0h] [rbp-9h]
  volatile signed __int32 *v36; // [rsp+B8h] [rbp-1h]
  volatile signed __int32 *v37; // [rsp+C0h] [rbp+7h]

  pDacl[1] = (PACL)-2LL;
  if ( ConvertStringSidToSidW(a1, &Sid) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
           L"D:(A;CIOI;KA;;;SY)(A;CIOI;KA;;;CO)(A;CI;KA;;;LA)(A;CIOI;KR;;;WD)",
           1u,
           &SecurityDescriptor,
           0LL)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( GetSecurityDescriptorDacl(SecurityDescriptor, &bDaclPresent, pDacl, &bDaclDefaulted)
        || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        Error = -2147024882;
        v5 = (ATL::CAcl *)operator new(0x38uLL);
        v6 = v5;
        pDacl[2] = (PACL)v5;
        if ( v5 )
        {
          v7 = pDacl[0];
          *((_QWORD *)v5 + 1) = 0LL;
          *((_BYTE *)v5 + 16) = 0;
          *((_DWORD *)v5 + 5) = 2;
          *(_QWORD *)v5 = &ATL::CDacl::`vftable';
          *((_QWORD *)v5 + 3) = 0LL;
          *((_QWORD *)v5 + 4) = 0LL;
          *((_QWORD *)v5 + 5) = 0LL;
          *((_DWORD *)v5 + 12) = 0;
          ATL::CDacl::Copy(v5, v7);
        }
        else
        {
          v6 = 0LL;
        }
        if ( v6 )
        {
          v8 = (struct _SID *)Sid;
          v31[0] = &ATL::CSid::`vftable';
          v32 = 0;
          v33 = 7;
          v9 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
          if ( v9 == ATL::CAtlStringMgr::GetNilString )
            NilString = ATL::CAtlStringMgr::GetNilString((ATL::CAtlStringMgr *)&ATL::g_strmgr);
          else
            NilString = v9((ATL::CAtlStringMgr *)&ATL::g_strmgr);
          v34 = (volatile signed __int32 *)((char *)NilString + 24);
          v11 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
          if ( v11 == ATL::CAtlStringMgr::GetNilString )
            v12 = ATL::CAtlStringMgr::GetNilString((ATL::CAtlStringMgr *)&ATL::g_strmgr);
          else
            v12 = v11((ATL::CAtlStringMgr *)&ATL::g_strmgr);
          v35 = (volatile signed __int32 *)((char *)v12 + 24);
          v13 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
          if ( v13 == ATL::CAtlStringMgr::GetNilString )
            v14 = ATL::CAtlStringMgr::GetNilString((ATL::CAtlStringMgr *)&ATL::g_strmgr);
          else
            v14 = v13((ATL::CAtlStringMgr *)&ATL::g_strmgr);
          v36 = (volatile signed __int32 *)((char *)v14 + 24);
          v15 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
          if ( v15 == ATL::CAtlStringMgr::GetNilString )
            v16 = ATL::CAtlStringMgr::GetNilString((ATL::CAtlStringMgr *)&ATL::g_strmgr);
          else
            v16 = v15((ATL::CAtlStringMgr *)&ATL::g_strmgr);
          v37 = (volatile signed __int32 *)((char *)v16 + 24);
          if ( !ATL::CSid::LoadAccount((ATL::CSid *)v31, v8, v17) )
            ATL::AtlThrowLastWin32();
          if ( ATL::CDacl::AddAllowedAce(v6, (const struct ATL::CSid *)v31, v18, v19) )
          {
            if ( InitializeSecurityDescriptor(a3, 1u) || (Error = ResultFromKnownLastError(), Error >= 0) )
            {
              PACL = (ACL *)ATL::CAcl::GetPACL(v6);
              if ( SetSecurityDescriptorDacl(a3, 1, PACL, 0) || (Error = ResultFromKnownLastError(), Error >= 0) )
              {
                if ( SetSecurityDescriptorControl(a3, 0x1000u, 0x1000u) )
                  Error = 0;
                else
                  Error = ResultFromKnownLastError();
              }
            }
          }
          v31[0] = &ATL::CSid::`vftable';
          v21 = (char *)(v37 - 6);
          if ( _InterlockedExchangeAdd(v37 - 2, 0xFFFFFFFF) <= 1 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v21 + 8LL))(*(_QWORD *)v21);
          v22 = (char *)(v36 - 6);
          if ( _InterlockedExchangeAdd(v36 - 2, 0xFFFFFFFF) <= 1 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v22 + 8LL))(*(_QWORD *)v22);
          v23 = (char *)(v35 - 6);
          if ( _InterlockedExchangeAdd(v35 - 2, 0xFFFFFFFF) <= 1 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v23 + 8LL))(*(_QWORD *)v23);
          v24 = (char *)(v34 - 6);
          if ( _InterlockedExchangeAdd(v34 - 2, 0xFFFFFFFF) <= 1 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v24 + 8LL))(*(_QWORD *)v24);
        }
      }
      LocalFree(SecurityDescriptor);
    }
    LocalFree(Sid);
  }
  return (unsigned int)Error;
}
