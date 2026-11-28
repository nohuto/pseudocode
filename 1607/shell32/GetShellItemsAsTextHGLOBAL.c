/*
 * XREFs of GetShellItemsAsTextHGLOBAL @ 0x1802A1898
 * Callers:
 *     ?_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ @ 0x1803CAB10 (-_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ.c)
 *     ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z @ 0x1804B9BB4 (-_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D8940 (-_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180106C60 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18014BFE4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180298AA4 (--$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1804F1BA4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 */

__int64 __fastcall GetShellItemsAsTextHGLOBAL(__int64 a1, char a2, STRSAFE_LPWSTR *a3)
{
  int v5; // ebx
  void *v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  unsigned __int16 *v10; // r15
  unsigned __int64 v11; // rdi
  int v12; // eax
  STRSAFE_LPWSTR v13; // r14
  STRSAFE_LPWSTR pszDest; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v18; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v19[68]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v20; // [rsp+E8h] [rbp-18h]
  int v21; // [rsp+F0h] [rbp-10h]

  *a3 = 0LL;
  v5 = STORAGE_SHCreateShellItemArrayFromDataObject(a1, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v17);
  if ( v5 >= 0 )
  {
    v20 = v19;
    v19[0] = 0;
    v21 = 65;
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 56LL))(v17, &v18);
    if ( (a2 & 1) != 0 )
    {
      v7 = v18;
      if ( v18 )
        v7 = 1;
      v18 = v7;
    }
    v8 = 0;
    if ( v5 >= 0 )
    {
      do
      {
        if ( v8 >= v18 )
          break;
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, STRSAFE_LPWSTR *))(*(_QWORD *)v17 + 64LL))(v17, v8, &pszDest);
        if ( v5 >= 0 )
        {
          v9 = 2147909632LL;
          if ( (a2 & 8) == 0 )
            v9 = 2147647488LL;
          v5 = (*(__int64 (__fastcall **)(STRSAFE_LPWSTR, __int64, LPVOID *))(*(_QWORD *)pszDest + 40LL))(
                 pszDest,
                 v9,
                 &pv);
          if ( v5 >= 0 )
          {
            if ( v8 )
              ShStrW::Append((ShStrW *)v19, L"\r\n", 0xFFFFFFFF);
            if ( (a2 & 2) == 0 )
              ShStrW::Append((ShStrW *)v19, L"\"", 0xFFFFFFFF);
            ShStrW::Append((ShStrW *)v19, (const unsigned __int16 *)pv, 0xFFFFFFFF);
            if ( (a2 & 2) == 0 )
              ShStrW::Append((ShStrW *)v19, L"\"", 0xFFFFFFFF);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(STRSAFE_LPWSTR))(*(_QWORD *)pszDest + 16LL))(pszDest);
        }
        ++v8;
      }
      while ( v5 >= 0 );
      if ( v5 >= 0 )
      {
        v10 = v20;
        v11 = -1LL;
        do
          ++v11;
        while ( v20[v11] );
        pszDest = 0LL;
        if ( v11 + 1 < v11 )
        {
          v5 = -2147024362;
        }
        else
        {
          v12 = _AllocArray<unsigned short,CTGlobalAllocPolicy>(v6, 0, v11 + 1, (void **)&pszDest);
          v13 = pszDest;
          v5 = v12;
          if ( v12 >= 0 )
            StringCchCopyNExW(pszDest, v11 + 1, (char *)v10, v11, 0LL, 0LL, 0x300u);
          if ( v5 >= 0 )
            *a3 = v13;
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    ShStrW::Reset((ShStrW *)v19);
  }
  return (unsigned int)v5;
}
