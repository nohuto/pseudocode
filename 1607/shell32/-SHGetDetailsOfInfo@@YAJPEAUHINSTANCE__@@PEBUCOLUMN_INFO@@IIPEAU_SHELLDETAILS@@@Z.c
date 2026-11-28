/*
 * XREFs of ?SHGetDetailsOfInfo@@YAJPEAUHINSTANCE__@@PEBUCOLUMN_INFO@@IIPEAU_SHELLDETAILS@@@Z @ 0x18013E780
 * Callers:
 *     ?GetDetailsOfImpl@@YAJPEBUCOLUMN_INFO@@IPEAUHINSTANCE__@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18013E748 (-GetDetailsOfImpl@@YAJPEBUCOLUMN_INFO@@IPEAUHINSTANCE__@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@.c)
 *     ?GetDetailsOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180352CD0 (-GetDetailsOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803874A0 (-GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803D3EF0 (-GetDetailsOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803DD360 (-GetDetailsOf@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803DFEF0 (-GetDetailsOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     ?SHResToStrRet@@YAJPEAUHINSTANCE__@@IPEAU_STRRET@@@Z @ 0x18013E818 (-SHResToStrRet@@YAJPEAUHINSTANCE__@@IPEAU_STRRET@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetDetailsOfInfo(
        HINSTANCE a1,
        const struct COLUMN_INFO *a2,
        unsigned int a3,
        unsigned int a4,
        struct _SHELLDETAILS *a5)
{
  __int64 v6; // rsi
  unsigned int v7; // edx
  HRESULT v8; // ebx
  LPVOID ppv; // [rsp+40h] [rbp-138h] BYREF
  WCHAR psz[128]; // [rsp+50h] [rbp-128h] BYREF

  if ( a4 >= a3 )
    return (unsigned int)-2147467263;
  v6 = 32LL * a4;
  a5->fmt = *(_DWORD *)((char *)a2 + v6 + 12);
  a5->cxChar = *(_DWORD *)((char *)a2 + v6 + 16);
  v7 = *(_DWORD *)((char *)a2 + v6 + 24);
  if ( v7 )
  {
    v8 = SHResToStrRet(a1, v7, &a5->str);
    goto LABEL_4;
  }
  v8 = CoCreateInstance(&CLSID_PropertiesUI, 0LL, 1u, &GUID_757a7d9f_919a_4118_99d7_dbb208c8cc66, &ppv);
  if ( v8 >= 0 )
  {
    _mm_lfence();
    v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, WCHAR *, int))(*(_QWORD *)ppv + 40LL))(
           ppv,
           *(_QWORD *)((char *)a2 + v6),
           *(unsigned int *)(*(_QWORD *)((char *)a2 + v6) + 16LL),
           0LL,
           psz,
           128);
    if ( v8 >= 0 )
    {
      a5->str.uType = 0;
      v8 = SHStrDupW(psz, &a5->str.pOleStr);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_4:
    if ( v8 >= 0 )
      return (unsigned int)v8;
  }
  if ( (*(_DWORD *)((_BYTE *)a2 + v6 + 20) & 0x100) != 0 )
  {
    a5->str.uType = 0;
    return (unsigned int)SHStrDupW(&pszPath, &a5->str.pOleStr);
  }
  return (unsigned int)v8;
}
