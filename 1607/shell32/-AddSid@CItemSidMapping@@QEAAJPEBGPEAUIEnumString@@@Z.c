/*
 * XREFs of ?AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z @ 0x1803B0424
 * Callers:
 *     ?_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x1803B762C (-_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV-$CSimplePointer.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x18027AEF0 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x18027AF54 (WPP_SF_Sd.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1803AFEA4 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?FindString@CSimpleEnumString@@QEAA_NPEBG@Z @ 0x1803B1090 (-FindString@CSimpleEnumString@@QEAA_NPEBG@Z.c)
 *     ?AddString@CSimpleEnumString@@QEAAJPEBG@Z @ 0x1805542B4 (-AddString@CSimpleEnumString@@QEAAJPEBG@Z.c)
 *     ?GetConnectedSidFromSid@@YAJPEBGPEAPEAG@Z @ 0x1805545E0 (-GetConnectedSidFromSid@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CItemSidMapping::AddSid(CItemSidMapping *this, const unsigned __int16 *a2, struct IEnumString *a3)
{
  signed int v6; // eax
  int v7; // ebx
  signed int Error; // eax
  __int64 v9; // rdx
  const unsigned __int16 *v10; // rsi
  bool v11; // si
  CDefView *v12; // rcx
  unsigned __int16 v13; // dx
  unsigned __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-C0h] BYREF
  PSID Sid; // [rsp+48h] [rbp-B8h] BYREF
  _SID_NAME_USE peUse; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchReferencedDomainName; // [rsp+54h] [rbp-ACh] BYREF
  DWORD cchName; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR ReferencedDomainName[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Name[264]; // [rsp+270h] [rbp+170h] BYREF

  if ( ConvertStringSidToSidW(a2, &Sid) || (v6 = ResultFromKnownLastError(), v7 = v6, v6 >= 0) )
  {
    cchName = 260;
    cchReferencedDomainName = 260;
    if ( LookupAccountSidLocalW(Sid, Name, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
    {
      v7 = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      v7 = Error;
      if ( Error < 0 )
      {
        if ( Error == -2147023564 )
        {
          if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x14u,
              (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
              a2);
          v7 = 0;
          goto LABEL_56;
        }
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
        {
          v13 = 21;
          goto LABEL_55;
        }
LABEL_56:
        LocalFree(Sid);
        return (unsigned int)v7;
      }
    }
    if ( peUse == SidTypeUser )
    {
      hMem = 0LL;
      if ( (int)GetConnectedSidFromSid(a2, (unsigned __int16 **)&hMem) < 0 )
      {
        lpString2 = a2;
        if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                    (_QWORD *)this + 4,
                    v9,
                    &lpString2,
                    &v15) < 0 )
        {
LABEL_29:
          LocalFree(hMem);
          goto LABEL_56;
        }
        v10 = a2;
      }
      else
      {
        v10 = (const unsigned __int16 *)hMem;
      }
      if ( v10 && !CSimpleEnumString::FindString(*((CSimpleEnumString **)this + 3), v10) )
      {
        v7 = CSimpleEnumString::AddString(*((CSimpleEnumString **)this + 3), v10);
        if ( v7 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x11u,
              (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
              a2);
        }
        else if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x10u,
            (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
            a2);
        }
      }
      goto LABEL_29;
    }
    if ( peUse == SidTypeAlias )
    {
      v11 = 0;
      v7 = ((__int64 (__fastcall *)(struct IEnumString *))a3->lpVtbl->Reset)(a3);
      if ( v7 >= 0 )
      {
        while ( !v11 )
        {
          v7 = ((__int64 (__fastcall *)(struct IEnumString *, __int64, LPCWCH *, HLOCAL *))a3->lpVtbl->Next)(
                 a3,
                 1LL,
                 &lpString2,
                 &hMem);
          if ( v7 )
            break;
          v11 = CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2;
          CoTaskMemFree((LPVOID)lpString2);
        }
        if ( v7 >= 0 )
        {
          v7 = v11 ? CSimpleEnumString::AddString(*((CSimpleEnumString **)this + 2), a2) : 1;
          if ( v7 >= 0 )
          {
            if ( v11
              && WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
            {
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0x13u,
                (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
                a2);
            }
            goto LABEL_56;
          }
        }
      }
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
      {
        v13 = 18;
LABEL_55:
        WPP_SF_Sd(*((_QWORD *)v12 + 12), v13, (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids, a2);
        goto LABEL_56;
      }
    }
    goto LABEL_56;
  }
  if ( v6 == -2147024809 || v6 == -2147023559 )
  {
    if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x16u,
        (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
        a2);
    return 0;
  }
  else if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x17u,
      (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
      a2);
  }
  return (unsigned int)v7;
}
