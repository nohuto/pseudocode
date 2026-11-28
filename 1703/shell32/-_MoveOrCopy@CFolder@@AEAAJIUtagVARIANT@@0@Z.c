/*
 * XREFs of ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x18048C850
 * Callers:
 *     ?CopyHere@CFolder@@UEAAJUtagVARIANT@@0@Z @ 0x18048BAE0 (-CopyHere@CFolder@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?MoveHere@CFolder@@UEAAJUtagVARIANT@@0@Z @ 0x18048C4B0 (-MoveHere@CFolder@@UEAAJUtagVARIANT@@0@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180047AB0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetPathFromIDListEx @ 0x180062B50 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180108914 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801C0040 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     PathIsWild @ 0x18020401C (PathIsWild.c)
 *     ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18048BE9C (-GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolder::_MoveOrCopy(CFolder *this, UINT a2, struct tagVARIANT *a3, struct tagVARIANT *a4)
{
  unsigned int v8; // ebx
  __m128i v9; // xmm1
  IRecordInfo *pRecInfo; // xmm0_8
  unsigned __int16 uiVal; // si
  VARTYPE vt; // cx
  IRecordInfo *v13; // xmm1_8
  LONGLONG llVal; // rax
  WCHAR *bstrVal; // r14
  unsigned __int64 v16; // rsi
  __int64 v17; // rcx
  int v18; // eax
  WCHAR *v19; // rdi
  int UIObjectFromVariant; // ebx
  const ITEMIDLIST *v21; // rcx
  unsigned __int64 v22; // rax
  int v23; // eax
  IRecordInfo *v24; // xmm1_8
  __int64 v25; // rdx
  const struct _GUID *v26; // r8
  __int64 v27; // r8
  struct tagVARIANT v29; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-A8h] BYREF
  struct _SHFILEOPSTRUCTW v32; // [rsp+60h] [rbp-A0h] BYREF
  int Src; // [rsp+98h] [rbp-68h] BYREF
  WCHAR pszPath[264]; // [rsp+A0h] [rbp-60h] BYREF

  v8 = *((_DWORD *)this + 6) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 6) )
  {
    if ( !dword_1805F1FD4 )
      dword_1805F1FD4 = RegisterClipboardFormatW(L"FileOpFlags");
    v9 = *(__m128i *)&a4->vt;
    pRecInfo = a4->pRecInfo;
    uiVal = 0;
    vt = _mm_cvtsi128_si32(v9);
    *(__m128i *)&v29.vt = v9;
    v29.pRecInfo = pRecInfo;
    if ( vt == 16396 && v29.llVal )
    {
      v13 = *(IRecordInfo **)(v29.llVal + 16);
      *(_OWORD *)&v29.vt = *(_OWORD *)v29.llVal;
      vt = v29.vt;
      v29.pRecInfo = v13;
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
      v16 = (unsigned int)(lstrlenW(bstrVal) + 2);
      v18 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v17, 64, v16, &hMem);
      v19 = (WCHAR *)hMem;
      UIObjectFromVariant = v18;
      if ( hMem )
      {
        UIObjectFromVariant = StringCchCopyW((char *)hMem, (unsigned int)v16, (char *)bstrVal);
        if ( UIObjectFromVariant >= 0 )
        {
          v32.hwnd = (HWND)*((_QWORD *)this + 18);
          v32.wFunc = a2;
          memset_0(&v32.pFrom, 0, 0x28uLL);
          v21 = (const ITEMIDLIST *)*((_QWORD *)this + 16);
          v32.pTo = pszPath;
          v32.pFrom = v19;
          SHGetPathFromIDListEx(v21, pszPath, 0x104u, 2);
          v22 = lstrlenW(pszPath) + 1;
          if ( v22 >= 261 )
            _report_rangecheckfailure();
          pszPath[v22] = 0;
          v23 = STORAGE_SHFileOperation(&v32);
          UIObjectFromVariant = v23;
          if ( v23 )
          {
            if ( v23 > 0 )
              UIObjectFromVariant = (unsigned __int16)v23 | 0x80070000;
          }
          else
          {
            UIObjectFromVariant = 0;
          }
        }
        LocalFree(v19);
      }
    }
    else
    {
      UIObjectFromVariant = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, IUnknown **))(**((_QWORD **)this + 13)
                                                                                           + 64LL))(
                              *((_QWORD *)this + 13),
                              *((_QWORD *)this + 18),
                              &GUID_00000122_0000_0000_c000_000000000046,
                              &punk);
      if ( UIObjectFromVariant >= 0 )
      {
        IUnknown_SetSite(punk, *((IUnknown **)this + 11));
        v24 = a3->pRecInfo;
        v25 = *((_QWORD *)this + 18);
        *(_OWORD *)&v29.vt = *(_OWORD *)&a3->vt;
        v29.pRecInfo = v24;
        UIObjectFromVariant = GetUIObjectFromVariant(&v29, v25, v26, &hMem);
        if ( UIObjectFromVariant >= 0 )
        {
          if ( uiVal )
          {
            Src = uiVal;
            DataObj_SetBlob((struct IDataObject *)hMem, dword_1805F1FD4, &Src, 4uLL);
          }
          v27 = 5LL;
          if ( a2 != 1 )
            v27 = 9LL;
          UIObjectFromVariant = SHSimulateDrop(punk, hMem, v27, 0LL, 0LL);
          (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
        }
        IUnknown_SetSite(punk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
    }
    return (unsigned int)UIObjectFromVariant >> 31;
  }
  return v8;
}
