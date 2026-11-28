/*
 * XREFs of GetShellItemsAsTextHGLOBAL @ 0x1801E9BC4
 * Callers:
 *     ?_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ @ 0x180337E3C (-_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ.c)
 *     ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z @ 0x180433E70 (-_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180459E90 (-_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800F12F4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocStringWorker@VCTGlobalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1801E0398 (--$_AllocStringWorker@VCTGlobalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180473038 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 */

__int64 __fastcall GetShellItemsAsTextHGLOBAL(__int64 a1, char a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  void *v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-A9h]
  void *v14; // [rsp+30h] [rbp-99h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-91h] BYREF
  __int64 v16; // [rsp+40h] [rbp-89h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-81h] BYREF
  _WORD v18[68]; // [rsp+50h] [rbp-79h] BYREF
  char *v19; // [rsp+D8h] [rbp+Fh]
  int v20; // [rsp+E0h] [rbp+17h]

  *a3 = 0LL;
  v5 = STORAGE_SHCreateShellItemArrayFromDataObject(a1, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v16);
  if ( v5 >= 0 )
  {
    v19 = (char *)v18;
    v18[0] = 0;
    v20 = 65;
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 56LL))(v16, &v17);
    if ( (a2 & 1) != 0 )
    {
      v8 = v17;
      if ( v17 )
        v8 = 1;
      v17 = v8;
    }
    v9 = 0;
    if ( v5 >= 0 )
    {
      do
      {
        if ( v9 >= v17 )
          break;
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v16 + 64LL))(v16, v9, &v14);
        if ( v5 >= 0 )
        {
          v10 = 2147909632LL;
          if ( (a2 & 8) == 0 )
            v10 = 2147647488LL;
          v5 = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v14 + 40LL))(v14, v10, &pv);
          if ( v5 >= 0 )
          {
            if ( v9 )
              ShStrW::Append((ShStrW *)v18, L"\r\n", 0xFFFFFFFF);
            if ( (a2 & 2) == 0 )
              ShStrW::Append((ShStrW *)v18, L"\"", 0xFFFFFFFF);
            ShStrW::Append((ShStrW *)v18, (const unsigned __int16 *)pv, 0xFFFFFFFF);
            if ( (a2 & 2) == 0 )
              ShStrW::Append((ShStrW *)v18, L"\"", 0xFFFFFFFF);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        }
        ++v9;
      }
      while ( v5 >= 0 );
      if ( v5 >= 0 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( *(_WORD *)&v19[2 * v11] );
        v5 = _AllocStringWorker<CTGlobalAllocPolicy>(v7, v6, v19, v11, v13, &v14);
        if ( v5 >= 0 )
          *a3 = v14;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    ShStrW::Reset((ShStrW *)v18);
  }
  return (unsigned int)v5;
}
