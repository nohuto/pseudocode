/*
 * XREFs of ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180002FB0
 * Callers:
 *     ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x180002E30 (-CreateACLedTabtipRegKey@@YAJPEAG@Z.c)
 * Callees:
 *     ?GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ @ 0x1800032A0 (-GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ.c)
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x180003700 (-Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z.c)
 *     ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z @ 0x180003A08 (-AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z.c)
 *     ??1CSid@ATL@@UEAA@XZ @ 0x180003FC0 (--1CSid@ATL@@UEAA@XZ.c)
 *     ??0CSid@ATL@@QEAA@PEBU_SID@@PEBG@Z @ 0x180004044 (--0CSid@ATL@@QEAA@PEBU_SID@@PEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000AE88 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B400 (__security_check_cookie.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180019634 (-ResultFromKnownLastError@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetCustomSecurityDescriptor(const WCHAR *a1, const unsigned __int16 *a2, void *a3)
{
  int Error; // esi
  ATL::CAcl *v5; // rax
  const unsigned __int16 *v6; // r8
  ATL::CAcl *v7; // rbx
  const struct _ACL *v8; // rdx
  unsigned int v9; // r8d
  unsigned __int8 v10; // r9
  ACL *PACL; // rax
  __int64 result; // rax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+20h] [rbp-D8h] BYREF
  PSID Sid; // [rsp+28h] [rbp-D0h] BYREF
  BOOL bDaclDefaulted; // [rsp+30h] [rbp-C8h] BYREF
  BOOL bDaclPresent; // [rsp+34h] [rbp-C4h] BYREF
  PACL pDacl[3]; // [rsp+38h] [rbp-C0h] BYREF
  _BYTE v18[128]; // [rsp+50h] [rbp-A8h] BYREF

  pDacl[1] = (PACL)-2LL;
  if ( ConvertStringSidToSidW(a1, &Sid) || (result = ResultFromKnownLastError(), (int)result >= 0) )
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
        v7 = v5;
        pDacl[2] = (PACL)v5;
        if ( v5 )
        {
          v8 = pDacl[0];
          *((_QWORD *)v5 + 1) = 0LL;
          *((_BYTE *)v5 + 16) = 0;
          *((_DWORD *)v5 + 5) = 2;
          *(_QWORD *)v5 = &ATL::CDacl::`vftable';
          *((_QWORD *)v5 + 3) = 0LL;
          *((_QWORD *)v5 + 4) = 0LL;
          *((_QWORD *)v5 + 5) = 0LL;
          *((_DWORD *)v5 + 12) = 0;
          ATL::CDacl::Copy(v5, v8);
        }
        else
        {
          v7 = 0LL;
        }
        if ( v7 )
        {
          ATL::CSid::CSid((ATL::CSid *)v18, (const struct _SID *)Sid, v6);
          if ( ATL::CDacl::AddAllowedAce(v7, (const struct ATL::CSid *)v18, v9, v10) )
          {
            if ( InitializeSecurityDescriptor(a3, 1u) || (Error = ResultFromKnownLastError(), Error >= 0) )
            {
              PACL = (ACL *)ATL::CAcl::GetPACL(v7);
              if ( SetSecurityDescriptorDacl(a3, 1, PACL, 0) || (Error = ResultFromKnownLastError(), Error >= 0) )
              {
                if ( SetSecurityDescriptorControl(a3, 0x1000u, 0x1000u) )
                  Error = 0;
                else
                  Error = ResultFromKnownLastError();
              }
            }
          }
          ATL::CSid::~CSid((ATL::CSid *)v18);
        }
      }
      LocalFree(SecurityDescriptor);
    }
    LocalFree(Sid);
    return (unsigned int)Error;
  }
  return result;
}
