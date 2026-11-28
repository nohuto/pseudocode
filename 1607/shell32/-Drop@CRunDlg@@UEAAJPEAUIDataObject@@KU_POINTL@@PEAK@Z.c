/*
 * XREFs of ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802DA5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     EnableOKButtonFromID @ 0x1801390C4 (EnableOKButtonFromID.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     DAD_DragLeave @ 0x1802C90C0 (DAD_DragLeave.c)
 */

__int64 __fastcall CRunDlg::Drop(HWND *this, struct IDataObject *a2, __int64 a3, struct _POINTL a4, unsigned int *a5)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *EnumFormatEtc)(IDataObject *, DWORD, IEnumFORMATETC **); // rax
  __int64 (__fastcall **v9)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // rdi
  int v10; // esi
  int v11; // ebx
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v14; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h]
  STGMEDIUM v16; // [rsp+58h] [rbp-A8h] BYREF
  __int64 (__fastcall *v17)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+70h] [rbp-90h] BYREF
  _WORD v18[4]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v19; // [rsp+80h] [rbp-80h]
  int v20; // [rsp+88h] [rbp-78h]
  int v21; // [rsp+8Ch] [rbp-74h]
  int v22; // [rsp+90h] [rbp-70h]
  int (*v23)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+98h] [rbp-68h]
  __int16 v24; // [rsp+A0h] [rbp-60h]
  __int64 v25; // [rsp+A8h] [rbp-58h]
  int v26; // [rsp+B0h] [rbp-50h]
  int v27; // [rsp+B4h] [rbp-4Ch]
  int v28; // [rsp+B8h] [rbp-48h]
  int (*v29)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+C0h] [rbp-40h]
  __int16 v30; // [rsp+C8h] [rbp-38h]
  __int64 v31; // [rsp+D0h] [rbp-30h]
  int v32; // [rsp+D8h] [rbp-28h]
  int v33; // [rsp+DCh] [rbp-24h]
  int v34; // [rsp+E0h] [rbp-20h]
  int (*v35)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+E8h] [rbp-18h]
  __int16 v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]
  int v38; // [rsp+100h] [rbp+0h]
  int v39; // [rsp+104h] [rbp+4h]
  int v40; // [rsp+108h] [rbp+8h]
  WCHAR pszStart[264]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR String[520]; // [rsp+320h] [rbp+220h] BYREF

  DAD_DragLeave();
  v17 = _GetHDROPFromData;
  v29 = _GetText;
  v21 = -1;
  v27 = -1;
  v18[0] = 15;
  v33 = -1;
  v23 = _GetUnicodeText;
  v24 = 13;
  v30 = word_1806BA8F2;
  lpVtbl = a2->lpVtbl;
  v35 = _GetText;
  v39 = -1;
  pszStart[0] = 0;
  EnumFormatEtc = lpVtbl->EnumFormatEtc;
  v19 = 0LL;
  v20 = 1;
  v22 = 1;
  v25 = 0LL;
  v26 = 1;
  v28 = 1;
  v31 = 0LL;
  v32 = 1;
  v34 = 1;
  v36 = 1;
  v37 = 0LL;
  v38 = 1;
  v40 = 1;
  if ( ((int (__fastcall *)(struct IDataObject *, __int64, __int64 *))EnumFormatEtc)(a2, 1LL, &v13) >= 0 )
  {
LABEL_2:
    if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int16 *, _QWORD))(*(_QWORD *)v13 + 24LL))(
            v13,
            1LL,
            &v14,
            0LL) )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
      v9 = &v17;
      v10 = 0;
      while ( 1 )
      {
        if ( *((_WORD *)v9 + 4) == v14
          && ((int (__fastcall *)(struct IDataObject *, _WORD *, STGMEDIUM *))a2->lpVtbl->GetData)(
               a2,
               &v18[20 * v10],
               &v16) >= 0 )
        {
          v11 = (*v9)(&v16, pszStart, 260u);
          ReleaseStgMedium(&v16);
          if ( v11 >= 0 )
            break;
        }
        ++v10;
        v9 += 5;
        if ( (unsigned __int64)v10 >= 4 )
          goto LABEL_2;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( pszStart[0] )
  {
    GetDlgItemTextW(this[2], 12298, String, 260);
    if ( String[0] )
      StringCchCatW(String, 520LL, (char *)L" ");
    if ( StrChrW(pszStart, 0x20u) )
      PathQuoteSpacesW(pszStart);
    StringCchCatW(String, 520LL, (char *)pszStart);
    SetDlgItemTextW(this[2], 12298, String);
    EnableOKButtonFromID(this[2], 12298);
    if ( g_hCheckNow )
      SetEvent(g_hCheckNow);
    *a5 &= 5u;
  }
  else
  {
    *a5 = 0;
  }
  return 0LL;
}
