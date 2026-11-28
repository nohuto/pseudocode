/*
 * XREFs of ?_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z @ 0x180373CDC
 * Callers:
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x1800AFE00 (-_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x180372BE4 (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CRecycleBinManager::_UpdateRegLastEnum(CRecycleBinManager *this, HKEY a2)
{
  int v2; // edi
  INT_PTR i; // rsi
  _DWORD *v6; // rax
  int v7; // ecx
  BYTE *v8; // rbx
  PVOID Ptr; // rax
  BYTE *lpData; // rdx
  LSTATUS v11; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-C8h] BYREF
  BYTE *v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+48h] [rbp-B8h]
  int v17; // [rsp+4Ch] [rbp-B4h]
  unsigned __int16 v18[264]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = 0;
  v15 = 0LL;
  v16 = 0;
  v17 = 0;
  for ( i = 0LL; ; ++i )
  {
    v6 = (_DWORD *)*((_QWORD *)this + 8);
    v7 = v6 ? *v6 : 0;
    v8 = v15;
    if ( i >= v7 )
      break;
    if ( v2 < 0 )
      goto LABEL_18;
    Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 8), i);
    if ( Ptr && (*(int (__fastcall **)(PVOID, unsigned int *, LPVOID *))(*(_QWORD *)Ptr + 144LL))(Ptr, &v14, &pv) >= 0 )
    {
      if ( (int)StringCchPrintfW(v18, 260LL, L"%d,%s", v14, pv) >= 0 )
        v2 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)&v15, v18);
      CoTaskMemFree(pv);
    }
  }
  if ( v2 >= 0 )
  {
    lpData = (BYTE *)&pvParam;
    if ( v15 )
      lpData = v15;
    v11 = RegSetValueExW(a2, L"LastEnum", 0, 7u, lpData, 2 * v16 + 2);
    v2 = v11;
    if ( v11 > 0 )
      v2 = (unsigned __int16)v11 | 0x80070000;
  }
LABEL_18:
  CoTaskMemFree(v8);
  return (unsigned int)v2;
}
