/*
 * XREFs of ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x180538A00
 * Callers:
 *     ?CopyHere@CFolder@@UEAAJUtagVARIANT@@0@Z @ 0x180537B50 (-CopyHere@CFolder@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?MoveHere@CFolder@@UEAAJUtagVARIANT@@0@Z @ 0x180538610 (-MoveHere@CFolder@@UEAAJUtagVARIANT@@0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800C8AA4 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801661B8 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     PathIsWild @ 0x1802563F4 (PathIsWild.c)
 *     DataObj_SetBlob @ 0x1804F7588 (DataObj_SetBlob.c)
 *     ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180537F90 (-GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolder::_MoveOrCopy(CFolder *this, UINT a2, struct tagVARIANT *a3, struct tagVARIANT *a4)
{
  unsigned int v4; // esi
  unsigned __int16 uiVal; // r15
  IRecordInfo *pRecInfo; // xmm0_8
  VARTYPE vt; // cx
  IRecordInfo *v12; // xmm1_8
  LONGLONG llVal; // rax
  WCHAR *bstrVal; // rdi
  unsigned __int64 v15; // r15
  __int64 v16; // rcx
  int v17; // eax
  WCHAR *v18; // rbx
  int UIObjectFromVariant; // r14d
  const ITEMIDLIST *v20; // rcx
  unsigned __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rdx
  IRecordInfo *v24; // xmm1_8
  const struct _GUID *v25; // r8
  __int64 v26; // r8
  _DWORD v28[4]; // [rsp+30h] [rbp-D0h] BYREF
  struct tagVARIANT v29; // [rsp+40h] [rbp-C0h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-A0h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp-98h] BYREF
  struct _SHFILEOPSTRUCTW v32; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = 0;
  if ( !*((_DWORD *)this + 6) )
  {
    if ( !dword_18070F53C )
      dword_18070F53C = RegisterClipboardFormatW(L"FileOpFlags");
    uiVal = 0;
    pRecInfo = a4->pRecInfo;
    vt = _mm_cvtsi128_si32(*(__m128i *)&a4->vt);
    *(_OWORD *)&v29.vt = *(_OWORD *)&a4->vt;
    v29.pRecInfo = pRecInfo;
    if ( vt == 16396 && v29.llVal )
    {
      v12 = *(IRecordInfo **)(v29.llVal + 16);
      *(_OWORD *)&v29.vt = *(_OWORD *)v29.llVal;
      vt = v29.vt;
      v29.pRecInfo = v12;
    }
    if ( (unsigned int)vt - 2 <= 1 )
      uiVal = v29.uiVal;
    if ( a3->vt == 16396 )
    {
      llVal = a3->llVal;
      if ( llVal )
      {
        *(_OWORD *)&a3->vt = *(_OWORD *)llVal;
        a3->pRecInfo = *(IRecordInfo **)(llVal + 16);
      }
    }
    if ( a3->vt == 8 && (bstrVal = a3->bstrVal, (unsigned int)PathIsWild(bstrVal)) )
    {
      v15 = (unsigned int)(lstrlenW(bstrVal) + 2);
      v17 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v16, 64, v15, &hMem);
      v18 = (WCHAR *)hMem;
      UIObjectFromVariant = v17;
      if ( hMem )
      {
        UIObjectFromVariant = StringCchCopyW((char *)hMem, (unsigned int)v15, (char *)bstrVal);
        if ( UIObjectFromVariant >= 0 )
        {
          v32.hwnd = (HWND)*((_QWORD *)this + 18);
          v32.wFunc = a2;
          memset_0(&v32.pFrom, 0, 0x28uLL);
          v20 = (const ITEMIDLIST *)*((_QWORD *)this + 16);
          v32.pTo = pszPath;
          v32.pFrom = v18;
          SHGetPathFromIDListEx(v20, pszPath, 0x104u, 2);
          v21 = lstrlenW(pszPath) + 1;
          if ( v21 >= 261 )
            _report_rangecheckfailure();
          pszPath[v21] = 0;
          v22 = STORAGE_SHFileOperation(&v32);
          UIObjectFromVariant = v22;
          if ( v22 )
          {
            if ( v22 > 0 )
              UIObjectFromVariant = (unsigned __int16)v22 | 0x80070000;
          }
          else
          {
            UIObjectFromVariant = 0;
          }
        }
        LocalFree(v18);
      }
    }
    else
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, IUnknown **))(**((_QWORD **)this + 13) + 64LL))(
             *((_QWORD *)this + 13),
             *((_QWORD *)this + 18),
             &GUID_00000122_0000_0000_c000_000000000046,
             &punk) < 0 )
        return 1;
      IUnknown_SetSite(punk, *((IUnknown **)this + 11));
      v23 = *((_QWORD *)this + 18);
      v24 = a3->pRecInfo;
      *(_OWORD *)&v29.vt = *(_OWORD *)&a3->vt;
      v29.pRecInfo = v24;
      UIObjectFromVariant = GetUIObjectFromVariant(&v29, v23, v25, &hMem);
      if ( UIObjectFromVariant >= 0 )
      {
        if ( uiVal )
        {
          v28[0] = uiVal;
          DataObj_SetBlob((CIDLDataObj *)hMem, dword_18070F53C, v28, 4u);
        }
        v26 = 9LL;
        if ( a2 == 1 )
          v26 = 5LL;
        UIObjectFromVariant = SHSimulateDrop(punk, hMem, v26, 0LL, 0LL);
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      }
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( UIObjectFromVariant >= 0 )
      return v4;
    return 1;
  }
  return (unsigned int)-2147024891;
}
