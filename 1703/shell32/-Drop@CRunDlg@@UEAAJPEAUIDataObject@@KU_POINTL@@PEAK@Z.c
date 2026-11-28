/*
 * XREFs of ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18022B840
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     EnableOKButtonFromID @ 0x1800EF580 (EnableOKButtonFromID.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     DAD_DragLeave @ 0x1802194E0 (DAD_DragLeave.c)
 */

__int64 __fastcall CRunDlg::Drop(HWND *this, struct IDataObject *a2, __int64 a3, struct _POINTL a4, unsigned int *a5)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *EnumFormatEtc)(IDataObject *, DWORD, IEnumFORMATETC **); // rax
  __int64 (__fastcall **v9)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // rdi
  unsigned int v10; // esi
  int v11; // ebx
  __int64 v12; // rcx
  WCHAR *v13; // rax
  int v14; // edx
  __int64 v15; // rax
  WCHAR *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  char *v19; // rax
  WCHAR v20; // r9
  WCHAR *v21; // rax
  __int64 v23; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v25; // [rsp+48h] [rbp-C0h]
  STGMEDIUM v26; // [rsp+60h] [rbp-A8h] BYREF
  __int64 (__fastcall *v27)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+78h] [rbp-90h] BYREF
  _WORD v28[4]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v29; // [rsp+88h] [rbp-80h]
  int v30; // [rsp+90h] [rbp-78h]
  int v31; // [rsp+94h] [rbp-74h]
  int v32; // [rsp+98h] [rbp-70h]
  int (*v33)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+A0h] [rbp-68h]
  __int16 v34; // [rsp+A8h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-58h]
  int v36; // [rsp+B8h] [rbp-50h]
  int v37; // [rsp+BCh] [rbp-4Ch]
  int v38; // [rsp+C0h] [rbp-48h]
  int (*v39)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+C8h] [rbp-40h]
  __int16 v40; // [rsp+D0h] [rbp-38h]
  __int64 v41; // [rsp+D8h] [rbp-30h]
  int v42; // [rsp+E0h] [rbp-28h]
  int v43; // [rsp+E4h] [rbp-24h]
  int v44; // [rsp+E8h] [rbp-20h]
  int (*v45)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+F0h] [rbp-18h]
  __int16 v46; // [rsp+F8h] [rbp-10h]
  __int64 v47; // [rsp+100h] [rbp-8h]
  int v48; // [rsp+108h] [rbp+0h]
  int v49; // [rsp+10Ch] [rbp+4h]
  int v50; // [rsp+110h] [rbp+8h]
  WCHAR pszStart[264]; // [rsp+118h] [rbp+10h] BYREF
  WCHAR String[520]; // [rsp+328h] [rbp+220h] BYREF

  DAD_DragLeave();
  v31 = -1;
  v30 = 1;
  pszStart[0] = 0;
  v27 = _GetHDROPFromData;
  v39 = _GetText;
  v28[0] = 15;
  v45 = _GetText;
  v33 = _GetUnicodeText;
  v29 = 0LL;
  v34 = 13;
  v40 = word_1805EC192;
  lpVtbl = a2->lpVtbl;
  v32 = 1;
  v35 = 0LL;
  v36 = 1;
  EnumFormatEtc = lpVtbl->EnumFormatEtc;
  v37 = -1;
  v38 = 1;
  v41 = 0LL;
  v42 = 1;
  v43 = -1;
  v44 = 1;
  v46 = 1;
  v47 = 0LL;
  v48 = 1;
  v49 = -1;
  v50 = 1;
  if ( ((int (__fastcall *)(struct IDataObject *, __int64, __int64 *))EnumFormatEtc)(a2, 1LL, &v23) >= 0 )
  {
LABEL_2:
    if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(*(_QWORD *)v23 + 24LL))(
            v23,
            1LL,
            &v24,
            0LL) )
    {
      CoTaskMemFree(v25);
      v25 = 0LL;
      v9 = &v27;
      v10 = 0;
      while ( 1 )
      {
        if ( *((_WORD *)v9 + 4) == (_WORD)v24
          && ((int (__fastcall *)(struct IDataObject *, _WORD *, STGMEDIUM *))a2->lpVtbl->GetData)(
               a2,
               &v28[20 * v10],
               &v26) >= 0 )
        {
          v11 = (*v9)(&v26, pszStart, 260u);
          ReleaseStgMedium(&v26);
          if ( v11 >= 0 )
            break;
        }
        ++v10;
        v9 += 5;
        if ( v10 >= 4 )
          goto LABEL_2;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  if ( pszStart[0] )
  {
    GetDlgItemTextW(this[2], 12298, String, 260);
    if ( String[0] )
    {
      v12 = 520LL;
      v13 = String;
      do
      {
        if ( !*v13 )
          break;
        ++v13;
        --v12;
      }
      while ( v12 );
      v14 = -2147024809;
      if ( v12 )
      {
        v14 = 0;
        v15 = 520 - v12;
      }
      else
      {
        v15 = 0LL;
      }
      if ( v14 >= 0 )
      {
        v16 = &String[v15];
        v17 = 520 - v15;
        if ( v15 != 520 )
        {
          v18 = 2147483646LL;
          v19 = (char *)((char *)L" " - (char *)v16);
          do
          {
            if ( !v18 )
              break;
            v20 = *(WCHAR *)((char *)v16 + (_QWORD)v19);
            if ( !v20 )
              break;
            *v16 = v20;
            --v18;
            ++v16;
            --v17;
          }
          while ( v17 );
        }
        v21 = v16 - 1;
        if ( v17 )
          v21 = v16;
        *v21 = 0;
      }
    }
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
